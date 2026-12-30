// Source/D2Client/UI/Widgets/LootFilterRuleDetailsListItem.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "blz/string_view.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"

struct D2LootFilterRuleDetailsListItemStrc                 // LootFilterRuleDetailsListItem, as far as its file uses it
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7A7];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* m_checkbox;                             // 0x850
    void* m_textWidget;                             // 0x858
    void* p860;                             // 0x860
    void* m_backgroundImage;                             // 0x868
    unsigned char n870;                     // 0x870
    char _unk0x871[0x3];
    float f874;                             // 0x874
};


struct Buffer;
struct Class_sub_00000001415D8460;
struct Class_sub_00000001415FBDC0;
struct Class_sub_0000000143F20AE0;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Interface_143F1F7C0;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14069E5A0;
struct Object_1408C77A0_3;
struct Object_1415EF2B0;
struct Object_143EF3760;
struct Object_143F1F3A0_2;
struct Object_143F1F3A0_3;
struct Object_143F1F7C0_2;
struct Object_143F1FC50;
struct Object_143F1FD10;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;

enum class Byte : unsigned char {};

struct Class_sub_00000001415D8460
{
    void sub_00000001415D8460(void*);   // 0x00000001415D8460
};
struct Class_sub_00000001415FBDC0
{
    void sub_00000001415FBDC0(unsigned char);   // 0x00000001415FBDC0
};
struct Class_sub_0000000143F20AE0
{
    void sub_0000000143F20AE0(unsigned short);   // 0x0000000143F20AE0
};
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
struct Interface_143F1F7C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};
struct Object_143F1F3A0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F1F3A0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F1F7C0_2
{
    Object_143F1F7C0_2() = default;
    Object_143F1F7C0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F1FC50
{
    char _unk0x00[0x830];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
};
struct Object_143F1FD10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern char g_00000001489BF314[];   // 0x00000001489BF314
extern char g_00000001489BF4D0[];   // 0x00000001489BF4D0

namespace By_1F7C0
{
Object_143F1F7C0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


// 0x0000000143F1F240
void sub_0000000143F1F240(LootFilterRuleDetailsListItem* pThis)
{
    sub_00000001415B01F0(pThis);
    pThis->m_parentCatContainer = sub_000000014074ADF0(pThis, (void*)"ParentCategoryTemplate");
    pThis->m_subCatContainer = sub_000000014074ADF0(pThis, (void*)"SubCategoryTemplate");
    pThis->m_itemContainer = sub_000000014074ADF0(pThis, (void*)"ItemTemplate");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT_TEXT(pThis->m_parentCatContainer, "m_parentCatContainer");
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT_TEXT(pThis->m_subCatContainer, "m_subCatContainer");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT_TEXT(pThis->m_itemContainer, "m_itemContainer");
    sub_0000000143F1FD10(pThis, (Object_143F1FD10*)pThis->m_parentCatContainer, 0);
    sub_0000000143F1FD10(pThis, (Object_143F1FD10*)pThis->m_subCatContainer, 0);
    sub_0000000143F1FD10(pThis, (Object_143F1FD10*)pThis->m_itemContainer, 0);
}

// 0x0000000143F1F3A0
void sub_0000000143F1F3A0(LootFilterRuleDetailsListItem* pThis, Object_143F1F3A0_2* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_140365B90 tLocal2;
    Object_140365B90 tLocal3;
    void* pLocal4;
    Object_143F1F3A0_2* pLocal5;
    if (sub_00000001415E72F0((D2UIWidgetStrc*)pThis) && (pLocal5 = pArg2, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12))) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50())
    {
        Object_143F1F3A0_3* pLocal6 = (Object_143F1F3A0_3*)sub_0000000140699530(pArg2);
        if (pLocal6->n10 == 2 && pThis->p860)
        {
            sub_00000001416A17F0(pThis->p860);
            sub_0000000143F1FF60(pThis);
            nLocal1 = 1;
        }
        else if (pLocal6->n10 == *(int*)sub_00000001406B7C60(pThis) && pThis->p850)
        {
            sub_00000001416A17F0(pThis->p850);
            nLocal1 = 1;
        }
        if (nLocal1)
            sub_000000014158F900();
    }
    if (!nLocal1)
        sub_00000001416846F0(pThis, pArg2);
}

