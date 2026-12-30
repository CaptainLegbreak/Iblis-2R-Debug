// Source/D2Client/UI/Widgets/LootFilterMiscItemPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "blz/string_view.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Buffer;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Interface_143F2C1F0;
struct Interface_143F2C1F0_1;
struct Object_1415DAAE0;
struct Object_143F2BEB0;
struct Object_143F2BEB0_3;
struct Object_143F2C650_2;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415FBD30_Object;


struct Interface_143F2C1F0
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
};
struct Interface_143F2C1F0_1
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
struct Object_143F2BEB0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F2BEB0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F2C650_2
{
    void* _unk0x00[2];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489C0E44[];   // 0x00000001489C0E44
extern char g_00000001489C0F88[];   // 0x00000001489C0F88


// 0x0000000143F2BB80
void LootFilterMiscItemPanel::sub_0000000143F2BB80()
{
    ((LootFilterItemPanel*)this)->sub_0000000143F26560();
    m_goldToggle = sub_000000014074ADB0(this, (void*)"FilterGoldToggle");
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    BC_ASSERT(m_goldToggle);
    m_goldSlider = (Object_1415FF800*)sub_0000000140762AD0(this, (void*)"GoldSlider");
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    BC_ASSERT(m_goldSlider);
    if (m_goldSlider)
    {
        Object_1415FF800* pLocal1 = (Object_1415FF800*)m_goldSlider;
        sub_00000001415FF800(pLocal1, 1);
        Object_1415FF800* pLocal2 = (Object_1415FF800*)m_goldSlider;
        sub_00000001415FF7E0((Object_1415FF7E0*)pLocal2, 0x186A0);
    }
    m_goldDescriptionTxt = sub_000000014069D660(this, (void*)"GoldDescription");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    BC_ASSERT(m_goldDescriptionTxt);
    m_sliderText = sub_000000014069D660(this, (void*)"SliderText");
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    BC_ASSERT(m_sliderText);
    m_goldSliderWrapper = sub_00000001406A2C30(this, (void*)"GoldSliderWrapper");
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    BC_ASSERT(m_goldSliderWrapper);
    if (m_goldSliderWrapper)
        n1B0 = sub_0000000140847840(m_goldSliderWrapper);
}

// 0x0000000143F2BDB0
void sub_0000000143F2BDB0(LootFilterMiscItemPanel* pThis)
{
    sub_0000000143F26680(pThis);
    if (!pThis->m_viewModel || !pThis->m_goldSlider || !(sub_00000001415FBD30_Object*)pThis->m_goldToggle || !pThis->m_sliderText)
        return;
    Object_140471D70* pLocal1 = (Object_140471D70*)sub_0000000143F252F0(pThis->m_viewModel);
    if (pLocal1)
    {
        bool bLocal2 = sub_00000001406463F0(pLocal1);
        sub_00000001415FBD30_Object* pLocal3 = (sub_00000001415FBD30_Object*)pThis->m_goldToggle;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal3, bLocal2);
        void* pLocal4 = pThis->m_goldSlider;
        int nLocal5 = sub_00000001406FA500((Object_140471D70*)pLocal1);
        sub_0000000141697CE0(pLocal4, nLocal5, 1, 1);
        sub_0000000143F2C1F0(pThis, bLocal2);
    }
    sub_0000000143F2C530(pThis);
}

// 0x0000000143F2BEB0
void sub_0000000143F2BEB0(LootFilterMiscItemPanel* pThis, Object_143F2BEB0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F2BEB0* pLocal2 = pArg2;
    Object_140365B90 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterItemPanelMessage", (void*)26)))
    {
        nLocal1 = 1;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xF5F6752C90E6FAFDULL:
            pThis->sub_0000000143F2C360();
            break;
        case 0x7C061A606D12283ULL:
            pThis->sub_0000000143F2C460();
            break;
        case 0x3D936D07308F518AULL:
            sub_0000000143F2C530(pThis);
            break;
        case 0xA72F7BAE7B42BF96ULL:
            sub_0000000143F2C610(pThis);
            break;
        default:
            sub_0000000143F267B0(pThis, pArg2);
        }
    }
    else
    {
        Object_143F2BEB0* pLocal4 = pArg2;
        Object_140365B90 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_143F2BEB0_3* pLocal6 = (Object_143F2BEB0_3*)sub_0000000140699530(pArg2);
            void* pLocal7 = &pArg2->n88;
            Object_140365B90 tLocal8;
            if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"ControllerActionBegin", (void*)21)) && (pLocal6->n10 == 23 || pLocal6->n10 == 0) && sub_00000001415E72F0((*(D2UIWidgetStrc **)&(pThis)->m_goldSlider)))
            {
                sub_00000001415E7330((pThis)->m_goldSliderWrapper);
                sub_000000014158F900();
                nLocal1 = 1;
            }
        }
    }
    if (!nLocal1)
        sub_0000000143F267B0(pThis, pArg2);
}

