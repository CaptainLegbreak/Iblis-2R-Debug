// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014168EBE0(D2AssertSite*, const char*, ...);   // 0x000000014168EBE0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014168EBE0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Widget;
struct Object_143EDA0C0;
struct Object_143EDA0C0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x0000000143EDA0C0
void sub_0000000143EDA0C0(Object_143EDA0C0* pArg1)
{
    pArg1->p170 = sub_000000014069D660(pArg1, (void*)"InfoText");
    pArg1->p178 = sub_000000014069D660(pArg1, (void*)"BatteryInfoText");
    pArg1->p180 = sub_000000014069D660(pArg1, (void*)"TerrorZoneInfoText");
    pArg1->p188 = FindDescendant((Widget*)pArg1, "HostileWarning");
    pArg1->p190 = FindDescendant((Widget*)pArg1, "DurabilityWarning");
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDWarningsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p170 && pArg1->p188 && pArg1->p190, "m_infoTextWidget && m_hostilePlayerWidget && m_durabilityWidget", "HUDWarningsPanel must have 'InfoText' TextBoxWidget, 'HostileWarning', and 'DurabilityWarning' descendants");
}