// 0x0000000143F1F650
void sub_0000000143F1F650(LootFilterRuleDetailsListItem* pThis)
{
    sub_0000000141684C00(pThis);
    if (sub_0000000140336790())
    {
        sub_0000000143F1FF60(pThis);
    }
}

// 0x0000000143F1F690
void sub_0000000143F1F690(LootFilterRuleDetailsListItem* pThis)
{
    sub_0000000141684CD0(pThis);
    if (sub_0000000140336790())
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            sub_00000001415DE6A0(pLocal1, 2);
            sub_00000001415DE6A0(pLocal1, *(int*)sub_00000001406B7C60(pThis));
        }
    }
}

// 0x0000000143F1F700
void* sub_0000000143F1F700(Object_143F1FC50* pArg1, void* pArg2, unsigned char nArg3)
{
    Widget* widgetContainer = (Widget*)sub_0000000143F1FC50(pArg1, nArg3);
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT(widgetContainer);
    Widget* pLocal1 = FindTile_140496060(widgetContainer, (char const*)"Image");
    if (pLocal1)
    {
        GetRect(pLocal1, pArg2);
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_000000014041BE00(pArg2);
    return pArg2;
}

// 0x0000000143F1F7C0
void sub_0000000143F1F7C0(D2LootFilterRuleDetailsListItemStrc* pArg1, void* entryData)
{
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    if (!BC_VERIFY_TEXT(entryData && sub_0000000143F20A60(entryData), "entryData && entryData->GetCategoryDetails()"))
    {
        return;
    }
    ((LootFilterRuleDetailsListItem*)pArg1)->sub_0000000143F1FD80((unsigned char)sub_0000000143F20AA0(entryData));
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT_TEXT(pArg1->m_checkbox, "m_checkbox");
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT_TEXT(pArg1->m_textWidget, "m_textWidget");
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT_TEXT(pArg1->m_backgroundImage, "m_backgroundImage");
    ((Class_sub_00000001415D8460*)(((void*)(pArg1->m_textWidget))))->sub_00000001415D8460(((void*)(sub_0000000143F20AC0(entryData))));
    D2StringStrc tLocal3;
    unsigned char nLocal4;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, sub_00000001415EF2B0((Widget*)pArg1->m_textWidget) && !sub_0000000140C613B0(sub_0000000143F20AC0(entryData)) ? (void*)sub_0000000140396840(sub_0000000143F20AC0(entryData)) : (void*)g_00000001489BF314, (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_0000000141614940((Widget*)pArg1, &tLocal3);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    ((Class_sub_0000000143F20AE0*)(((void*)(pArg1->m_checkbox))))->sub_0000000143F20AE0(((unsigned short)((unsigned short)sub_00000001415A2C20((Widget*)pArg1))));
    void* pLocal7 = pArg1->m_backgroundImage;
    sub_000000014069E5A0((AbstractImageWidget*)pLocal7, (E8)sub_0000000143F20A80(entryData) == E8() ? pArg1->f874 : (*(float*)&pArg1->n870));
    if (pArg1->p860)
    {
        void* pLocal8 = pArg1->p860;
        unsigned short nLocal9 = (unsigned short)sub_00000001415A2C20((Widget*)pArg1);
        D2WidgetMessageStrc tLocal11;
        void* pLocal10 = ((void*(*)(void*, Object_143F1F7C0_2, Object_143F1F7C0_2, void*))sub_0000000143EF8CB0)(&tLocal11, By_1F7C0::sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), By_1F7C0::sub_000000014035B680_Arg((void*)"ExpandCategory", (void*)14), &nLocal9);
        sub_00000001406A3DF0((ButtonWidget*)pLocal8, pLocal10);
        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal11));
        ((Class_sub_00000001415FBDC0*)(((void*)(pArg1->p860))))->sub_00000001415FBDC0(((unsigned char)((unsigned char)((Interface_143F1F7C0*)entryData)->vf5())));
    }
    sub_0000000143F1FC00((D2LootFilterRuleDetailsListItemStrc*)pArg1, (unsigned char)sub_0000000143F20A80(entryData));
}

