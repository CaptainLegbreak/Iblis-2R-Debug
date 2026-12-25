// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct PanelManager;
struct Object_141622890;
struct Object_141622890
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};

void* FetchPanel(PanelManager*, void*);   // 0x0000000141623220
void* sub_0000000141626D90(void*);   // 0x0000000141626D90

// 0x0000000141622890
void sub_0000000141622890(Object_141622890* pArg1)
{
    pArg1->pD0 = sub_0000000141626D90(FetchPanel((PanelManager*)pArg1, (void*)"FocusManager"));
#line 1068 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->pD0, "m_focusManager", "Failed to load FocusManager");
}
