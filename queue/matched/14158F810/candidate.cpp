// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* sub_00000001415984D0(void*);   // 0x00000001415984D0

// 0x000000014158F810
void* sub_000000014158F810()
{
#line 848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(g_000000014AAE1FC8, "s_panelManager", "Accessing global data before UI system has initialized.");
    return sub_00000001415984D0(g_000000014AAE1FC8);
}
