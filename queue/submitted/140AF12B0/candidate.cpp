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
struct Object_140AF12B0;
struct UNIT;
struct Object_140AF12B0
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF12B0* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF12B0
void sub_0000000140AF12B0(UNIT* hMissile, unsigned int nArg2)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF12B0* ptMissileData = pLocal1->pMonsterData;
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((int)nArg2 >= -32768 && (int)nArg2 <= 0x7FFF, "nRadius >= (-32768) && nRadius <= 32767");
    ptMissileData->n06 = (short)nArg2;
}
