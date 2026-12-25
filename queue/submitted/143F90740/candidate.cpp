// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Widget;
struct sub_00000001415F2B80_Object;
struct sub_0000000143F90990_Object;
struct Object_143F90740;
struct Object_143F90740
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
};

bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_0000000143F90AC0(sub_0000000143F90990_Object*);   // 0x0000000143F90AC0
void* sub_0000000143F91210(void*, void*);   // 0x0000000143F91210

// 0x0000000143F90740
void sub_0000000143F90740(Object_143F90740* pArg1)
{
    pArg1->p168 = sub_0000000143F91210(pArg1, (void*)"GlobalChatListContainer");
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDMessagePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p168, "m_globalMessagesContainer", "Missing global message list in HUD message panel");
    pArg1->p170 = sub_0000000143F91210(pArg1, (void*)"QuickChatListContainer");
    pArg1->p178 = FindDescendant((Widget*)pArg1, "MessageBackground");
    if (!GetRenderingToHD())
    {
        sub_0000000143F90AC0((sub_0000000143F90990_Object*)pArg1);
    }
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