// 0x0000000143F2C1F0
void sub_0000000143F2C1F0(LootFilterMiscItemPanel* pThis, unsigned char nArg2)
{
    if (nArg2)
    {
        ((Interface_143F2C1F0*)pThis->m_goldSlider)->vf25();
        sub_0000000143F2C650(pThis);
        if (pThis->m_goldSliderWrapper && sub_0000000140336790())
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pThis->m_goldSliderWrapper);
            ((Interface_143F2C1F0_1*)pThis->m_goldSliderWrapper)->vf10(1);
        }
        return;
    }
    ((Interface_143F2C1F0*)pThis->m_goldSlider)->vf24();
    void* pLocal1 = pThis->m_sliderText;
    Object_14037A410 tLocal2;
    sub_0000000140384160((Object_140384160*)(&tLocal2), g_00000001489C0E44);
    sub_00000001415D8460((TextBoxWidget*)pLocal1, &tLocal2);
    if (pThis->m_goldSliderWrapper && sub_0000000140336790())
    {
        sub_00000001415DAAE0((Widget*)pThis->m_goldSliderWrapper);
        ((Interface_143F2C1F0_1*)pThis->m_goldSliderWrapper)->vf10(0);
    }
}

// 0x0000000143F2C360
void LootFilterMiscItemPanel::sub_0000000143F2C360()
{
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    if (BC_VERIFY(m_goldToggle && m_viewModel && m_goldSlider && m_sliderText))
    {
        bool bLocal1 = sub_000000014074C0B0((ToggleButtonWidget*)m_goldToggle);
        void* pLocal2 = m_viewModel;
        int nLocal3 = sub_00000001407715D0((SliderWidget*)m_goldSlider);
        sub_0000000143FB49E0((Object_143FB49E0*)pLocal2, bLocal1, nLocal3);
        void* pLocal4 = m_viewModel;
        sub_0000000143FB5220(pLocal4, 1);
        sub_0000000143F2C1F0(this, bLocal1);
    }
}

// 0x0000000143F2C460
void LootFilterMiscItemPanel::sub_0000000143F2C460()
{
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    if (BC_VERIFY(m_goldToggle && m_viewModel && m_goldSlider))
    {
        void* pLocal1 = m_viewModel;
        int nLocal2 = sub_00000001407715D0((SliderWidget*)m_goldSlider);
        bool bLocal3 = sub_000000014074C0B0((ToggleButtonWidget*)m_goldToggle);
        sub_0000000143FB49E0((Object_143FB49E0*)pLocal1, bLocal3, nLocal2);
        sub_0000000143F2C650(this);
    }
}

// 0x0000000143F2C530
void sub_0000000143F2C530(LootFilterMiscItemPanel* pThis)
{
    Object_140471D70* pLocal1 = (Object_140471D70*)sub_0000000143F252F0(pThis->m_viewModel);
    if (pLocal1)
    {
        void* pLocal2 = pThis->m_goldDescriptionTxt;
        void* pLocal3;
        if (sub_0000000140646410(pLocal1))
        {
            pLocal3 = StrGetStringByKey(blz::string_view("LootFilterShowGoldDesc"));
        }
        else
        {
            pLocal3 = StrGetStringByKey(blz::string_view("LootFilterHideGoldDesc"));
        }
        D2StringViewStrc tLocal8;
        sub_0000000140384160((Object_140384160*)(&tLocal8), pLocal3);
        sub_00000001415D8460(pLocal2, &tLocal8);
    }
}

// 0x0000000143F2C610
void sub_0000000143F2C610(LootFilterMiscItemPanel* pThis)
{
    if (sub_0000000140336790() && pThis->m_goldSlider)
        sub_00000001415E7330(pThis->m_goldSlider);
}

// 0x0000000143F2C650
void sub_0000000143F2C650(LootFilterMiscItemPanel* pThis)
{
    if (pThis->m_sliderText)
    {
        void* pLocal1 = pThis->m_sliderText;
        D2StringStrc tLocal3;
        void* pLocal2 = sub_000000014376F6D0(&tLocal3, sub_00000001407715D0((SliderWidget*)pThis->m_goldSlider));
        Object_143F2C650_2 tLocal4;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal4);
        sub_00000001415D8460((TextBoxWidget*)pLocal1, &tLocal4);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
        if (pThis->m_goldSliderWrapper && sub_0000000140336790())
        {
            sub_00000001415D8BF0(pThis->m_sliderText);
            void* pLocal5 = pThis->m_goldSliderWrapper;
            int nLocal6 = sub_0000000140847840(pThis->m_sliderText) + pThis->n1B0;
            sub_00000001415B0C80((Widget*)pLocal5, nLocal6);
        }
    }
}

// 0x0000000143F2CA70
void* sub_0000000143F2CA70(LootFilterMiscItemPanel* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143F270B0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C0F88;
    pThis->m_goldToggle = 0;
    pThis->m_goldSlider = 0;
    pThis->m_sliderText = 0;
    pThis->m_goldDescriptionTxt = 0;
    pThis->m_goldSliderWrapper = 0;
    return pThis;
}
