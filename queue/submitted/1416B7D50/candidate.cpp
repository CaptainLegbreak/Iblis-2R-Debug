// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014048B790(D2AssertSite*, const char*, ...);   // 0x000000014048B790
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140FA4530(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140D85B10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140D85B10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B16D0;
struct sub_00000001415F2B80_Object;
struct Object_1416B7D50;
struct Object_1416B7D50
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
};
struct Interface_1416B7D50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0

// 0x00000001416B7D50
void sub_00000001416B7D50(Object_1416B7D50* pArg1)
{
    pArg1->p88 = sub_00000001406994F0(pArg1, (void*)"ChannelName");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatChannelsWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p88, "m_currentChannelText", "Missing channel name textbox");
    pArg1->p90 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ListBackground");
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatChannelsWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(pArg1->p90, "m_dropDownContainer", "Missing dropdown background");
    pArg1->p98 = sub_00000001407A4320(pArg1, (void*)"ChannelList");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatChannelsWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140FA4530(pArg1->p98, "m_channelsList", "Missing channel list");
    pArg1->pA0 = sub_0000000140FC06B0(pArg1, (void*)"ChannelDropDownButton");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatChannelsWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140D85B10(pArg1->pA0, "m_toggleButton", "Missing toggle button");
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
    if (pArg1->p90)
    {
        ((Interface_1416B7D50*)pArg1->p90)->vf9(0);
        ((Interface_1416B7D50*)pArg1->p90)->vf10(0);
    }
}
