// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x150];
    UNIT* pChangeNextUnit;                  // 0x150
};

void* sub_000000014090E5C0(void*, int);   // 0x000000014090E5C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140A81A40
void sub_0000000140A81A40(UNIT* pArg1)
{
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT_TEXT(pArg1, "hUnit");
    UNIT* pLocal1 = pArg1;
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
    ROOM* pLocal2 = UnitGetRoom(pArg1);
    if (!pLocal2)
    {
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
        D2_ASSERT_TEXT(!pLocal1->pChangeNextUnit, "!ptUnit->ptChangedNext");
        return;
    }
    UNIT** pLocal3 = (UNIT**)sub_000000014090E5C0(pLocal2, 0);
    UNIT* pLocal4 = *pLocal3;
    UNIT* pLocal5 = nullptr;
    while (pLocal4 && pLocal4 != pLocal1)
    {
        pLocal5 = pLocal4;
        pLocal4 = pLocal4->pChangeNextUnit;
    }
    if (pLocal4)
    {
        if (!pLocal5)
            *pLocal3 = pLocal4->pChangeNextUnit;
        else
            pLocal5->pChangeNextUnit = pLocal4->pChangeNextUnit;
        pLocal4->pChangeNextUnit = nullptr;
    }
}
