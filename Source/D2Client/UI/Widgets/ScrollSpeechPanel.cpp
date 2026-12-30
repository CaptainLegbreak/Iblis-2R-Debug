// Source/D2Client/UI/Widgets/ScrollSpeechPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/ProgramTypes.h"
#include "tracy/Tracy.hpp"
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"


struct Buffer;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1408C77A0_3;
struct Object_141618520;
struct Object_143EF3760;
struct Object_143F8B790;
struct Object_143F8B790_2;
struct Object_143F8BD00_4;
struct Object_143F8BD00_5;
struct Object_143F8BD00_7;
struct PropertyStore;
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
struct Object_143F8B790_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x102];
    int n114;                               // 0x114
    int n118;                               // 0x118
};
struct Object_143F8B790_3
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x224];
};
struct Object_143F8B790
{
    char _unk0x00[0x30];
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
struct Object_143F8BD00_7
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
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
extern char g_00000001489D3318[];   // 0x00000001489D3318


extern "C" unsigned long long strlen(const char*);

// 0x0000000143F8B320
void sub_0000000143F8B320(ScrollSpeechPanel* pThis)
{
    pThis->m_scrollSpeechWidget = sub_00000001407A4360(pThis, (void*)"ScrollSpeechWidget");
    void* controller = sub_0000000140FAE990(pThis, (void*)"ScrollController");
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollSpeechPanel.cpp"
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollSpeechPanel.cpp"
    if (BC_VERIFY(controller, "No scroll controller widget declared in data") && BC_VERIFY_TEXT(pThis->m_scrollSpeechWidget, "m_scrollSpeechWidget", "No scrolling speech widget declared in data"))
    {
        void* pLocal2 = pThis->m_scrollSpeechWidget;
        sub_0000000141618520((Widget*)pLocal2, controller);
    }
    sub_00000001415B01F0(pThis);
}

// 0x0000000143F8B400
void sub_0000000143F8B400(ScrollSpeechPanel* pThis)
{
    if ((*(ScrollingSpeechWidget**)&pThis->m_scrollSpeechWidget))
    {
        PropertyStore* pLocal1 = UISystem::GetPropertyStore();
        pThis->p170 = (unsigned short*)sub_0000000143F8C5D0(pLocal1, (void*)0x2515A21977428376);
        ScrollingSpeechWidget* pLocal2 = (*(ScrollingSpeechWidget**)&pThis->m_scrollSpeechWidget);
        int nLocal3 = sub_000000014069E540(pThis);
        int nLocal4 = nLocal3 + sub_00000001408DC000(pThis) + pThis->m_scrollStartOffset;
        sub_0000000143F8CA10((Object_143F8CA10*)pLocal2, nLocal4);
        ScrollingSpeechWidget* pLocal5 = (*(ScrollingSpeechWidget**)&pThis->m_scrollSpeechWidget);
        sub_00000001408DAD00(pLocal5, (int)(*(unsigned short*)pThis->p170));
        pThis->n17C = 0;
        ScrollingSpeechWidget* pLocal6 = (*(ScrollingSpeechWidget**)&pThis->m_scrollSpeechWidget);
        void* pLocal7 = StrGetStringById(*(unsigned short*)pThis->p170);
        pThis->n180 = sub_00000001408DB320(pLocal6, pLocal7);
        pThis->n17D = 0;
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        if (sub_0000000140336790())
            sub_00000001415B5F80((D2UIWidgetStrc*)pThis);
        OnOpened(pThis);
    }
}

// 0x0000000143F8B560
void sub_0000000143F8B560(ScrollSpeechPanel* pThis)
{
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pThis);
    }
    sub_0000000140513140(sub_0000000140512880());
    sub_00000001408DB240((ScrollingSpeechWidget*)pThis->m_scrollSpeechWidget);
    OnClosed(pThis);
}

