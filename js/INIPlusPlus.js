/* INI++ v1.5 (INIPlusPlus.mfx, a renamed INI++15.mfx) for the Fusion 2.5 HTML5 runtime. Core calls only.
 * Data is kept in localStorage and saved after every change. No encryption, dialogs or CSV. */
var CRunINIFiles = {};
var CRunINIArity = [2,2,1,1,1,1,1,0,3,3,2,2,1,2,2,2,0,1,0,0,1,1,1,1,2,0,1,2,1,1,2,2,2,2,2,1,0,4,0,0,0];
var CRunINIText = [1,4,6,9,12,13,14,20,21,23,24,25,26,27,28,29,31,32,34,35,37,38,39,40];

function CRunINIPlusPlus() { this.name = ""; this.current = ""; }
CRunINIPlusPlus.prototype = new CRunExtension();
CRunINIPlusPlus.prototype.getNumberOfConditions = function () { return 20; };
CRunINIPlusPlus.prototype.createRunObject = function (file, cob, version) {
    var c;
    file.skipBytes(2);                                  /* settings +0x16: file name */
    while ((c = file.readAByte())) this.name += String.fromCharCode(c);
    this.key = "fusion-ini++:" + this.name.toLowerCase();
    if (!CRunINIFiles[this.key]) {
        var map = new Map();
        try {
            JSON.parse(window.localStorage.getItem(this.key) || "[]").forEach(function (g) {
                var items = new Map();
                g[1].forEach(function (i) { items.set(i[0].toLowerCase(), { name: i[0], value: i[1] }); });
                map.set(g[0].toLowerCase(), { name: g[0], items: items });
            });
        } catch (e) { console.warn("INI++: could not read saved data", e); }
        CRunINIFiles[this.key] = map;
    }
    this.groups = CRunINIFiles[this.key];
    return false;
};
CRunINIPlusPlus.prototype.save = function () {
    var out = [];
    this.groups.forEach(function (g) {
        var items = [];
        g.items.forEach(function (i) { items.push([i.name, i.value]); });
        out.push([g.name, items]);
    });
    try { window.localStorage.setItem(this.key, JSON.stringify(out)); }
    catch (e) { console.warn("INI++: could not save", e); }
};
CRunINIPlusPlus.prototype.group = function (name) { return this.groups.get(String(name).toLowerCase()); };
CRunINIPlusPlus.prototype.find = function (group, item) {
    var g = this.group(group);
    return g && g.items.get(String(item).toLowerCase());
};
CRunINIPlusPlus.prototype.set = function (group, item, value) {
    var g = this.group(group);
    if (!g) this.groups.set(group.toLowerCase(), g = { name: group, items: new Map() });
    var old = g.items.get(item.toLowerCase());
    g.items.set(item.toLowerCase(), { name: old ? old.name : item, value: String(value) });
    this.save();
};
CRunINIPlusPlus.prototype.condition = function (num, cnd) {
    var rh = this.rh;
    function s(i) { return cnd.getParamExpString(rh, i); }
    switch (num) {
        case 0: return !!this.group(this.current);
        case 1: return !!this.find(this.current, s(0));
        case 3: return !!this.group(s(0));
        case 4: return !!this.find(s(0), s(1));
    }
    return false;
};
CRunINIPlusPlus.prototype.action = function (num, act) {
    var rh = this.rh, g;
    function s(i) { return act.getParamExpString(rh, i); }
    function number(setting, i) {                       /* setting 0 = integer, else decimal */
        return act.getParamExpression(rh, setting) ? +act.getParamExpDouble(rh, i).toPrecision(7)
                                                   : Math.trunc(act.getParamExpression(rh, i));
    }
    switch (num) {
        case 0: this.current = s(0); return;
        case 1: this.set(this.current, s(0), number(1, 2)); return;
        case 2: this.set(this.current, s(0), s(1)); return;
        case 9: this.groups["delete"](this.current.toLowerCase()); break;
        case 10: if ((g = this.group(this.current))) g.items["delete"](s(0).toLowerCase()); break;
        case 14: this.set(s(0), s(1), number(2, 3)); return;
        case 15: this.set(s(0), s(1), s(2)); return;
        case 28: this.groups["delete"](s(0).toLowerCase()); break;
        case 29: if ((g = this.group(s(0)))) g.items["delete"](s(1).toLowerCase()); break;
        case 32: this.groups.clear(); break;
        case 44: break;
        default: console.warn("INI++: action " + num + " is not ported"); return;
    }
    this.save();
};
CRunINIPlusPlus.prototype.expression = function (num) {
    var ho = this.ho, p = [], i, g, item, total = 0;
    for (i = 0; i < CRunINIArity[num]; i++) p.push(ho.getExpParam());
    switch (num) {
        case 0: item = this.find(this.current, p[0]); return item ? parseFloat(item.value) || 0 : p[1];
        case 1: item = this.find(this.current, p[0]); return item ? item.value : p[1];
        case 8: item = this.find(p[0], p[1]); return item ? parseFloat(item.value) || 0 : p[2];
        case 9: item = this.find(p[0], p[1]); return item ? item.value : p[2];
        case 16: return this.groups.size;
        case 17: g = this.group(p[0]); return g ? g.items.size : 0;
        case 18: this.groups.forEach(function (x) { total += x.items.size; }); return total;
        case 38: return this.current;
        case 40: return this.name;
    }
    console.warn("INI++: expression " + num + " is not ported");
    return CRunINIText.indexOf(num) >= 0 ? "" : 0;
};
var CRunINI__15 = CRunINIPlusPlus;   /* keeps an older patch_runtime.py harmless */
