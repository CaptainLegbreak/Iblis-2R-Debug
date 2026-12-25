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
struct Object_140AF0330;
struct UNIT;
struct Object_140AF0330
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF0330* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF0330
void sub_0000000140AF0330(UNIT* hMissile, int nArg2)
{
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF0330* ptMissileData = pLocal1->pMonsterData;
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -32768 && nArg2 <= 0x7FFF, "nRange >= (-32768) && nRange <= 32767");
    ptMissileData->n10 = (short)((nArg2 > -32768 ? nArg2 : -32768) < 0x7FFF ? nArg2 > -32768 ? nArg2 : -32768 : 0x7FFF);
}
