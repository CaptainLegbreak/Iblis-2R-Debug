// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034AE80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text)     ((void)((expr) || ([](...) -> bool {         static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true };         return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
enum { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_ROOMTILE };
struct UNIT
{
    int dwUnitType;
    unsigned char pad[0x34];
    D2DynamicPathStrc* pDynamicPath;
};
// 0x00000001409F41F0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT* ptUnit)
{
    UNIT* pUnit = ptUnit;
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit->dwUnitType != UNIT_ROOMTILE, "ptUnit->eType != UNIT_ROOMTILE");
    return pUnit->pDynamicPath;
}
