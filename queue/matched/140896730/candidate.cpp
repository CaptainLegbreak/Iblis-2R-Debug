// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140484C00(D2AssertSite*, const char*, ...);   // 0x0000000140484C00
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B16D0;
struct Object_1415B6E90;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_140896730;
struct Object_140896730
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x87];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0xF];
    void* p200;                         // 0x200
    void* p208;                         // 0x208
    void* p210;                         // 0x210
    void* p218;                         // 0x218
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90

// 0x0000000140896730
void sub_0000000140896730(Object_140896730* pArg1)
{
    void* pLocal1 = &pArg1->n1F0;
    sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)sub_000000014033DC20(&pArg1->n168), 0);
    pArg1->p208 = FindDescendant((Widget*)pArg1, "RightClickCatcher");
    pArg1->p200 = FindDescendant((Widget*)pArg1, "LeftClickCatcher");
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BordersPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p200 && pArg1->p208, "m_leftClickCatcher && m_rightClickCatcher", "Panel borders need click catchers");
    pArg1->p210 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LeftAnchor");
    pArg1->p218 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"RightAnchor");
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BordersPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990((!UISystem::GetRenderingToHD() || (pArg1->p210 && pArg1->p218)), "m_leftBorderHD && m_rightBorderHD", "HD panel borders are not valid");
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