// 0x0000000143F8B5C0
void sub_0000000143F8B5C0(ScrollSpeechPanel* pThis, Object_14069B370* pArg2)
{
    Object_14069B370* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    Object_140365B90 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"DialogMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"ScrollingTextEnd", (void*)16))))
    {
        sub_0000000143F8BB60(pThis);
        return;
    }
    Object_14069B370* pLocal5 = pArg2;
    Object_140365B90 tLocal6;
    if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal6, (void*)"InputMessage", (void*)12)))
    {
        sub_0000000143F8BD00(pThis, (Object_14069B370*)pArg2);
        return;
    }
    Object_14069B370* pLocal7 = pArg2;
    Object_140365B90 tLocal8;
    Object_140365B90 tLocal9;
    void* pLocal10;
    if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal9, (void*)"ScrollController", (void*)16)) && (pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680_Arg(&tLocal8, (void*)"ManualScrollInput", (void*)17))) && !sub_0000000143F8BB10(pThis))
        return;
    pThis->OnMessage(pArg2);
}

// 0x0000000143F8B790
void ScrollSpeechPanel::Draw() const
{
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollSpeechPanel.cpp"
    ZoneScoped;
    ZoneText((const char*)c_str(&((ScrollSpeechPanel*)this)->n8), strlen((const char*)c_str(&((ScrollSpeechPanel*)this)->n8)));
    if (!sub_0000000143F8BB10(((ScrollSpeechPanel*)this)))
    {
        return;
    }
    if ((Object_143F8B790_2*)p170 && ((Object_143F8B790_2*)p170)->n10)
    {
        Object_143F8B790 tText;
        unsigned char nAllocator;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tText, &((Object_143F8B790_2*)p170)->n11, (unsigned long long)sub_0000000140335370(&nAllocator));
        sub_000000014033DA40(&tText, (void*)"\nSpeech %d / %d\nPixel scroll rate: %d", ((Object_143F8B790_2*)p170)->n114 + 1, ((Object_143F8B790_2*)p170)->n118, n180);
        Object_143F8B790_3 tOptions;
        sub_000000014040DFB0((Object_14040DFB0*)(&tOptions));
        tOptions.n38 = 1;
        D2RectStrc tRect;
        D2RectStrc tScreen;
        void* pLocal1 = &tScreen;
        void* pLocal2 = sub_0000000140348800();
        void* pLocal3 = sub_0000000140357790((D2PointStrc*)(&pLocal2), 2);
        tRect = *(D2RectStrc*)((void*(*)(D2RectStrc*, void*, bcVec2i))sub_000000014040D670)((D2RectStrc*)pLocal1, pLocal3, bcVec2i{ 0, 0 });
        void* pLocal4 = c_str(&tText);
        D2RectStrc tArea = tRect;
        sub_000000014158FB40(pLocal4, &tArea, &tOptions, g_00000001489D2E42);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tText));
    }
    ((ScrollSpeechPanel*)this)->Draw_1415B0380();
}

// 0x0000000143F8BB10
bool sub_0000000143F8BB10(ScrollSpeechPanel* pThis)
{
    return !sub_00000001406C3410() || sub_0000000142A47E70(sub_0000000140580220());
}

// 0x0000000143F8BB60
void sub_0000000143F8BB60(ScrollSpeechPanel* pThis)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ScrollSpeechPanel"));
    sub_0000000140356B90(&tLocal1);
    if ((Object_143F8B790_2*)pThis->p170 && ((Fn_143F8BB60)((Object_143F8B790_2*)pThis->p170)->p08))
        ((Fn_143F8BB60)((Object_143F8B790_2*)pThis->p170)->p08)(0, 1, pThis->n17C);
    else
        sub_00000001405FAB40();
    if (pThis->n17D)
        sub_00000001405F8090();
}

