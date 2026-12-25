// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


unsigned short sub_0000000141A05E40(void*);   // 0x0000000141A05E40

// 0x0000000140C87160
int sub_0000000140C87160(void* pArg1, void* pArg2)
{
#line 2909 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(!pArg2, "ullCharacterId == 0");
    unsigned short nLocal1 = (unsigned short)(sub_0000000141A05E40(pArg1) & 255);
    return nLocal1;
}
