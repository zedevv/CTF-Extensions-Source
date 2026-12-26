/*
 * Ultimate Fullscreen (ultimatefullscreen.mfx) for the Clickteam Fusion 2.5 HTML5 runtime.
 * Reimplemented from the behaviour of the Windows extension.
 * "The screen" is the browser window; "fullscreen" also asks the browser for real fullscreen.
 *
 * Install: <Fusion folder>\Data\Runtime\Html5\ultimatefullscreen.js
 */

/* Global, as in the DLL: survives frame changes and is shared by every copy. */
var CRunultimatefullscreenState = {
    app: null, resize: null, full: false, applyWindowed: false, listen: true,
    type: 0, scale: 1, manual: [0, 0, 0, 0], browserFull: false, pending: false
};

function CRunultimatefullscreenBrowserFull()
{
    return !!(document.fullscreenElement || document.webkitFullscreenElement) ||
        (window.innerWidth >= screen.width && window.innerHeight >= screen.height);
}

/* [x, y, width, height] of the game for the current settings. */
function CRunultimatefullscreenRect()
{
    var s = CRunultimatefullscreenState;
    var sw = window.innerWidth, sh = window.innerHeight;
    var gw = s.app.gaCxWin, gh = s.app.gaCyWin;
    var wider = sw / sh > gw / gh;
    var w = gw, h = gh;
    var r;
    if (s.type === 0) { w = wider ? sh * gw / gh : sw; h = wider ? sh : sw * gh / gw; }
    else if (s.type === 1)
    {
        var n = Math.max(1, Math.floor(wider ? sh / gh : sw / gw));
        w = gw * n; h = gh * n;
    }
    else if (s.type === 3) { w = sw; h = sw * gh / gw; }     /* match width (vert-) */
    else if (s.type === 4) { h = sh; w = sh * gw / gh; }     /* match height (hor+) */

    if (s.type >= 0 && s.type <= 4) r = [(sw - w) / 2, (sh - h) / 2, w, h];
    else r = s.manual.slice();

    /* Game scale grows or shrinks the rectangle about the screen centre. */
    return [(r[0] - sw / 2) * s.scale + sw / 2, (r[1] - sh / 2) * s.scale + sh / 2,
            r[2] * s.scale, r[3] * s.scale].map(Math.round);
}

function CRunultimatefullscreenLayout()
{
    var s = CRunultimatefullscreenState;
    var app = s.app;
    var canvas = app.canvas;
    if (!s.full && !s.applyWindowed)
    {
        canvas.style.position = canvas.style.left = canvas.style.top = "";
        app.scaleX = 0;                  /* make the runtime re-apply its own size */
        s.resize.call(app);
        return;
    }
    var r = CRunultimatefullscreenRect();
    if (r[2] <= 0 || r[3] <= 0) return;
    canvas.width = r[2];
    canvas.height = r[3];
    app.scaleX = r[2] / app.gaCxWin;     /* the runtime uses these to map clicks */
    app.scaleY = r[3] / app.gaCyWin;
    app.context.setScale(app.scaleX, app.scaleY);
    canvas.style.position = "fixed";
    canvas.style.left = r[0] + "px";
    canvas.style.top = r[1] + "px";
    document.body.style.overflow = "hidden";
    document.body.style.background = "#000";
    if (app.run && app.run.rhObjectList) app.run.autoResize();
}

/* Browsers only allow fullscreen after a click or key press, so retry on the next one. */
function CRunultimatefullscreenRequest()
{
    var s = CRunultimatefullscreenState;
    var page = document.documentElement;
    var ask = page.requestFullscreen || page.webkitRequestFullscreen;
    if (!ask || !s.full || CRunultimatefullscreenBrowserFull()) return;
    var later = function ()
    {
        if (s.pending) return;
        s.pending = true;
        var go = function ()
        {
            s.pending = false;
            window.removeEventListener("mousedown", go, true);
            window.removeEventListener("keydown", go, true);
            CRunultimatefullscreenRequest();
        };
        window.addEventListener("mousedown", go, true);
        window.addEventListener("keydown", go, true);
    };
    try
    {
        var promise = ask.call(page);
        if (promise && promise.catch) promise.catch(later);
    }
    catch (e) { later(); }
}

