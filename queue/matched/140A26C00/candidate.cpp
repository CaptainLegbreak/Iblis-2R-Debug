// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern char g_0000000149E918E0[];   // 0x0000000149E918E0
void sub_0000000140A29770(void*);   // 0x0000000140A29770
void* sub_0000000140A297B0(void*, void*);   // 0x0000000140A297B0
bool sub_0000000140A29810(void*);   // 0x0000000140A29810

// 0x0000000140A26C00
void sub_0000000140A26C00(void* pArg1)
{
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_TEXT(sub_0000000140A29810(pArg1), "conditionsAPI");
    sub_0000000140A297B0(g_0000000149E918E0, pArg1);
    sub_0000000140A29770(pArg1);
}
