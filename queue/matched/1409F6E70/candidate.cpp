// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034AF60 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;

struct D2StaticPathStrc
{
    ROOM* pRoom;
    int nClientX;
    int nClientY;
    int nGameX;
    int nGameY;
    unsigned char pad0018[8];
    unsigned char nDirection;
};

struct UNIT
{
    int dwUnitType;
    unsigned char pad0004[0x34];
    union
    {
        D2StaticPathStrc* pStaticPath;
        struct D2DynamicPathStrc* pDynamicPath;
    };
};

int PATH_GetClientCoordX(const struct D2DynamicPathStrc* pPath);   // 0x00000001409E8D00
// iblis: differs verified name or prototype or type; this translation unit keeps its own declaration

// 0x00000001409F6E70
int UNITS_GetClientCoordX(const UNIT* ptUnit)
{
const UNIT* pUnit = ptUnit;
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
    {
        const D2StaticPathStrc* pPath = pUnit->pStaticPath;
        return pPath->nClientX;
    }
    default:
        return PATH_GetClientCoordX(pUnit->pDynamicPath);
    }
}
