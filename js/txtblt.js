/* Text Blitter (txtblt.mfx) for the Fusion 2.5 HTML5 runtime.
 * Not ported: vertical text, "\" text functions, scroll animation, balloons, callbacks, drawing on the image. */
function CRuntxtblt() {}
CRuntxtblt.prototype = new CRunExtension();
CRuntxtblt.prototype.getNumberOfConditions = function () { return 9; };

CRuntxtblt.prototype.createRunObject = function (file, cob, version) {
    var at = 20;                                        /* offsets below are as in the .mfx */
    function byte(o) { file.skipBytes(o - at); at = o + 1; return file.readAByte(); }
    function word(o) { return byte(o) | byte(o + 1) << 8; }
    function int(o) { return word(o) | word(o + 2) << 16; }
    function str(o, max) {
        var s = "", c;
        while (s.length < max && (c = byte(o + s.length))) s += String.fromCharCode(c);
        return s;
    }
    this.w = word(0x18); this.h = word(0x1a);
    this.text = str(0xa0, 1279);
    this.cw = int(0x5a4); this.ch = int(0x5a8); this.sx = int(0x5ac); this.sy = int(0x5b0);
    this.first = int(0x5b4) % 255; this.iw = int(0x5b8); this.ih = int(0x5bc);
    this.ix = int(0x5c0); this.iy = int(0x5c4); this.flags = int(0x5c8); this.tab = int(0x5cc);
    this.image = word(0x5d0); this.map = str(0x5d2, 256);
    this.left = int(0x1bd4); this.top = int(0x1bd8); this.right = int(0x1bdc); this.bottom = int(0x1be0);
    this.alignH = int(0x1be4); this.alignV = int(0x1be8);
    this.ho.hoImgWidth = this.w; this.ho.hoImgHeight = this.h;
    this.ho.loadImageList([this.image]);
    return false;
};

/* Splits the text into lines the way the Windows extension does. */
CRuntxtblt.prototype.lines = function () {
    var t = this.text, adv = this.cw + this.sx, max = adv > 0 ? Math.floor((this.w - this.left - this.right) / adv) : 0;
    var wrap = this.flags & 0x20, multi = this.flags & 0x40, out = [], line = "", i = 0, j, c;
    function end() { out.push(line); line = ""; }
    while (i < t.length) {
        c = t.charAt(i++);
        if (c === "\t") { do { line += " "; } while (this.tab > 0 && line.length % this.tab); }
        else if (c === "\r" && multi) { if (t.charAt(i) === "\n") i++; end(); }
        else if (c === "\n" && multi) { continue; }
        else if (c === " " && wrap) {
            line += c;
            for (j = i; j < t.length && " \r\n".indexOf(t.charAt(j)) < 0; j++) {}
            if (line.length + (j - i) > max) { end(); if (t.charAt(i) === " ") i++; }
        } else {
            if (wrap && max > 0 && line.length + 1 > max) end();
            line += c;
        }
    }
    end();
    return out;
};

CRuntxtblt.prototype.displayRunObject = function (renderer, xDraw, yDraw) {
    var app = this.rh.rhApp, image = app.imageBank.getImageFromHandle(this.image);
    if (!image || this.cw <= 0 || this.ch <= 0) return;
    var src = image.mosaic ? app.imageBank.mosaics[image.mosaic] : image.img;
    if (!src) return;
    var mx = image.mosaic ? image.mosaicX : 0, my = image.mosaic ? image.mosaicY : 0;
    var ho = this.ho, layer = ho.pLayer, ctx = renderer._context;
    var x0 = ho.hoX - this.rh.rhWindowX + (layer ? layer.x : 0) + xDraw;
    var y0 = ho.hoY - this.rh.rhWindowY + (layer ? layer.y : 0) + yDraw;
    var lines = this.lines(), W = this.w - this.left - this.right, H = this.h - this.top - this.bottom;
    var ax = this.cw + this.sx, ay = this.ch + this.sy;
    var cols = Math.max(1, Math.floor((this.iw || image.width) / this.cw));
    var y = this.alignV === 1 ? Math.trunc(H / 2) - Math.trunc(lines.length * ay / 2)
          : this.alignV === 2 ? H - lines.length * ay : 0;
    renderer.setInkEffect(ho.ros ? ho.ros.rsEffect : 0, ho.ros ? ho.ros.rsEffectParam : 0);
    ctx.save();
    ctx.beginPath(); ctx.rect(x0, y0, this.w, this.h); ctx.clip();
    for (var n = 0; n < lines.length; n++) {
        var line = lines[n];
        var x = this.alignH === 1 ? Math.trunc((W - line.length * ax) / 2) : this.alignH === 2 ? W - line.length * ax : 0;
        for (var k = 0; k < line.length; k++) {
            if (line.charCodeAt(k) < 32) continue;
            /* A character missing from the map draws the first glyph, as on Windows. */
            var index = this.map ? Math.max(0, this.map.indexOf(line.charAt(k))) : line.charCodeAt(k) - this.first;
            var gx = this.ix + (index % cols) * this.cw, gy = this.iy + Math.floor(index / cols) * this.ch;
            if (index < 0 || gx + this.cw > image.width || gy + this.ch > image.height) continue;
            ctx.drawImage(src, mx + gx, my + gy, this.cw, this.ch,
                          x0 + this.left + x + k * ax, y0 + this.top + y + n * ay, this.cw, this.ch);
        }
    }
    ctx.restore();
};