// 0x0000000143F1FC00
void sub_0000000143F1FC00(D2LootFilterRuleDetailsListItemStrc* pArg1, unsigned char nArg2)
{
    if (pArg1->m_checkbox)
    {
        void* pLocal1 = pArg1->m_checkbox;
        sub_0000000143F1EC50(pLocal1, nArg2);
    }
}

// 0x0000000143F1FC50
void* sub_0000000143F1FC50(Object_143F1FC50* pArg1, unsigned char nArg2)
{
    void* pLocal1 = nullptr;
    switch (Byte(nArg2))
    {
    case Byte(0):
        pLocal1 = pArg1->p830;
        break;
    case Byte(1):
        pLocal1 = pArg1->p838;
        break;
    case Byte(2):
    case Byte(3):
        pLocal1 = pArg1->p840;
        break;
    default:
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
        BC_ASSERT(false, "unknown rule detail list entry type");
        pLocal1 = nullptr;
    }
    return pLocal1;
}

// 0x0000000143F1FD10
void sub_0000000143F1FD10(void* pArg1, Object_143F1FD10* pArg2, unsigned char nArg3)
{
    if (pArg2)
    {
        pArg2->Slot9(*(bool*)&nArg3);
        pArg2->Slot10(*(bool*)&nArg3);
    }
}

// 0x0000000143F1FD80
void LootFilterRuleDetailsListItem::sub_0000000143F1FD80(unsigned char nArg2)
{
    Widget* pLocal1 = (Widget*)sub_0000000143F1FC50((Object_143F1FC50*)this, nArg2);
    if ((Widget*)m_activeContainer == pLocal1)
    {
        unsigned char nLocal2 = Byte(nArg2) != Byte(3) ? true : false;
        sub_0000000143F1FD10(this, (Object_143F1FD10*)m_activeContainer, nLocal2);
        return;
    }
    sub_0000000143F1FD10(this, (Object_143F1FD10*)m_activeContainer, 0);
    m_activeContainer = pLocal1;
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    BC_ASSERT(m_activeContainer);
    if (m_activeContainer)
    {
        Widget* pLocal3 = (Widget*)m_activeContainer;
        p850 = sub_0000000143F20490(pLocal3, (void*)"FilterItemToggle");
        Widget* pLocal4 = (Widget*)m_activeContainer;
        p858 = sub_000000014069D660(pLocal4, (void*)"Name");
        Widget* pLocal5 = (Widget*)m_activeContainer;
        p860 = sub_000000014074ADB0(pLocal5, (void*)"CategoryExpandButton");
        Widget* pLocal6 = (Widget*)m_activeContainer;
        p868 = FindTile_140496060(pLocal6, (char const*)"Image");
        unsigned char nLocal7 = Byte(nArg2) != Byte(3) ? true : false;
        sub_0000000143F1FD10(this, (Object_143F1FD10*)m_activeContainer, nLocal7);
    }
}

// 0x0000000143F1FF60
void sub_0000000143F1FF60(LootFilterRuleDetailsListItem* pThis)
{
    if (!(Object_14074C0B0*)pThis->p860)
        return;
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2;
        if (!sub_000000014074C0B0((ToggleButtonWidget*)pThis->p860))
            pLocal2 = StrGetStringByKey(blz::string_view("LootFilterExpandCategory"));
        else
            pLocal2 = StrGetStringByKey(blz::string_view("LootFilterCollapseCategory"));
        void* pLocal3 = pLocal2;
        StringView_1406013D0 tLocal4;
        unsigned char nLocal5;
        ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)pLocal3, (unsigned long long)sub_0000000140335370(&nLocal5));
        sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal4));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    }
}

// 0x0000000143F204D0
void* sub_0000000143F204D0(LootFilterRuleDetailsListItem* pThis, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489BF4D0;
    pThis->m_parentCatContainer = nullptr;
    pThis->m_subCatContainer = nullptr;
    pThis->m_itemContainer = nullptr;
    pThis->m_activeContainer = nullptr;
    pThis->p850 = nullptr;
    pThis->p858 = nullptr;
    pThis->p860 = nullptr;
    pThis->p868 = nullptr;
    return pThis;
}
