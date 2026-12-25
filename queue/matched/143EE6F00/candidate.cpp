// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143EE6F00;
struct Object_143EE6F00
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void sub_0000000140368E80();   // 0x0000000140368E80
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143EE75A0(void*, void*);   // 0x0000000143EE75A0
void sub_0000000143EE77F0(void*, void*);   // 0x0000000143EE77F0

// 0x0000000143EE6F00
void sub_0000000143EE6F00(void* pArg1, Object_143EE6F00* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -7191983171731521299:
        sub_0000000143EE75A0(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
        return;
    case 7069899075747469927:
        sub_0000000140368E80();
        return;
    case 1681772792789447728:
        sub_0000000143EE77F0(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
        return;
    default:
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SettingsPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unrecognized SettingsPanel event");
    }
}
