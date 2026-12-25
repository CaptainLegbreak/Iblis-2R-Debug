// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415F6FF0;
struct Object_1415F6FF0
{
    int n00;                            // 0x00
};

extern char g_000000014ABD08C8[];   // 0x000000014ABD08C8
void* sub_00000001415FA1F0(void*, void*);   // 0x00000001415FA1F0

// 0x00000001415F6FF0
int sub_00000001415F6FF0(int nArg1)
{
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TooltipsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg1 >= 13 && nArg1 < 30, "resurrectedColor >= NUM_FONTCOLORS && resurrectedColor < NUM_RESURRECTED_TOOLTIP_COLORS", "Invalid resurrected tooltip font color");
    return ((Object_1415F6FF0*)sub_00000001415FA1F0(g_000000014ABD08C8, &nArg1))->n00;
}