CRuntxtblt.prototype.condition = function (num, cnd) {
    var bit = [1, 2, 0x20, 0x40][num];                  /* transparent, functions, wrap, multiline */
    return !!(this.flags & bit);
};

CRuntxtblt.prototype.action = function (num, act) {
    var rh = this.rh, ho = this.ho;
    function n(i) { return act.getParamExpression(rh, i); }
    var bits = { 19: [1, 1], 20: [1, 0], 21: [1, 2], 25: [2, 1], 26: [2, 0], 27: [2, 2],
                 31: [32, 1], 32: [32, 0], 33: [32, 2], 46: [64, 1], 47: [64, 0], 48: [64, 2] };
    var props = { 4: "cw", 5: "ch", 6: "first", 15: "iw", 16: "ih", 17: "ix", 18: "iy", 36: "alignH",
                  37: "alignV", 38: "top", 39: "left", 40: "right", 41: "bottom", 44: "sx", 45: "sy", 53: "tab" };
    if (num === 0) this.text = act.getParamExpString(rh, 0);
    else if (num === 49) this.text += act.getParamExpString(rh, 0);
    else if (num === 7) this.map = act.getParamExpString(rh, 0);
    else if (num === 1) { ho.hoX = n(0); ho.hoY = n(1); }
    else if (num === 2) ho.hoX = n(0);
    else if (num === 3) ho.hoY = n(0);
    else if (num === 58) ho.hoImgWidth = this.w = n(0);
    else if (num === 59) ho.hoImgHeight = this.h = n(0);
    else if (props[num]) this[props[num]] = n(0);
    else if (bits[num]) {
        var b = bits[num][0], mode = bits[num][1];
        this.flags = mode === 1 ? this.flags | b : mode === 0 ? this.flags & ~b : this.flags ^ b;
    } else console.warn("Text Blitter: action " + num + " is not ported");
};

CRuntxtblt.prototype.expression = function (num) {
    var ho = this.ho, t = this.text;
    switch (num) {
        case 0: return t;                 case 1: return this.cw;          case 2: return this.ch;
        case 3: return this.first;        case 4: return this.map;         case 5: return this.iw;
        case 6: return this.ih;           case 9: return this.alignH;      case 10: return this.alignV;
        case 11: return this.top;         case 12: return this.left;       case 13: return this.right;
        case 14: return this.bottom;      case 17: return this.sx;         case 18: return this.sy;
        case 19: return ho.hoX;           case 20: return ho.hoY;          case 21: return this.w;
        case 22: return this.h;           case 25: return t.toUpperCase(); case 26: return t.toLowerCase();
        case 27: return t.split("").reverse().join("");
        case 31: return t.length;         case 32: return this.lines().length;
        case 34: return this.ix;          case 35: return this.iy;         case 39: return this.tab;
        case 23: return String(ho.getExpParam()).charCodeAt(0) || 0;
        case 24: return String.fromCharCode(ho.getExpParam());
        case 28: return t.slice(0, Math.max(0, ho.getExpParam()));
        case 29: var r = Math.max(0, ho.getExpParam()); return r ? t.slice(-r) : "";
        case 30: var a = ho.getExpParam(), len = ho.getExpParam(); return t.substr(a, len);
    }
    if (num === 33 || num === 38 || num === 42) ho.getExpParam();
    console.warn("Text Blitter: expression " + num + " is not ported");
    return num === 7 || num === 33 || num === 40 || num === 42 ? "" : 0;
};
