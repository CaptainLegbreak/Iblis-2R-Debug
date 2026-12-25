// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
char sub_0000000141869A40(void*);   // 0x0000000141869A40

// 0x00000001414DACD0
bool sub_00000001414DACD0(void** pArg1)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
    D2_ASSERT_TEXT(sub_00000001414DAAF0(pArg1), "IsValid()");
    return sub_0000000141869A40(*pArg1) == 2;
}
