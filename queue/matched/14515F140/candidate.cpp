// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_0000000145167460(void*);   // 0x0000000145167460

// 0x000000014515F140
void* sub_000000014515F140(void* pArg1, void* pArg2)
{
#line 1322 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp"
    D2_ASSERT_TEXT(0, "false && \"(RJM) This does not appear necessary for clients.\"");
    sub_0000000145167460(pArg2);
    return pArg2;
}
