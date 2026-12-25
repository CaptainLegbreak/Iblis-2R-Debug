// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct PanelManager;
struct Object_141622900;
struct Object_141622900
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};

void* FetchPanel(PanelManager*, void*);   // 0x0000000141623220
void* sub_0000000141626E10(void*);   // 0x0000000141626E10

// 0x0000000141622900
void sub_0000000141622900(Object_141622900* pArg1)
{
    pArg1->pC8 = sub_0000000141626E10(FetchPanel((PanelManager*)pArg1, (void*)"GlobalData"));
#line 1074 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->pC8, "m_globalData", "Failed to load GlobalData");
}
