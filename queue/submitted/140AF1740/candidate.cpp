// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MISSILE = 3,
};
struct UNIT;
struct UNIT
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF1740
void sub_0000000140AF1740(UNIT* hMissile, int nArg2)
{
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -32768 && nArg2 <= 0x7FFF, "nAnimRate >= (-32768) && nAnimRate <= 32767");
    pLocal1->n68 = (short)((nArg2 > -32768 ? nArg2 : -32768) < 0x7FFF ? nArg2 > -32768 ? nArg2 : -32768 : 0x7FFF);
}
