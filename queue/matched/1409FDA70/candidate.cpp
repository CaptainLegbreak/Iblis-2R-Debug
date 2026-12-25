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
};

void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
void* sub_0000000140B2EC70(void*, unsigned char);   // 0x0000000140B2EC70

// 0x00000001409FDA70
void sub_00000001409FDA70(UNIT* pArg1, unsigned char nArg2)
{
#line 2341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pArg1->dwUnitType == 0, "playerUnit->eType == UNIT_PLAYER");
    if (pArg1->dwUnitType != 0)
        return;
    void* pLocal1 = sub_00000001409FD7D0(pArg1);
#line 2348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1, "chronPtr");
    if (!pLocal1)
        return;
    sub_0000000140B2EC70(pLocal1, nArg2);
}
