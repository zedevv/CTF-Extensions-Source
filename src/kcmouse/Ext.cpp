// Mouse object (kcmouse.mfx 2.00), runtime logic reconstructed from the binary.
// Coordinates are SCREEN coordinates (GetCursorPos), not frame coordinates.
#include "common.h"                 // from the MMF2 SDK template
#include <math.h>

// Add to RUNDATA in the SDK template: POINT now; POINT previous;
struct MouseData { POINT now, previous; };

static POINT cursor() { POINT p; GetCursorPos(&p); return p; }
static long travelled(const MouseData* m) {
    POINT p = cursor();
    long dx = p.x - m->previous.x, dy = p.y - m->previous.y;
    return (long)sqrt((double)(dx * dx + dy * dy));
}

short WINAPI DLLExport CreateRunObject(LPRDATA rdPtr, LPEDATA edPtr, fpcob cobPtr) {
    rdPtr->now = rdPtr->previous = cursor();
    return 0;
}
short WINAPI DLLExport HandleRunObject(LPRDATA rdPtr) {
    rdPtr->previous = rdPtr->now;
    rdPtr->now = cursor();
    return REFLAG_ONESHOT;          // as in the original binary
}

// Conditions 0..2: compare X, compare Y, compare distance moved (the runtime compares the result)
long WINAPI DLLExport Cnd0(LPRDATA rdPtr, long p1, long p2) { return cursor().x; }
long WINAPI DLLExport Cnd1(LPRDATA rdPtr, long p1, long p2) { return cursor().y; }
long WINAPI DLLExport Cnd2(LPRDATA rdPtr, long p1, long p2) { return travelled((const MouseData*)&rdPtr->now); }
// Actions 0..1: set X, set Y
short WINAPI DLLExport Act0(LPRDATA rdPtr, long x, long) { SetCursorPos(x, cursor().y); return 0; }
short WINAPI DLLExport Act1(LPRDATA rdPtr, long y, long) { SetCursorPos(cursor().x, y); return 0; }
// Expressions 0..2: X, Y, distance moved
long WINAPI DLLExport Exp0(LPRDATA rdPtr, long) { return cursor().x; }
long WINAPI DLLExport Exp1(LPRDATA rdPtr, long) { return cursor().y; }
long WINAPI DLLExport Exp2(LPRDATA rdPtr, long) { return travelled((const MouseData*)&rdPtr->now); }

long (WINAPI* ConditionJumps[])(LPRDATA, long, long) = { Cnd0, Cnd1, Cnd2, 0 };
short (WINAPI* ActionJumps[])(LPRDATA, long, long) = { Act0, Act1, 0 };
long (WINAPI* ExpressionJumps[])(LPRDATA, long) = { Exp0, Exp1, Exp2, 0 };
