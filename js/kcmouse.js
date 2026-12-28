/* Mouse object (kcmouse.mfx) for the Fusion 2.5 HTML5 runtime.
 * "Screen" coordinates are CSS pixels from the game canvas's top-left corner.
 * Browsers cannot move the real pointer: Set X/Y moves the game's idea of it until the mouse moves. */
function CRunkcmouse() { this.last = null; this.speed = 0; }
CRunkcmouse.prototype = new CRunExtension();
CRunkcmouse.prototype.getNumberOfConditions = function () { return 3; };
CRunkcmouse.prototype.pos = function (axis) {
    var app = this.rh.rhApp;
    return Math.round(axis === 0 ? app.mouseX * (app.scaleX || 1) : app.mouseY * (app.scaleY || 1));
};
CRunkcmouse.prototype.handleRunObject = function () {
    var p = [this.pos(0), this.pos(1)], q = this.last || p;
    this.speed = Math.floor(Math.sqrt((p[0] - q[0]) * (p[0] - q[0]) + (p[1] - q[1]) * (p[1] - q[1])));
    this.last = p;
    return 0;
};
CRunkcmouse.prototype.condition = function (num, cnd) {
    return cnd.compareValues(this.rh, 0, num === 2 ? this.speed : this.pos(num));
};
CRunkcmouse.prototype.action = function (num, act) {
    var app = this.rh.rhApp, rh = this.rh, v = act.getParamExpression(rh, 0);
    if (num === 0) {
        app.mouseX = Math.floor(v / (app.scaleX || 1));
        rh.rh2MouseX = app.mouseX + rh.rhWindowX - (app.xOffset || 0);
    } else if (num === 1) {
        app.mouseY = Math.floor(v / (app.scaleY || 1));
        rh.rh2MouseY = app.mouseY + rh.rhWindowY - (app.yOffset || 0);
    }
};
CRunkcmouse.prototype.expression = function (num) { return num === 2 ? this.speed : this.pos(num); };