// 0x0000000143F8BD00
void sub_0000000143F8BD00(ScrollSpeechPanel* pThis, Object_14069B370* pArg2)
{
    ((Widget_in8BD00*)pThis)->OnMessage(pArg2);
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg2->n88;
    Object_140365B90 tLocal3;
    Object_140365B90 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal3, (void*)"RightMouseButtonDown", (void*)20))))
    {
        ((Widget_in8BD00*)pThis)->n17C = 1;
        ((Widget_in8BD00*)pThis)->n17D = 1;
    }
    else
    {
        void* pLocal6 = &pArg2->n88;
        Object_140365B90 tLocal7;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"KeyDown", (void*)7)) && ((Widget_in8BD00*)pThis)->p170 && ((Widget_in8BD00*)pThis)->p170->n10)
        {
            Object_143F8BD00_5* pLocal8 = (Object_143F8BD00_5*)sub_0000000140699530(pArg2);
            if (((Widget_in8BD00*)pThis)->p168)
            {
                void* pLocal9;
                void* pLocal10;
                switch (pLocal8->n10)
                {
                case 38:
                    ++((Widget_in8BD00*)pThis)->n180;
                    pLocal10 = ((Widget_in8BD00*)pThis)->p168;
                    sub_00000001408DB1C0((ScrollingSpeechWidget*)pLocal10, ((Widget_in8BD00*)pThis)->p170->n00, ((Widget_in8BD00*)pThis)->n180);
                    nLocal1 = 1;
                    break;
                case 40:
                    --((Widget_in8BD00*)pThis)->n180;
                    pLocal9 = ((Widget_in8BD00*)pThis)->p168;
                    sub_00000001408DB1C0((ScrollingSpeechWidget*)pLocal9, ((Widget_in8BD00*)pThis)->p170->n00, ((Widget_in8BD00*)pThis)->n180);
                    nLocal1 = 1;
                    break;
                case 37:
                    sub_00000001408DB240((ScrollingSpeechWidget*)(((Widget_in8BD00*)pThis)->p168));
                    sub_00000001405F7FF0(1);
                    nLocal1 = 1;
                    break;
                case 39:
                    sub_00000001408DB240((ScrollingSpeechWidget*)(((Widget_in8BD00*)pThis)->p168));
                    sub_00000001405F7FF0(0);
                    nLocal1 = 1;
                    break;
                case 90:
                    ((Widget_in8BD00*)pThis)->n17D = 1;
                    sub_00000001408DB240((ScrollingSpeechWidget*)(((Widget_in8BD00*)pThis)->p168));
                    sub_00000001405F8100();
                    nLocal1 = 1;
                    break;
                default:
                    ((Widget_in8BD00*)pThis)->n17D = 1;
                    sub_00000001408DB240((ScrollingSpeechWidget*)(((Widget_in8BD00*)pThis)->p168));
                    nLocal1 = 1;
                }
            }
        }
        else
        {
            void* pLocal11 = &pArg2->n88;
            Object_140365B90 tLocal12;
            if (sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal12, (void*)"ControllerActionBegin", (void*)21)) && ((Widget_in8BD00*)pThis)->p170 && ((Widget_in8BD00*)pThis)->p170->n10)
            {
                Object_143F8BD00_7* pLocal13 = (Object_143F8BD00_7*)sub_0000000140699530(pArg2);
                switch (pLocal13->n10)
                {
                case 23:
                    ((Widget_in8BD00*)pThis)->n17D = 1;
                    sub_00000001408DB240((ScrollingSpeechWidget*)(((Widget_in8BD00*)pThis)->p168));
                    nLocal1 = 1;
                    break;
                case 17:
                    sub_00000001408DB240((ScrollingSpeechWidget*)(((Widget_in8BD00*)pThis)->p168));
                    sub_00000001405F7FF0(1);
                    nLocal1 = 1;
                    break;
                case 18:
                    sub_00000001408DB240((ScrollingSpeechWidget*)(((Widget_in8BD00*)pThis)->p168));
                    sub_00000001405F7FF0(0);
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
        sub_000000014158F900();
    if (((Widget_in8BD00*)pThis)->n17D)
        sub_00000001405F8090();
}

// 0x0000000143F8C6D0
void* sub_0000000143F8C6D0(ScrollSpeechPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489D3318;
    pThis->m_scrollSpeechWidget = nullptr;
    pThis->p170 = nullptr;
    pThis->m_scrollStartOffset = 0;
    pThis->n17C = 0;
    pThis->n17D = 0;
    pThis->n180 = 0;
    return pThis;
}

