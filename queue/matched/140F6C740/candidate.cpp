// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_1415B16D0;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_140F6C740;
struct Object_140F6C740_1;
struct Object_140F6C740_2;
struct Object_140F6C740_3;
#pragma pack(push, 1)
struct Object_140F6C740
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    char _unk0x188[0x124];
    void* p2AC;                         // 0x2AC
    void* p2B4;                         // 0x2B4
    void* p2BC;                         // 0x2BC
};
#pragma pack(pop)
struct Object_140F6C740_1
{
    void* p00;                          // 0x00
};
struct Object_140F6C740_2
{
    void* _unk0x00[1];
};
struct Object_140F6C740_3
{
    char _unk0x00[0xB23];
    unsigned char nB23;                 // 0xB23
};
struct Interface_140F6C740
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
    virtual void vf9();
    virtual void vf10(unsigned char);
};
struct Interface_140F6C740_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

extern unsigned char g_000000014A89DCD8;   // 0x000000014A89DCD8
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
void sub_0000000143E35C50();   // 0x0000000143E35C50

// 0x0000000140F6C740
void sub_0000000140F6C740(Object_140F6C740* pArg1)
{
    g_000000014A89DCD8 = 0;
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(UISystem::GetRenderingToHD(), "UISystem::GetRenderingToHD()", "Trying to open the HD FrontEnd in SD!");
    if (sub_0000000140336690())
    {
        void* pLocal1 = UISystem::GetPanel((void*)"MainMenuButtonRibbon");
        if (pLocal1)
        {
            pArg1->p178 = sub_00000001406A2C30(pLocal1, (void*)"QuickPlayButton");
        }
    }
    else
    {
        pArg1->p178 = sub_0000000140699470(pArg1, (void*)"QuickPlayButton");
    }
    pArg1->p180 = sub_0000000140699470(pArg1, (void*)"SecondaryContextButton");
    void* pLocal2 = FindDescendant((Widget*)pArg1, "LegendBackground");
    if (pLocal2)
    {
        ((Interface_140F6C740*)pLocal2)->vf10((unsigned char)sub_0000000140336790());
    }
    void* pLocal3 = FindDescendant((Widget*)pArg1, "OnlinePlaySettingsButton");
    if (pLocal3)
    {
        ((Interface_140F6C740_1*)pLocal3)->vf9(!sub_0000000140336690() ? true : false);
        ((Interface_140F6C740_1*)pLocal3)->vf10(!sub_0000000140336690() ? true : false);
    }
    pArg1->p170 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"PlayerInfoContainer");
    if (pArg1->p170)
    {
        void* pLocal4 = pArg1->p170;
        void* pLocal5 = FindTile_140496060((Widget*)pLocal4, "ClassicIcon");
        if (pLocal5)
        {
            void* pLocal6;
            *(Object_140F6C740_2*)&pArg1->p2B4 = *(Object_140F6C740_2*)&((Object_140F6C740_1*)sub_0000000140728570(pLocal5, &pLocal6))->p00;
        }
        void* pLocal7 = pArg1->p170;
        void* pLocal8 = FindTile_140496060((Widget*)pLocal7, "LadderIcon");
        if (pLocal8)
        {
            void* pLocal9;
            *(Object_140F6C740_2*)&pArg1->p2AC = *(Object_140F6C740_2*)&((Object_140F6C740_1*)sub_0000000140728570(pLocal8, &pLocal9))->p00;
        }
        void* pLocal10 = pArg1->p170;
        void* pLocal11 = FindTile_140496060((Widget*)pLocal10, "HardcoreIcon");
        if (pLocal11)
        {
            void* pLocal12;
            *(Object_140F6C740_2*)&pArg1->p2BC = *(Object_140F6C740_2*)&((Object_140F6C740_1*)sub_0000000140728570(pLocal11, &pLocal12))->p00;
        }
    }
    sub_0000000143E35C50();
    if (((Object_140F6C740_3*)GetGlobalInitParams())->nB23)
    {
        sub_00000001419C67D0((void*)"Tutorial", 0);
        sub_00000001419C59B0(0);
    }
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
