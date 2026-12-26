// Global Store X runtime glue for the MMF2 / Fusion 2.5 C++ SDK (ANSI, Win32).
// Put this in the SDK's template project, in place of its Runtime.cpp bodies.
#include "common.h"      // from the MMF2 SDK template
#include "Store.h"
using namespace gstore;

static Store s;          // shared by every Global Store X object

struct EDITGSTORE {      // 48 bytes, as reported by the .mfx
    extHeader eHeader;
    BYTE unused[8];
    int intSize, strSize, boolSize, shortSize;
    BYTE intBase, strBase, boolBase, shortBase;
};

short WINAPI DLLExport CreateRunObject(LPRDATA rdPtr, LPEDATA edPtr, fpcob cobPtr)
{
    const EDITGSTORE* e = (const EDITGSTORE*)edPtr;
    if (s.ready) return 0;                 // only the first object sets the sizes
    s.ready = true;
    s.ints.base = e->intBase != 0;   s.strs.base = e->strBase != 0;
    s.bools.base = e->boolBase != 0; s.shorts.base = e->shortBase != 0;
    s.ints.resize(max(e->intSize, 0));   s.strs.resize(max(e->strSize, 0));
    s.bools.resize(max(e->boolSize, 0)); s.shorts.resize(max(e->shortSize, 0));
    return 0;
}
short WINAPI DLLExport HandleRunObject(LPRDATA rdPtr) { return REFLAG_ONESHOT; }

#define CND(n, expr) long WINAPI DLLExport Cnd##n(LPRDATA rdPtr, long p1, long p2) { return (expr); }
CND(0, s.ints.get(p1))  CND(1, s.bools.get(p1))  CND(2, s.shorts.get(p1))

#define ACT(n, body) short WINAPI DLLExport Act##n(LPRDATA rdPtr, long p1, long p2) { body; return 0; }
#define STR(x) std::string((const char*)(x))
#define P3 CNC_GetParameter(rdPtr)
ACT(0,  s.ints.set(p1, (int32_t)p2))
ACT(1,  s.bools.set(p1, (int32_t)p2))
ACT(2,  s.strs.set(p1, STR(p2)))
ACT(3,  s.ints.set(p1, (int32_t)(s.ints.get(p1) + p2)))
ACT(4,  s.bools.range(p1, p2, (int32_t)P3))
ACT(5,  s.strs.set(p1, s.strs.get(p1) + STR(p2)))
ACT(6,  s.ints.set(p1, (int32_t)(s.ints.get(p1) - p2)))
ACT(7,  s.bools.clear())
ACT(8,  s.ints.range(p1, p2, (int32_t)P3))
ACT(9,  s.strs.range(p1, p2, STR(P3)))
ACT(10, s.ints.clear())
ACT(11, s.ints.resize(p1))
ACT(12, s.ints.expand(p1))
ACT(13, s.strs.clear())
ACT(14, s.strs.resize(p1))
ACT(15, s.strs.expand(p1))
ACT(16, s.bools.resize(p1))
ACT(17, s.bools.expand(p1))
ACT(18, s.saveIni(STR(p1), STR(p2), INTS))
ACT(19, s.saveIni(STR(p1), STR(p2), STRS))
ACT(20, s.saveIni(STR(p1), STR(p2), BOOLS))
ACT(21, s.saveIni(STR(p1), STR(p2), ALL))
ACT(22, s.loadIni(STR(p1), STR(p2), INTS))
ACT(23, s.loadIni(STR(p1), STR(p2), STRS))
ACT(24, s.loadIni(STR(p1), STR(p2), BOOLS))
ACT(25, s.loadIni(STR(p1), STR(p2), ALL))
ACT(26, s.saveBinary(STR(p1), INTS))
ACT(27, s.saveBinary(STR(p1), STRS))
ACT(28, s.saveBinary(STR(p1), BOOLS))
ACT(29, s.saveBinary(STR(p1), ALL))
ACT(30, s.loadBinary(STR(p1), INTS))
ACT(31, s.loadBinary(STR(p1), STRS))
ACT(32, s.loadBinary(STR(p1), BOOLS))
ACT(33, s.loadBinary(STR(p1), ALL))
ACT(34, s.shorts.set(p1, (int32_t)p2))
ACT(35, s.shorts.set(p1, (int32_t)(s.shorts.get(p1) + p2)))
ACT(36, s.shorts.set(p1, (int32_t)(s.shorts.get(p1) - p2)))
ACT(37, s.shorts.range(p1, p2, (int32_t)P3))
ACT(38, s.shorts.clear())
ACT(39, s.shorts.resize(p1))
ACT(40, s.shorts.expand(p1))
ACT(41, (void)0)   // shorts (ini): no group parameter; the HTML5 port treats it as unsupported
ACT(42, (void)0)
ACT(43, s.saveBinary(STR(p1), SHORTS))
ACT(44, s.loadBinary(STR(p1), SHORTS))

#define INDEX CNC_GetFirstExpressionParameter(rdPtr, p1, TYPE_INT)
#define EXP(n, expr) long WINAPI DLLExport Exp##n(LPRDATA rdPtr, long p1) { return (long)(expr); }
EXP(0, s.ints.get(INDEX))
EXP(1, s.bools.get(INDEX))
long WINAPI DLLExport Exp2(LPRDATA rdPtr, long p1)
{
    static std::string result;             // must outlive the call
    result = s.strs.get(INDEX);
    rdPtr->rHo.hoFlags |= HOF_STRING;
    return (long)result.c_str();
}
EXP(3, s.ints.v.size())   EXP(4, s.strs.v.size())
EXP(5, s.ints.base)       EXP(6, s.strs.base)
EXP(7, s.bools.v.size())  EXP(8, s.bools.base)
EXP(9, s.shorts.get(INDEX))
EXP(10, s.shorts.v.size()) EXP(11, s.shorts.base)

long (WINAPI* ConditionJumps[])(LPRDATA, long, long) = { Cnd0, Cnd1, Cnd2, 0 };
#define A(n) Act##n
short (WINAPI* ActionJumps[])(LPRDATA, long, long) = {
    A(0),A(1),A(2),A(3),A(4),A(5),A(6),A(7),A(8),A(9),A(10),A(11),A(12),A(13),A(14),
    A(15),A(16),A(17),A(18),A(19),A(20),A(21),A(22),A(23),A(24),A(25),A(26),A(27),A(28),A(29),
    A(30),A(31),A(32),A(33),A(34),A(35),A(36),A(37),A(38),A(39),A(40),A(41),A(42),A(43),A(44), 0 };
long (WINAPI* ExpressionJumps[])(LPRDATA, long) = {
    Exp0,Exp1,Exp2,Exp3,Exp4,Exp5,Exp6,Exp7,Exp8,Exp9,Exp10,Exp11, 0 };
