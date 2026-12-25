// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
};

void sub_00000001409E91D0(void*, void*, void*);   // 0x00000001409E91D0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409F7AC0
int sub_00000001409F7AC0(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
#line 2216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
#line 2218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1->dwUnitType == 0 || pLocal1->dwUnitType == 1 || pLocal1->dwUnitType == 3, "(ptUnit->eType == UNIT_PLAYER) || (ptUnit->eType == UNIT_MONSTER) || (ptUnit->eType == UNIT_MISSILE)");
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    int nLocal3;
    int nLocal4;
    sub_00000001409E91D0(pLocal2, &nLocal4, &nLocal3);
    return nLocal4;
}
