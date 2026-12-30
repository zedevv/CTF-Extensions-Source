function CRunkcwctrl() {}
CRunkcwctrl.prototype = new CRunExtension();
CRunkcwctrl.prototype.getNumberOfConditions = function () { return 6; };

CRunkcwctrl.prototype.condition = function (num, cnd) {
    switch (num) {
        case 0: return !!document.hidden;                       /* minimised */
        case 1: return !!document.fullscreenElement;            /* maximised */
        case 2: return !document.hidden && this.rh.rhApp.canvas.style.visibility !== "hidden";
        case 3:                                                 /* application is active */
        case 4: return document.hasFocus();                     /* window has focus */
    }
    return false;                                               /* 5: attached to desktop */
};

CRunkcwctrl.prototype.action = function (num, act) {
    var canvas = this.rh.rhApp.canvas, page = document.documentElement, done;
    switch (num) {
        case 9: canvas.style.visibility = ""; break;
        case 10: canvas.style.visibility = "hidden"; break;
        case 12:                                                /* maximise: needs a recent click or key */
            if (page.requestFullscreen && !document.fullscreenElement) {
                done = page.requestFullscreen();
                if (done && done.catch) done.catch(function () {});
            }
            break;
        case 13: if (document.fullscreenElement) document.exitFullscreen(); break;
        case 18: document.title = act.getParamExpString(this.rh, 0); break;
        case 21: window.focus(); break;
    }
};

CRunkcwctrl.prototype.expression = function (num) {
    var canvas = this.rh.rhApp.canvas;
    switch (num) {
        case 2: case 4: case 7: case 13: return canvas.width;   /* window, screen, client, frame */
        case 3: case 5: case 8: case 14: return canvas.height;
        case 6: return window.screen.colorDepth;
        case 9: return document.title;
    }
    return 0;                                                   /* positions; 10: background colour */
};
