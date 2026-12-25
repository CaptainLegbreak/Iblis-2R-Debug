// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
bool sub_00000001434D51E0(void*, void*);   // 0x00000001434D51E0
void sub_00000001434DC310(void*, void*);   // 0x00000001434DC310
void sub_0000000143503B60();   // 0x0000000143503B60

// 0x00000001434CFA40
void sub_00000001434CFA40()
{
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\ArchiveManager.cpp"
    D2_ASSERT_TEXT(sub_00000001434D51E0(g_000000014B07A178, 0), "s_data != nullptr");
    sub_0000000143503B60();
    sub_00000001434DC310(g_000000014B07A178, 0);
}