function CRunultimatefullscreenSet(ext, full)
{
    var s = CRunultimatefullscreenState;
    if (s.full === full) return;
    s.full = full;
    if (full) CRunultimatefullscreenRequest();
    else
    {
        var leave = document.exitFullscreen || document.webkitExitFullscreen;
        if (leave && (document.fullscreenElement || document.webkitFullscreenElement)) leave.call(document);
    }
    CRunultimatefullscreenLayout();
    ext.ho.generateEvent(full ? 2 : 3, 0);   /* On fullscreen / On windowed */
    ext.ho.generateEvent(4, 0);              /* On change window mode */
}

function CRunultimatefullscreen()
{
}

CRunultimatefullscreen.prototype = new CRunExtension();

CRunultimatefullscreen.prototype.getNumberOfConditions = function ()
{
    return 5;
};

CRunultimatefullscreen.prototype.createRunObject = function (file, cob, version)
{
    var s = CRunultimatefullscreenState;
    var app = this.rh.rhApp;
    while (app.parentApp) app = app.parentApp;
    if (s.app !== app)
    {
        s.app = app;
        s.resize = app.resizeCanvas;
        app.resizeCanvas = CRunultimatefullscreenLayout;   /* window resizes come here */
        s.full = s.browserFull = CRunultimatefullscreenBrowserFull();
        s.manual = [Math.round((window.innerWidth - app.gaCxWin) / 2),
                    Math.round((window.innerHeight - app.gaCyWin) / 2), app.gaCxWin, app.gaCyWin];
        s.natural = s.manual.slice();
        if (s.full) CRunultimatefullscreenLayout();
    }
    return false;
};

CRunultimatefullscreen.prototype.handleRunObject = function ()
{
    var s = CRunultimatefullscreenState;
    var now = CRunultimatefullscreenBrowserFull();
    if (now !== s.browserFull)           /* the player pressed Esc or F11 */
    {
        s.browserFull = now;
        if (s.listen) CRunultimatefullscreenSet(this, now);
    }
    return 0;                            /* call again next loop */
};

CRunultimatefullscreen.prototype.condition = function (num, cnd)
{
    var s = CRunultimatefullscreenState;
    if (num === 0) return s.full;
    if (num === 1) return !s.full;
    return true;                         /* triggered conditions */
};

CRunultimatefullscreen.prototype.action = function (num, act)
{
    var s = CRunultimatefullscreenState;
    var rh = this.rh;
    function n(i) { return act.getParamExpression(rh, i); }
    switch (num)
    {
        case 0: CRunultimatefullscreenSet(this, true); return;
        case 1: CRunultimatefullscreenSet(this, false); return;
        case 2: s.applyWindowed = true; break;
        case 3: s.applyWindowed = false; return;
        case 4: s.type = n(0); break;
        case 5: s.scale = act.getParamExpDouble(rh, 0); break;
        case 6: s.manual[0] = n(0); s.manual[1] = n(1); break;
        case 7: s.manual[2] = n(0); s.manual[3] = n(1); break;
        case 8: s.manual = s.natural.slice(); break;
        case 9: s.listen = true; return;
        case 10: s.listen = false; return;
        default: return;
    }
    CRunultimatefullscreenLayout();
};

CRunultimatefullscreen.prototype.expression = function (num)
{
    var s = CRunultimatefullscreenState;
    if (num < 4) return CRunultimatefullscreenRect()[num];
    if (num < 8) return s.manual[num - 4];
    var r = CRunultimatefullscreenRect();
    var gw = s.app.gaCxWin, gh = s.app.gaCyWin;
    if (num === 8) return r[2] > window.innerWidth ? Math.floor(gw * window.innerWidth / r[2]) : gw;
    if (num === 9) return r[3] > window.innerHeight ? Math.floor(gh * window.innerHeight / r[3]) : gh;
    if (num === 10) return s.type;
    return s.scale;
};
