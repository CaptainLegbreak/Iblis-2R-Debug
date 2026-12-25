// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_0000000142FD7570(void*);   // 0x0000000142FD7570

// 0x0000000142DAD920
void sub_0000000142DAD920(void* pArg1, int nArg2, void** pArg3, void* pArg4)
{
#line 1496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(*pArg3, "vfx.vfxInstance != nullptr");
    sub_0000000142FD7570(*pArg3);
}
