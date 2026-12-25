// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ItemData;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x10];
    int* pMonsterData;                      // 0x10
};

// 0x00000001409F4C50
ItemData* UnitGetItemData(UNIT* hUnit)
{
#line 781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    int* pLocal1 = hUnit->pMonsterData;
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(*pLocal1 == 0xD2D2D2D2, "ptItemData->dwDebugTag == (DWORD)ITEMDATA_DEBUGTAG");
    return (ItemData*)pLocal1;
}
