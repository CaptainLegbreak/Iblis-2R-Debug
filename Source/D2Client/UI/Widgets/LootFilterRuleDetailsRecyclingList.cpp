// Source/D2Client/UI/Widgets/LootFilterRuleDetailsRecyclingList.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "Fog/NarrowCast.h"
#include "bc/assert.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct Interface_143F217B0;
struct Interface_143F21C10;
struct Interface_143F21C10_1;
struct Interface_143F22420;
struct Interface_143F22420_1;
struct Interface_143F22420_2;
struct Object_141614900;
struct Object_141687830_1;
struct Object_143F217B0_1;
struct Object_143F217B0_2;
struct Object_143F217B0_5;
struct Object_143F21C10;
struct Object_143F22030;
struct Object_143F22330;
struct Object_143F22420;
struct Object_143F227E0;
struct Object_143F24C60;
struct Object_143F250C0;
struct Object_143F25190_1;
struct Object_143F25310;
struct TypeField;
struct sub_00000001406FA4C0_Object;

enum class Byte : unsigned char {};

struct Interface_143F217B0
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
    virtual bool vf11();
};
struct Interface_143F21C10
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
    virtual void vf20(int);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual int vf25();
};
struct Interface_143F21C10_1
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
struct Interface_143F22420
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};
struct Interface_143F22420_1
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
    virtual bool vf11();
};
struct Interface_143F22420_2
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
    virtual int vf25();
};
struct Object_141614900
{
    char _unk0x00[0x300];
    void* p300;                             // 0x300
};
struct Object_141687830_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F217B0_1
{
    void* _unk0x00[2];
};
struct Object_143F217B0_2
{
    void* p00;                          // 0x00
};
struct Object_143F217B0_5
{
    void* p00;                          // 0x00
};
struct Object_143F21C10
{
    char _unk0x00[8];
};
struct Object_143F22030
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_143F22330
{
    char _unk0x00[0x320];
    void* p320;                             // 0x320
};
struct Object_143F22420
{
    int n00;                            // 0x00
};
struct Object_143F227E0
{
    void* _unk0x00[2];
};
struct Object_143F24C60
{
    void* p00;                          // 0x00
};
struct Object_143F250C0
{
    char aData[0x338];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F250C0(void* pFirst, void* pSecond);   // 0x0000000143F24630
};
struct Object_143F25190_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_143F25310
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct sub_0000000143F24730
{
    sub_0000000143F24730(void*);   // 0x0000000143F24730
    ~sub_0000000143F24730();   // 0x0000000143F24910
    void* _unk0x00[1];
};

extern char g_00000001489BFF20[];   // 0x00000001489BFF20
extern char g_00000001489BFF1C[];   // 0x00000001489BFF1C


void* sub_0000000143F24C60(Object_143F24C60* pArg1, void* pArg2, unsigned int nArg3);
Object_143F250C0* sub_0000000143F250C0(void* pOwner, void* pFirst, void* pSecond);


struct Object_1415A32A0;
struct Object_143F21090;
struct Object_143F21090_1;
struct Object_143F21090_2;
struct Object_143F21090_3;
struct Widget_in21090;
struct Object_143F21090_3
{
    char _unk0x00[0x10];
};
struct Object_143F21090_2
{
    void* _unk0x00[2];
};
struct Object_143F21090_1
{
    void* _unk0x00[6];
};
struct Object_143F21090
{
    void* _unk0x00[5];
};
struct Object_1415A32A0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x1EC];
    int n2CC;                               // 0x2CC
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x37];
    Widget_in21090* m_topScrollViewItems;           // 0x320
    Object_143F21090_3 t328;                // 0x328
};
struct Widget_in21090
{
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};

