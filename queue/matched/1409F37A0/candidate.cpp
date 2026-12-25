// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034B240 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text)     ((void)((expr) || ([](...) -> bool {         static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true };         return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
enum D2UnitType { UNIT_PLAYER = 0 };
struct UNIT
{
    D2UnitType dwUnitType;
    unsigned char padding[0x10 - sizeof(int)];
    D2PlayerDataStrc* pMonsterData;
};
// 0x00000001409F37A0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT* ptUnit)
{
    UNIT* pUnit = ptUnit;
#line 4664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");
#line 4666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit->dwUnitType == UNIT_PLAYER, "ptUnit->eType == UNIT_PLAYER");
    return pUnit->pMonsterData;
}
