// Source/D2Client/UI/Widgets/ScrollSpeechPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_14033A3B0;
struct Object_140356B90;
struct Object_140357790_1;
struct Object_14038FF10;
struct Object_14040D670;
struct Object_14040DFB0;
struct Object_140513110;
struct Object_14069E5D0;
struct Object_14074C0B0;
struct Object_1408C77A0_3;
struct Object_1408DB240;
struct Object_1415B01F0;
struct Object_1415B0380_1;
struct Object_141618520;
struct Object_143EF3760;
struct Object_143F8B320;
struct Object_143F8B560;
struct Object_143F8B5C0;
struct Object_143F8B5C0_1;
struct Object_143F8B5C0_2;
struct Object_143F8B5C0_3;
struct Object_143F8B5C0_4;
struct Object_143F8B5C0_5;
struct Object_143F8B790;
struct Object_143F8B790_1;
struct Object_143F8B790_2;
struct Object_143F8B790_3;
struct Object_143F8BB60;
struct Object_143F8BB60_1;
struct Object_143F8BD00;
struct Object_143F8BD00_1;
struct Object_143F8BD00_2;
struct Object_143F8BD00_3;
struct Object_143F8BD00_4;
struct Object_143F8BD00_5;
struct Object_143F8BD00_6;
struct Object_143F8BD00_7;
struct Object_143F8C6D0;
struct Object_143F8CA10;
struct PropertyStore;
struct VerifySite;
struct Widget;
struct Widget_in8BD00;


typedef void (*Fn_143F8BB60)(int, int, int);
struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xDF];
    int n168;                               // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    int n180;                               // 0x180
    char _unk0x184[0xCC];
    Object_14038FF10* p250;                 // 0x250
    char _unk0x258[0x48];
    unsigned char n2A0;                     // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x28C];
    int n544;                               // 0x544
    char _unk0x548[0x40];
    Object_143EF3760* p588;                 // 0x588
    char _unk0x590[0x34];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
    char _unk0x633[0x47];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1B5];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
    char _unk0x871[0x2C7];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F8B320
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_143F8B560
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_143F8B5C0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F8B5C0_1
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_2
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_3
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_4
{
    char _unk0x00[0x90];
};
struct Object_143F8B5C0_5
{
    char _unk0x00[0x90];
};
struct Object_143F8B790
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x37];
    int nF8;                            // 0xF8
    char _unk0xFC[0x224];
};
struct Object_143F8B790_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x167];
    Object_143F8B790_2* p170;           // 0x170
    char _unk0x178[0x8];
    int n180;                           // 0x180
};
struct Object_143F8B790_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x102];
    int n114;                           // 0x114
    int n118;                           // 0x118
};
struct Object_143F8B790_3
{
    long long _unk0x00[2];
};
struct Object_143F8BB60
{
    char _unk0x00[0x170];
    Object_143F8BB60_1* p170;               // 0x170
    char _unk0x178[0x4];
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
};
struct Object_143F8BB60_1
{
    char _unk0x00[0x8];
    Fn_143F8BB60 p08;                       // 0x08
};
struct Object_143F8BD00
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F8BD00_1
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00_2
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00_3
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00_4
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    unsigned char n10;                      // 0x10
};
struct Object_143F8BD00_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F8BD00_6
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00_7
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F8C6D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    char _unk0x17E[0x2];
    int n180;                               // 0x180
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct Widget_in8BD00
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    Object_143F8BD00_4* p170;               // 0x170
    char _unk0x178[0x4];
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    char _unk0x17E[0x2];
    int n180;                               // 0x180
};

extern char g_00000001489D2E42[];   // 0x00000001489D2E42
extern char g_00000001489D35D0[];   // 0x00000001489D35D0
extern char g_00000001489D3318[];   // 0x00000001489D3318




extern "C" unsigned long long strlen(const char*);