// 0x0000000143F21090
void LootFilterRuleDetailsRecyclingList::sub_0000000143F21090()
{
    sub_0000000141685210((RecyclingListWidget*)this);
    void* pLocal1;
    sub_0000000143F24240(&pLocal1, this);
    Object_143F21090 tLocal2;
    Object_143F21090* pLocal3 = &tLocal2;
    sub_00000001415A32F0(this, sub_0000000143F235A0(pLocal3, pLocal1));
    void* pLocal4;
    sub_0000000143F242A0(&pLocal4, this);
    Object_143F21090_1 tLocal5;
    Object_143F21090_1* pLocal6 = &tLocal5;
    sub_00000001415A32A0((Widget*)this, sub_0000000143F236B0(pLocal6, pLocal4));
    m_topScrollViewItems = (Widget_in21090*)sub_0000000143F23D20(this, (void*)"TopScrollViewItems");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    BC_ASSERT(m_topScrollViewItems);
    sub_00000001415B1520(this, (Widget_in21090*)m_topScrollViewItems, pD8);
    void* pLocal7 = &((Object_1415A32A0*)this)->n2D0;
    Widget_in21090* pLocal8 = (Widget_in21090*)m_topScrollViewItems;
    sub_0000000143F25AE0(pLocal7, sub_000000014168C120(&((Object_1415A32A0*)this)->n2D0), &pLocal8);
    Widget_in21090* pLocal9 = (Widget_in21090*)m_topScrollViewItems;
    Object_143F21090_2 tLocal10;
    ((Object_1415A32A0*)this)->t328 = *(Object_143F21090_3*)pLocal9->GetBoundingRectOfChildren(&tLocal10);
    void* pLocal11 = &n2E8;
    sub_00000001415F6180(pLocal11, &n328);
    n2CC = 1;
}

// 0x0000000143F21290
int sub_0000000143F21290(LootFilterRuleDetailsRecyclingList* pThis)
{
    if (pThis->m_viewModel)
    {
        void* pLocal1 = pThis->m_viewModel;
        return sub_0000000140382210((unsigned long long)(sub_0000000143FB4990((Object_143FB35E0*)pLocal1, pThis->m_listType)));
    }
    return 0;
}

