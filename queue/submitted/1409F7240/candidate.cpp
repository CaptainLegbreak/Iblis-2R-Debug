// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char _unk0x08[0x170];
    int cachedType;                         // 0x178
    int cachedKind;                         // 0x17C
    int width;                              // 0x180
    int height;                             // 0x184
};

int sub_00000001409F70C0(UNIT*);   // 0x00000001409F70C0
int sub_00000001409F7350(UNIT*);   // 0x00000001409F7350

// 0x00000001409F7240
int sub_00000001409F7240(UNIT* hUnit)
{
#line 1792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit->cachedType != hUnit->dwUnitType || hUnit->cachedKind != hUnit->dwClassId)
    {
        hUnit->cachedType = hUnit->dwUnitType;
        hUnit->cachedKind = hUnit->dwClassId;
        hUnit->width = sub_00000001409F70C0(hUnit);
        hUnit->height = sub_00000001409F7350(hUnit);
    }
    else
    {
#line 1804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(hUnit->height == sub_00000001409F7350(hUnit), "hUnit->tCachedSizeInfo.nSizeY == UnitCalculateSizeY(hUnit)");
    }
    return hUnit->height;
}
