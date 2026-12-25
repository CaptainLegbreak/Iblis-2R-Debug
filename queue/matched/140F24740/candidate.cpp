// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_0000000145D7ED70[];   // 0x0000000145D7ED70

// 0x0000000140F24740
void sub_0000000140F24740(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp"
    D2_ASSERT_TEXT(((long long*)g_0000000145D7ED70)[nArg4], "sgcptPartyCommands[command].pfnProcess");
    void* pLocal1 = (void*)((long long*)g_0000000145D7ED70)[nArg4];
    ((void (*)(void*, void*, void*, int))pLocal1)(pArg1, pArg2, pArg3, nArg5);
}