// 0x0000000143F212F0
void* sub_0000000143F212F0()
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    BC_ASSERT_TEXT(("RecyclingListWidget")[0] == '\0' || sub_00000001415A73B0((void*)"RecyclingListWidget"), "(\"RecyclingListWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"RecyclingListWidget\")", "TypeDesc for base type '" "RecyclingListWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "horizontalItemPadding", TYPE_NONE(0), 780, nullptr, 4, -1, -1 },
        { "numItemColumns", TYPE_NONE(0), 784, nullptr, 4, -1, -1 },
        { "parentCategoryOffset", TYPE_NONE(0), 788, nullptr, 4, -1, -1 },
        { "subCategoryOffset", TYPE_NONE(0), 792, nullptr, 4, -1, -1 },
        { "itemOffset", TYPE_NONE(0), 796, nullptr, 4, -1, -1 },
        { "listType", 5, 776, TYPE_OF("RuleDetailListType"), 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F24730 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F21700
int sub_0000000143F21700(LootFilterRuleDetailsRecyclingList* pThis, void* pArg2)
{
    if (pThis->m_listType == 1)
        return sub_0000000143F25190((Object_143F25190*)pArg2);
    else
    {
        void* pLocal1 = sub_0000000143F25290(pThis);
        sub_00000001406FA4C0_Object** pLocal2 = (sub_00000001406FA4C0_Object**)(&pLocal1);
        if (*pLocal2 && sub_00000001406461D0(*pLocal2) && sub_0000000143F25430(pArg2))
            return sub_0000000140382210((unsigned long long)(sub_0000000143F26540(sub_00000001406FA4C0(*pLocal2))));
        return sub_0000000143F25190((Object_143F25190*)pArg2);
    }
}

// 0x0000000143F217B0
void* sub_0000000143F217B0(LootFilterRuleDetailsRecyclingList* pThis, Object_1403D44C0* pArg2, int index)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    BC_ASSERT_TEXT(GetGeneratedItemCount(pThis) > 0 && index > 0 && index < GetGeneratedItemCount(pThis), "GetGeneratedItemCount() > 0 && index > 0 && index < GetGeneratedItemCount()", "Index out of bounds");
    void* pLocal2;
    if (pThis->m_viewModel)
    {
        void* pLocal1 = pThis->m_viewModel;
        pLocal2 = sub_0000000143FB47B0(pLocal1, *(unsigned short*)&index);
    }
    else
    {
        pLocal2 = 0;
    }
    void* listEntry = pLocal2;
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    if (!BC_VERIFY_TEXT(listEntry && pThis->m_template, "listEntry && m_template"))
    {
        __stosb((unsigned char*)pArg2, 0, 8);
        return pArg2;
    }
    int nLocal4 = sub_0000000143F21700(pThis, listEntry);
    unsigned char nLocal5 = (unsigned char)((Interface_143F217B0*)listEntry)->vf11();
    unsigned char nLocal6 = (unsigned char)(nLocal5 % nLocal4);
    void* pLocal9;
    if (!nLocal6 || ((E8)(unsigned char)sub_0000000143F20AA0(listEntry) != (E8)2 && (E8)(unsigned char)sub_0000000143F20AA0(listEntry) != (E8)3))
    {
        Object_143F217B0_1 tLocal8;
        void* pLocal7 = sub_0000000141687A80(pThis, (Object_141687A80_1*)(&tLocal8), index - 1);
        void* pLocal10;
        pLocal9 = ((Object_143F217B0_2*)sub_000000014160FC60(pLocal7, &pLocal10))->p00;
        void* pLocal11 = pThis->m_template;
        D2RectStrc tLocal12;
        *(int*)((char*)&pLocal9 + 0) = sub_000000014041E520(GetRect((Widget*)pLocal11, (D2RectStrc*)(&tLocal12))) + sub_0000000143F22380(pThis, (unsigned char)sub_0000000143F20AA0(listEntry));
    }
    else
    {
        Object_141687A80_1 tLocal14;
        void* pLocal13 = sub_0000000141687A80(pThis, (Object_141687A80_1*)(&tLocal14), index - 1);
        void* pLocal15;
        pLocal9 = ((Object_143F217B0_5*)sub_000000014168BE20(pLocal13, &pLocal15))->p00;
        *(int*)((char*)&pLocal9 + 0) += pThis->m_horizontalItemPadding;
    }
    pArg2->p00 = pLocal9;
    return pArg2;
}

// 0x0000000143F21A50
void LootFilterRuleDetailsRecyclingList::sub_0000000143F21A50(void* pArg2, unsigned int nArg3)
{
    void* rdListItem = sub_0000000143F238A0(pArg2);
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    if (!BC_VERIFY(rdListItem && m_viewModel))
        return;
    void* pLocal1 = m_viewModel;
    void* pLocal2 = sub_0000000143FB47B0(pLocal1, (unsigned short)nArg3);
    if (pLocal2)
        sub_0000000143F1F7C0((D2LootFilterRuleDetailsListItemStrc*)rdListItem, pLocal2);
}

// 0x0000000143F21B00
void* LootFilterRuleDetailsRecyclingList::sub_0000000143F21B00(void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = sub_00000001416A3630(this);
    Object_143F1FC50* ruleDetailsWidget = (Object_143F1FC50*)sub_0000000143F238A0(pLocal1);
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    if (!BC_VERIFY(m_viewModel && ruleDetailsWidget))
    {
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_000000014041BE00(pArg2);
        return pArg2;
    }
    void* pLocal2 = m_viewModel;
    void* pLocal3 = sub_0000000143FB47B0(pLocal2, (unsigned short)nArg3);
    if (pLocal3)
    {
        sub_0000000143F1F700(ruleDetailsWidget, pArg2, sub_0000000143F20AA0(pLocal3));
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_000000014041BE00(pArg2);
    return pArg2;
}

// 0x0000000143F21C10
void sub_0000000143F21C10(LootFilterRuleDetailsRecyclingList* pThis)
{
    int nLocal1 = ((Interface_143F21C10*)pThis)->vf25();
    Object_143F21C10 tLocal2;
    sub_00000001404443E0(&tLocal2, &pThis->n118);
    int nLocal3 = sub_000000014069E540(pThis->pD8);
    int nLocal4 = sub_00000001416891F0(pThis);
    ((Interface_143F21C10*)pThis)->vf23();
    if (pThis->m_topScrollViewItems)
    {
        void* pLocal5 = pThis->m_topScrollViewItems;
        sub_00000001415B0A30((Widget*)pLocal5, &pThis->n328);
        ((Interface_143F21C10_1*)pThis->m_topScrollViewItems)->vf9(1);
        ((Interface_143F21C10_1*)pThis->m_topScrollViewItems)->vf10(1);
        void* pLocal6 = &pThis->n2E8;
        sub_00000001415F6180(pLocal6, &pThis->n328);
        pThis->n2CC = 1;
    }
    int nLocal7 = 1;
    for (; nLocal7 < nLocal1; ++nLocal7)
    {
        ((Interface_143F21C10*)pThis)->vf20(nLocal7);
    }
    int nLocal8 = sub_00000001416891F0(pThis);
    float fLocal9 = 0.0f;
    if ((float)nLocal8 != 0.0f)
    {
        unsigned char nLocal10 = nLocal4 >= 0 ? true : false;
        unsigned char nLocal11 = nLocal8 >= 0 ? true : false;
        int nLocal12 = !nLocal10 && nLocal11 ? sub_000000014069E540(pThis->pD8) : nLocal3;
        fLocal9 = bcAbs((float)nLocal12 / (float)nLocal8);
    }
    if (pThis->pC0)
    {
        void* pLocal13 = pThis->pC0;
        sub_00000001416172B0((Widget*)pLocal13, fLocal9, 1);
    }
    else
    {
        sub_0000000141686FC0(pThis, fLocal9);
    }
    if (sub_0000000140561820(&tLocal2) && ((Object_140551CD0_3*)sub_00000001405628F0(&tLocal2))->n00 >= 1 && ((Object_140551CD0_3*)sub_00000001405628F0(&tLocal2))->n00 < nLocal1)
    {
        sub_00000001416872D0(pThis, ((Object_140551CD0_3*)sub_00000001405628F0(&tLocal2))->n00, 0, 2);
    }
    sub_0000000140446210(&tLocal2);
}

// 0x0000000143F21F90
void sub_0000000143F21F90(LootFilterRuleDetailsRecyclingList* pThis, int nArg2)
{
    if (sub_0000000140336790())
    {
        int nLocal1 = 1;
        if (sub_0000000143F23820(&pThis->n118, &nLocal1) && !nArg2 && pThis->m_topScrollViewItems)
        {
            sub_00000001416872D0(pThis, 0, 0, 2);
            sub_0000000143F20D00((RuleDetailsListItemContainer*)pThis->m_topScrollViewItems);
            return;
        }
    }
    sub_0000000141688C40(pThis, nArg2);
}

// 0x0000000143F22030
void sub_0000000143F22030(LootFilterRuleDetailsRecyclingList* pThis, Object_141687830_1* pArg2)
{
    int nLocal1 = sub_0000000141614900((Object_141614900*)pThis);
    if (!pThis->m_viewModel || nLocal1 < 0)
    {
        sub_0000000141687830(pThis, pArg2);
        return;
    }
    void* pLocal2 = pThis->m_viewModel;
    Object_143F25310* pLocal3 = (Object_143F25310*)sub_0000000143FB47B0(pLocal2, (unsigned short)nLocal1);
    if (!pLocal3)
    {
        sub_0000000141687830(pThis, pArg2);
        return;
    }
    if (sub_0000000143F25310(pLocal3))
    {
        switch (pArg2->n10)
        {
        case 15:
        case 16:
            sub_0000000143F22420(pThis, (Object_143F22420*)(&pArg2->n10), pLocal3);
            break;
        case 17:
        case 18:
            sub_0000000143F227E0(pThis, &pArg2->n10);
        }
        return;
    }
    unsigned char nLocal4 = 0;
    void* pLocal5 = pThis->m_viewModel;
    Object_143F25310* pLocal6 = (Object_143F25310*)sub_0000000143FB47B0(pLocal5, (unsigned short)(nLocal1 - 1));
    if (pLocal6 && pArg2->n10 == 15 && (sub_0000000143F25310(pLocal6) || Byte(sub_0000000143F20AA0(pLocal6)) == Byte(3)))
    {
        int numItemCol = sub_0000000143F21700(pThis, pLocal6);
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
        BC_ASSERT(numItemCol > 0);
        Object_143F22030* pLocal7 = (Object_143F22030*)sub_0000000143F25270(pLocal6);
        int nLocal8 = (int)((unsigned long long)(long long)pLocal7->Slot8() % (long long)numItemCol);
        if (nLocal8 == 0)
            nLocal8 = numItemCol;
        void* pLocal9 = pThis->m_viewModel;
        pLocal6 = (Object_143F25310*)sub_0000000143FB47B0(pLocal9, (unsigned short)(nLocal1 - nLocal8));
        while (pLocal6 && Byte(sub_0000000143F20AA0(pLocal6)) == Byte(3))
        {
            nLocal8 += numItemCol;
            void* pLocal10 = pThis->m_viewModel;
            pLocal6 = (Object_143F25310*)sub_0000000143FB47B0(pLocal10, (unsigned short)(nLocal1 - nLocal8));
        }
        nLocal4 = 1;
        sub_00000001416872D0(pThis, nLocal1 - nLocal8, 0, 2);
        sub_000000014158F900();
    }
    if (!nLocal4)
        sub_0000000141687830(pThis, pArg2);
}

// 0x0000000143F22330
void sub_0000000143F22330(void* pArg1)
{
    if (((Object_143F22330*)pArg1)->p320)
    {
        sub_00000001416872D0(pArg1, 0, 0, 2);
        sub_0000000143F20CC0((Object_143F20CC0*)(((Object_143F22330*)pArg1)->p320));
    }
}

// 0x0000000143F22380
int sub_0000000143F22380(LootFilterRuleDetailsRecyclingList* pThis, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        return pThis->m_parentCategoryOffset;
    case Byte(1):
        return pThis->m_subCategoryOffset;
    case Byte(2):
    case Byte(3):
        return pThis->m_itemOffset;
    }
    ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"LootFilterRuleDetailsRecyclingList", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp", 313, (char const*)"Unrecognized entry type, returning default offset");
    return 0;
}

// 0x0000000143F22420
void sub_0000000143F22420(LootFilterRuleDetailsRecyclingList* pThis, Object_143F22420* pArg2, void* pArg3)
{
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    BC_ASSERT_TEXT((pArg2->n00 == 16 || pArg2->n00 == 15), "direction == ControllerAction::NavigateDown || direction == ControllerAction::NavigateUp");
    if (!pThis->m_viewModel)
    {
        return;
    }
    int nLocal1 = sub_0000000141614900((Object_141614900*)pThis);
    bool nLocal2 = pArg2->n00 == 16;
    int nLocal3 = sub_0000000143F21700(pThis, pArg3);
    int nLocal4 = nLocal2 ? nLocal1 + nLocal3 : nLocal1 - nLocal3;
    unsigned char nLocal5 = 0;
    void* pLocal6 = pThis->m_viewModel;
    void* pLocal7 = sub_0000000143FB47B0(pLocal6, *(unsigned short*)((char*)&nLocal4 + 0));
    if (pLocal7)
    {
        if (sub_0000000143F25310((Object_143F25310*)pLocal7) && sub_0000000143F25270(pLocal7) == sub_0000000143F25270(pArg3))
        {
            sub_00000001416872D0(pThis, nLocal4, 0, 2);
            sub_000000014158F900();
            nLocal5 = 1;
        }
        else
        {
            if ((E8)(unsigned char)sub_0000000143F20AA0(pLocal7) == (E8)3 && nLocal2)
            {
                void* pLocal9 = (void*)((long long)nLocal4 + (long long)((Interface_143F22420*)sub_0000000143F25270(pLocal7))->vf8() - (unsigned long long)(unsigned int)((Interface_143F22420_1*)pLocal7)->vf11());
                if (pLocal9 < (void*)(long long)((Interface_143F22420_2*)pThis)->vf25())
                {
                    sub_00000001416872D0(pThis, sub_0000000140382210((unsigned long long)pLocal9), 0, 2);
                    sub_000000014158F900();
                    nLocal5 = 1;
                }
            }
        }
    }
    if (!nLocal5)
    {
        int nLocal10 = nLocal2 ? nLocal1 + 1 : nLocal1 - 1;
        for (int nLocal11 = nLocal10; nLocal2 ? nLocal11 <= nLocal4 : nLocal11 >= nLocal4; nLocal2 ? ++nLocal11 : --nLocal11)
        {
            void* pLocal13 = pThis->m_viewModel;
            void* pLocal14 = sub_0000000143FB47B0(pLocal13, *(unsigned short*)((char*)&nLocal11 + 0));
            if (!pLocal14)
            {
                return;
            }
            if (!sub_0000000143F25310((Object_143F25310*)pLocal14) && (E8)(unsigned char)sub_0000000143F20AA0(pLocal14) != (E8)3)
            {
                sub_00000001416872D0(pThis, nLocal11, 0, 2);
                sub_000000014158F900();
                return;
            }
        }
    }
}

// 0x0000000143F227E0
void sub_0000000143F227E0(LootFilterRuleDetailsRecyclingList* pThis, int* pArg2)
{
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    BC_ASSERT_TEXT(*pArg2 == 18 || *pArg2 == 17, "direction == ControllerAction::NavigateRight || direction == ControllerAction::NavigateLeft");
    bool bLocal1 = *pArg2 == 18;
    int nLocal2 = bLocal1 ? sub_0000000141614900((Object_141614900*)pThis) + 1 : sub_0000000141614900((Object_141614900*)pThis) - 1;
    void* pLocal3 = sub_000000014168BDA0(pThis);
    void* pLocal4 = pThis->m_viewModel;
    void* pLocal5 = sub_0000000143FB47B0(pLocal4, (unsigned short)nLocal2);
    if (pLocal5 && pLocal3 && Byte(sub_0000000143F20AA0(pLocal5)) != Byte(3))
    {
        void* pLocal6 = sub_0000000141689760(pThis, nLocal2);
        Object_143F227E0 tLocal7;
        void* pLocal8;
        if (pLocal6 && ((D2PointStrc*)sub_0000000140728570(pLocal6, &pLocal8))->nY == ((D2PointStrc*)sub_0000000140728570(pLocal3, &tLocal7))->nY)
        {
            sub_00000001416872D0(pThis, nLocal2, 0, 2);
            sub_000000014158F900();
        }
    }
}

// 0x0000000143F24630
void* sub_0000000143F24630(LootFilterRuleDetailsRecyclingList* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415A0060(pArg1, pArg2, pArg3);
    (*(void **)&pArg1->pVTable) = g_00000001489BFF20;
    pArg1->m_viewModel = nullptr;
    (*(int*)&pArg1->m_listType) = 0;
    pArg1->m_horizontalItemPadding = 15;
    pArg1->m_numItemColumns = 3;
    pArg1->m_parentCategoryOffset = 0;
    pArg1->m_subCategoryOffset = 94;
    pArg1->m_itemOffset = 190;
    pArg1->m_topScrollViewItems = nullptr;
    sub_000000014041BE00(&pArg1->n328);
    return pArg1;
}

// 0x0000000143F24C60
void* sub_0000000143F24C60(Object_143F24C60* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = pArg1->p00;
    ((LootFilterRuleDetailsRecyclingList*)pLocal1)->sub_0000000143F21B00(pArg2, nArg3);
    return pArg2;
}

// 0x0000000143F250C0
Object_143F250C0* sub_0000000143F250C0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F250C0(pFirst, pSecond);
}

// 0x0000000143F25190
int sub_0000000143F25190(Object_143F25190* pArg1)
{
    int nLocal1;
    if (((Object_143F25190_1 *)pArg1->m_catDetails))
    {
        int nLocal2 = 1;
        int nLocal3 = ((Object_143F25190_1 *)pArg1->m_catDetails)->n0B;
        nLocal1 = *(int*)sub_0000000141619E20(&nLocal3, &nLocal2, g_00000001489BFF1C);
    }
    else
        nLocal1 = 3;
    return nLocal1;
}

// 0x0000000143F25290
void* sub_0000000143F25290(LootFilterRuleDetailsRecyclingList* pThis)
{
    return pThis->m_viewModel ? sub_0000000143F252F0(pThis->m_viewModel) : 0;
}

// 0x0000000143F25310
bool sub_0000000143F25310(Object_143F25310* pArg1)
{
    return Byte(pArg1->n08) == Byte(2);
}

// 0x0000000143F25430
bool sub_0000000143F25430(void* pArg1)
{
    return (sub_0000000143F20A60(pArg1) ? ((Object_143F25430*)sub_0000000143F20A60(pArg1))->n0A : 0) != 0 ? true : false;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F24E50
