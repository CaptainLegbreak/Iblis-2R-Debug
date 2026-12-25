// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BC450 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text)     ((void)((expr) || ([](...) -> bool {         static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true };         return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

struct D2MissileDataStrc
{
    unsigned char pad[0xC];
    short nSkillField;
};
struct UNIT
{
    unsigned char pad[0x10];
    D2MissileDataStrc* pMissileData;
};

int UnitGetType(UNIT* pUnit); // 0x00000001409F3CD0

// 0x0000000140AF0260
int sub_0000000140AF0260(UNIT* pMissile)
{
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(pMissile && UnitGetType(pMissile) == UNIT_MISSILE, "hMissile && UnitGetType(hMissile) == UNIT_MISSILE");
    if (pMissile && UnitGetType(pMissile) == UNIT_MISSILE)
    {
        UNIT* pUnit = pMissile;
        D2MissileDataStrc* ptMissileData = pUnit->pMissileData;
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
        {
            return ptMissileData->nSkillField;
        }
    }
    return 0;
}