// 0x0000000143F8B320
void sub_0000000143F8B320(Object_143F8B320* pArg1)
{
    pArg1->p168 = sub_00000001407A4360(pArg1, (void*)"ScrollSpeechWidget");
    void* pLocal1 = sub_0000000140FAE990(pArg1, (void*)"ScrollController");
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollSpeechPanel.cpp"
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollSpeechPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal1, "controller", "\"No scroll controller widget declared in data\"", sub_00000001403A5B70, "No scroll controller widget declared in data") && BC_VERIFY_VALUE_WITH(pArg1->p168, "m_scrollSpeechWidget", "\"No scrolling speech widget declared in data\"", sub_00000001405581D0, "No scrolling speech widget declared in data"))
    {
        void* pLocal2 = pArg1->p168;
        sub_0000000141618520((Object_141618520*)pLocal2, pLocal1);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143F8B400
void sub_0000000143F8B400(D2UIWidgetStrc* pArg1)
{
    if ((*(Object_143F8CA10**)&pArg1->n168))
    {
        PropertyStore* pLocal1 = UISystem::GetPropertyStore();
        pArg1->p170 = (unsigned short*)sub_0000000143F8C5D0(pLocal1, (void*)0x2515A21977428376);
        Object_143F8CA10* pLocal2 = (*(Object_143F8CA10**)&pArg1->n168);
        int nLocal3 = sub_000000014069E540(pArg1);
        int nLocal4 = nLocal3 + sub_00000001408DC000(pArg1) + pArg1->n178;
        sub_0000000143F8CA10(pLocal2, nLocal4);
        Object_143F8CA10* pLocal5 = (*(Object_143F8CA10**)&pArg1->n168);
        sub_00000001408DAD00((Object_1408DAD00*)pLocal5, (int)(*pArg1->p170));
        pArg1->n17C = 0;
        Object_143F8CA10* pLocal6 = (*(Object_143F8CA10**)&pArg1->n168);
        void* pLocal7 = StrGetStringById(*pArg1->p170);
        pArg1->n180 = sub_00000001408DB320(pLocal6, pLocal7);
        pArg1->n17D = 0;
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        if (sub_0000000140336790())
            sub_00000001415B5F80(pArg1);
        OnOpened((D2RLoadingStrc*)pArg1);
    }
}

// 0x0000000143F8B560
void sub_0000000143F8B560(Object_143F8B560* pArg1)
{
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
    }
    sub_0000000140513140(sub_0000000140512880());
    sub_00000001408DB240((Object_1408DB240*)pArg1->p168);
    OnClosed(pArg1);
}

// 0x0000000143F8B5C0
void sub_0000000143F8B5C0(Widget* pArg1, Object_143F8B5C0* pArg2)
{
    Object_143F8B5C0* pLocal1 = pArg2;
    Object_143F8B5C0_1 tLocal2;
    Object_143F8B5C0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"DialogMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"ScrollingTextEnd", (void*)16))))
    {
        sub_0000000143F8BB60((Object_143F8BB60*)pArg1);
        return;
    }
    Object_143F8B5C0* pLocal5 = pArg2;
    Object_143F8B5C0_3 tLocal6;
    if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal6, (void*)"InputMessage", (void*)12)))
    {
        sub_0000000143F8BD00(pArg1, (Object_143F8BD00*)pArg2);
        return;
    }
    Object_143F8B5C0* pLocal7 = pArg2;
    Object_143F8B5C0_4 tLocal8;
    Object_143F8B5C0_5 tLocal9;
    void* pLocal10;
    if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal9, (void*)"ScrollController", (void*)16)) && (pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680_Arg(&tLocal8, (void*)"ManualScrollInput", (void*)17))) && !sub_0000000143F8BB10(pArg1))
        return;
    pArg1->OnMessage(pArg2);
}

// 0x0000000143F8B790
void ScrollSpeechPanel_Draw(Object_143F8B790_1* pArg1)
{
    Object_143F8B790 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1.n50), g_00000001489D35D0, 1);
    tLocal1.n10 = strlen((const char*)c_str(&pArg1->n08));
    tLocal1.p18 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1.n50), tLocal1.p18, tLocal1.n10);
    if (!sub_0000000143F8BB10(pArg1))
    {
        sub_000000014033AAB0(&tLocal1.n50);
        return;
    }
    if (pArg1->p170 && pArg1->p170->n10)
    {
        tLocal1.p20 = sub_0000000140335370(&tLocal1);
        tLocal1.p28 = &pArg1->p170->n11;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1.n90, tLocal1.p28, (unsigned long long)tLocal1.p20);
        sub_000000014033DA40(&tLocal1.n90, (void*)"\nSpeech %d / %d\nPixel scroll rate: %d", pArg1->p170->n114 + 1, pArg1->p170->n118, pArg1->n180);
        sub_000000014040DFB0((Object_14040DFB0*)(&tLocal1.nC0));
        tLocal1.nF8 = 1;
        tLocal1.p40 = &tLocal1.n80;
        tLocal1.p30 = sub_0000000140348800();
        tLocal1.p38 = sub_0000000140357790((Object_140357790_1*)(&tLocal1.p30), 2);
        tLocal1.n04 = 0;
        tLocal1.n08 = 0;
        *(Object_143F8B790_3*)(&tLocal1.n60) = *(Object_143F8B790_3*)sub_000000014040D670((Object_14040D670*)tLocal1.p40, tLocal1.p38, (void*)(*(long long*)((char*)&tLocal1 + 4)));
        tLocal1.p48 = c_str(&tLocal1.n90);
        *(Object_143F8B790_3*)(&tLocal1.n70) = *(Object_143F8B790_3*)(&tLocal1.n60);
        sub_000000014158FB40(tLocal1.p48, &tLocal1.n70, &tLocal1.nC0, g_00000001489D2E42);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1.n90));
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1.n50);
}

// 0x0000000143F8BB10
bool sub_0000000143F8BB10(void* pArg1)
{
    return !sub_00000001406C3410() || sub_0000000142A47E70(sub_0000000140580220());
}

// 0x0000000143F8BB60
void sub_0000000143F8BB60(Object_143F8BB60* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ScrollSpeechPanel"));
    sub_0000000140356B90(&tLocal1);
    if (pArg1->p170 && pArg1->p170->p08)
        pArg1->p170->p08(0, 1, pArg1->n17C);
    else
        sub_00000001405FAB40();
    if (pArg1->n17D)
        sub_00000001405F8090();
}

// 0x0000000143F8BD00
void sub_0000000143F8BD00(Widget* pArg1, Object_143F8BD00* pArg2)
{
    ((Widget_in8BD00*)pArg1)->OnMessage(pArg2);
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg2->n88;
    Object_143F8BD00_1 tLocal3;
    Object_143F8BD00_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal3, (void*)"RightMouseButtonDown", (void*)20))))
    {
        ((Widget_in8BD00*)pArg1)->n17C = 1;
        ((Widget_in8BD00*)pArg1)->n17D = 1;
    }
    else
    {
        void* pLocal6 = &pArg2->n88;
        Object_143F8BD00_3 tLocal7;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"KeyDown", (void*)7)) && ((Widget_in8BD00*)pArg1)->p170 && ((Widget_in8BD00*)pArg1)->p170->n10)
        {
            Object_143F8BD00_5* pLocal8 = (Object_143F8BD00_5*)sub_0000000140699530(pArg2);
            if (((Widget_in8BD00*)pArg1)->p168)
            {
                void* pLocal9;
                void* pLocal10;
                switch (pLocal8->n10)
                {
                case 38:
                    ++((Widget_in8BD00*)pArg1)->n180;
                    pLocal10 = ((Widget_in8BD00*)pArg1)->p168;
                    sub_00000001408DB1C0((Object_1408DB1C0*)pLocal10, ((Widget_in8BD00*)pArg1)->p170->n00, ((Widget_in8BD00*)pArg1)->n180);
                    nLocal1 = 1;
                    break;
                case 40:
                    --((Widget_in8BD00*)pArg1)->n180;
                    pLocal9 = ((Widget_in8BD00*)pArg1)->p168;
                    sub_00000001408DB1C0((Object_1408DB1C0*)pLocal9, ((Widget_in8BD00*)pArg1)->p170->n00, ((Widget_in8BD00*)pArg1)->n180);
                    nLocal1 = 1;
                    break;
                case 37:
                    sub_00000001408DB240((Object_1408DB240*)(((Widget_in8BD00*)pArg1)->p168));
                    sub_00000001405F7FF0(1);
                    nLocal1 = 1;
                    break;
                case 39:
                    sub_00000001408DB240((Object_1408DB240*)(((Widget_in8BD00*)pArg1)->p168));
                    sub_00000001405F7FF0(0);
                    nLocal1 = 1;
                    break;
                case 90:
                    ((Widget_in8BD00*)pArg1)->n17D = 1;
                    sub_00000001408DB240((Object_1408DB240*)(((Widget_in8BD00*)pArg1)->p168));
                    sub_00000001405F8100();
                    nLocal1 = 1;
                    break;
                default:
                    ((Widget_in8BD00*)pArg1)->n17D = 1;
                    sub_00000001408DB240((Object_1408DB240*)(((Widget_in8BD00*)pArg1)->p168));
                    nLocal1 = 1;
                }
            }
        }
        else
        {
            void* pLocal11 = &pArg2->n88;
            Object_143F8BD00_6 tLocal12;
            if (sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal12, (void*)"ControllerActionBegin", (void*)21)) && ((Widget_in8BD00*)pArg1)->p170 && ((Widget_in8BD00*)pArg1)->p170->n10)
            {
                Object_143F8BD00_7* pLocal13 = (Object_143F8BD00_7*)sub_0000000140699530(pArg2);
                switch (pLocal13->n10)
                {
                case 23:
                    ((Widget_in8BD00*)pArg1)->n17D = 1;
                    sub_00000001408DB240((Object_1408DB240*)(((Widget_in8BD00*)pArg1)->p168));
                    nLocal1 = 1;
                    break;
                case 17:
                    sub_00000001408DB240((Object_1408DB240*)(((Widget_in8BD00*)pArg1)->p168));
                    sub_00000001405F7FF0(1);
                    nLocal1 = 1;
                    break;
                case 18:
                    sub_00000001408DB240((Object_1408DB240*)(((Widget_in8BD00*)pArg1)->p168));
                    sub_00000001405F7FF0(0);
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
        sub_000000014158F900();
    if (((Widget_in8BD00*)pArg1)->n17D)
        sub_00000001405F8090();
}

// 0x0000000143F8C6D0
void* sub_0000000143F8C6D0(Object_143F8C6D0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D3318;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n17D = 0;
    pArg1->n180 = 0;
    return pArg1;
}

