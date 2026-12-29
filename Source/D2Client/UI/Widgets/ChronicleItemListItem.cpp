// Source/D2Client/UI/Widgets/ChronicleItemListItem.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "bc/assert.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"
#include "blz/string_view.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"

struct D2ChronicleItemListItemStrc                 // ChronicleItemListItem, as far as its file uses it
{
    void* p00;                              // 0x00
    char _unk0x08[0xB5];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x2];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x10];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x3];
    unsigned char nEC;                      // 0xEC
    char _unk0xED[0x213];
    void* p300;                             // 0x300
    char _unk0x308[0x530];
    void* m_activeItemBgImage;                             // 0x838
    void* m_activeItemIconImageContainer;                             // 0x840
    void* m_activeItemIconImage;                             // 0x848
    void* m_activeItemNameText;                             // 0x850
    void* m_activeItemTimestampText;                             // 0x858
    void* p860;                             // 0x860
    void* p868;                             // 0x868
    char _unk0x870[0x18];
    void* p888;                             // 0x888
    Object_14074C0B0* m_expandItemToggle;                 // 0x890
};

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))

struct Buffer;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Interface_143EF4AE0;
struct Interface_143EF4AE0_1;
struct Interface_143EF4AE0_2;
struct Interface_143EF4AE0_3;
struct LootFilterString;
struct Object_140356B90;
struct Object_1415B8980;
struct Object_1416144C0;
struct Object_143EF4AE0;
struct Object_143EF4AE0_2;
struct Object_143EF5390;
struct Object_143EF5390_1;
struct Object_143EF5390_2;
struct Object_143EF5390_3;
struct Object_143EF5390_4;
struct Object_143EF5390_5;
struct Object_143EF57C0_10;
struct Object_143EF57C0_11;
struct Object_143EF57C0_5;
struct Object_143EF57C0_8;
struct Object_143EF5D40_2;
struct Object_143EF5D40_4;
struct Object_143EF7380;
struct Object_143EF73F0;
struct Object_143EF7410;
struct Object_143EF7430_2;
struct StringView_1406013D0;
struct TypeField;
struct sub_0000000140384160_Arg;
struct sub_00000001415FBD30_Object;


struct Interface_143EF4AE0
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
struct Interface_143EF4AE0_1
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
struct Interface_143EF4AE0_2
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
struct Interface_143EF4AE0_3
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
struct Object_1416144C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    unsigned char n830;                     // 0x830
    char _unk0x831[0x7];
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    void* p868;                             // 0x868
    void* p870;                             // 0x870
    void* p878;                             // 0x878
    void* p880;                             // 0x880
    void* p888;                             // 0x888
    void* p890;                             // 0x890
    unsigned char n898;                     // 0x898
    char _unk0x899[0xF];
    unsigned char n8A8;                     // 0x8A8
    char _unk0x8A9[0xF];
    int n8B8;                               // 0x8B8
};
struct Object_143EF4AE0
{
    char _unk0x00[0x830];
    unsigned char n830;                 // 0x830
    char _unk0x831[0x7];
    void* m_activeItemBgImage;                         // 0x838
    char _unk0x840[0x10];
    void* p850;                         // 0x850
    char _unk0x858[0x10];
    void* p868;                         // 0x868
    void* p870;                         // 0x870
    void* p878;                         // 0x878
    void* p880;                         // 0x880
    void* p888;                         // 0x888
    void* m_expandItemToggle;                         // 0x890
    char _unk0x898[0x20];
    int n8B8;                           // 0x8B8
};
struct Object_143EF4AE0_2
{
    Object_143EF4AE0_2() = default;
    Object_143EF4AE0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_143EF5390
{
    char _unk0x00[0x838];
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    Object_143EF5390_3* p868;               // 0x868
    Object_143EF5390_2* p870;               // 0x870
    Object_143EF5390_5* p878;               // 0x878
    Object_143EF5390_4* p880;               // 0x880
    Object_143EF5390_1* p888;               // 0x888
    sub_00000001415FBD30_Object* p890;      // 0x890
};
struct Object_143EF5390_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF5390_2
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF5390_3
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF5390_4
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF5390_5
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF57C0_10
{
    long long _unk0x00[24];
};
struct Object_143EF57C0_11
{
    void* _unk0x00[3];
};
struct Object_143EF57C0_5
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_8
{
    long long _unk0x00[24];
};
struct Object_143EF5D40_2
{
    void* _unk0x00[3];
};
struct Object_143EF5D40_4
{
    void* _unk0x00[3];
};
struct Object_143EF7380
{
    char aData[0x8C0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143EF7380(void* pFirst, void* pSecond);   // 0x0000000143EF6E00
};
struct Object_143EF73F0
{
    char _unk0x00[0x8B8];
    int n8B8;                               // 0x8B8
};
struct Object_143EF7410
{
    char _unk0x00[0x300];
    void* p300;                             // 0x300
};
struct Object_143EF7430_2
{
    char _unk0x00[0x10];
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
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
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001415FBD30_Object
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct sub_0000000143EF6FD0
{
    sub_0000000143EF6FD0(void*);   // 0x0000000143EF6FD0
    ~sub_0000000143EF6FD0();   // 0x0000000143EF7050
    void* _unk0x00[1];
};

extern char g_00000001489B762B[];   // 0x00000001489B762B
extern char g_00000001489B762C[];   // 0x00000001489B762C
extern char g_00000001489B76B4[];   // 0x00000001489B76B4
extern char g_00000001489B7A48[];   // 0x00000001489B7A48

namespace By_F4AE0
{
Object_143EF4AE0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


Object_143EF7380* sub_0000000143EF7380(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143EF4AE0
void sub_0000000143EF4AE0(Object_143EF4AE0* pArg1, Object_143EF4AE0_1* pArg2)
{
    sub_0000000143EF5390((Object_143EF5390*)pArg1);
    pArg1->n830 = 0;
    unsigned char allIdentified = 1;
    if (!pArg2->n1DC)
    {
        pArg1->m_activeItemBgImage = pArg1->p888;
        void* pLocal2 = pArg1->m_activeItemBgImage;
        pArg1->p850 = sub_000000014069D660(pLocal2, (void*)"ItemSlotText");
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
        BC_ASSERT_TEXT(pArg1->m_expandItemToggle, "m_expandItemToggle");
        if (pArg1->m_expandItemToggle)
        {
            ((Interface_143EF4AE0*)pArg1->m_expandItemToggle)->vf9(1);
            ((Interface_143EF4AE0*)pArg1->m_expandItemToggle)->vf10(1);
            void* pLocal3 = pArg1->m_expandItemToggle;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal3, pArg2->n1E1);
            void* pLocal4 = pArg1->m_expandItemToggle;
            D2WidgetMessageStrc tLocal6;
            void* pLocal5 = sub_0000000143EF6AA0(&tLocal6, By_F4AE0::sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), By_F4AE0::sub_000000014035B680_Arg((void*)"ExpandItemList", (void*)14), &pArg2->n34);
            sub_00000001406A3DF0((Object_140533780*)pLocal4, pLocal5);
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal6));
        }
    }
    else
    {
        if (pArg2->n1DC == 1)
        {
            pArg1->m_activeItemBgImage = pArg2->n1E0 ? pArg1->p870 : pArg1->p868;
            allIdentified = (unsigned char)sub_0000000143EF6010((D2ChronicleItemListItemStrc*)pArg1, pArg1->m_activeItemBgImage, pArg2->n1E0);
        }
        else
        {
            if (pArg2->n1DC == 2)
            {
                pArg1->m_activeItemBgImage = pArg2->n1E0 ? pArg1->p880 : pArg1->p878;
                allIdentified = (unsigned char)sub_0000000143EF6010((D2ChronicleItemListItemStrc*)pArg1, pArg1->m_activeItemBgImage, pArg2->n1E0);
            }
        }
    }
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    BC_ASSERT_TEXT(pArg1->m_activeItemBgImage && allIdentified, "m_activeItemBgImage && allIdentified");
    if (!pArg1->m_activeItemBgImage || !allIdentified)
    {
        return;
    }
    pArg1->n8B8 = pArg2->n1DC;
    ((Interface_143EF4AE0_1*)pArg1->m_activeItemBgImage)->vf10(1);
    ((Interface_143EF4AE0_1*)pArg1->m_activeItemBgImage)->vf9(1);
    ((Interface_143EF4AE0_2*)pArg1->p850)->vf10(1);
    ((Interface_143EF4AE0_2*)pArg1->p850)->vf9(1);
    if (!pArg2->n1E0 && (*(E8*)&pArg2->n00) == (E8)2)
    {
        void* pLocal7 = pArg1->p850;
        D2StringViewStrc tLocal8;
        ((void*(*)(blz::string_view*, void*))sub_0000000140384160)((blz::string_view*)(&tLocal8), StrGetStringByKey(blz::string_view("HiddenChronicleEntry")));
        ((void(*)(D2ChronicleItemListItemStrc*, void*))sub_00000001415D8460)((D2ChronicleItemListItemStrc*)pLocal7, &tLocal8);
    }
    ((void(*)(void*, void*))sub_0000000143EF57C0)(pArg1, pArg2);
    if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
    {
        sub_0000000143EF6210((Object_143EF73F0*)pArg1);
    }
    ((Interface_143EF4AE0_3*)pArg1)->vf10(1);
}

// 0x0000000143EF5140
void* sub_0000000143EF5140()
{
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    BC_ASSERT_TEXT(("ListItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ListItemWidget"), "(\"ListItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ListItemWidget\")", "TypeDesc for base type '" "ListItemWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "childFocusIndicatorPadding", 4, 2200, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "standaloneFocusIndicatorPadding", 4, 2216, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143EF6FD0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143EF5390
void sub_0000000143EF5390(Object_143EF5390* pArg1)
{
    if (pArg1->p890)
    {
        pArg1->p890->Slot9(0);
        pArg1->p890->Slot10(0);
        sub_00000001415FBD30_Object* pLocal1 = pArg1->p890;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal1, 0);
    }
    if (pArg1->p888)
    {
        pArg1->p888->Slot9(0);
        pArg1->p888->Slot10(0);
    }
    if (pArg1->p870)
    {
        pArg1->p870->Slot9(0);
        pArg1->p870->Slot10(0);
    }
    if (pArg1->p868)
    {
        pArg1->p868->Slot9(0);
        pArg1->p868->Slot10(0);
    }
    if (pArg1->p880)
    {
        pArg1->p880->Slot9(0);
        pArg1->p880->Slot10(0);
    }
    if (pArg1->p878)
    {
        pArg1->p878->Slot9(0);
        pArg1->p878->Slot10(0);
    }
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->p848 = nullptr;
    pArg1->p850 = nullptr;
    pArg1->p858 = nullptr;
    pArg1->p860 = nullptr;
}

// 0x0000000143EF57C0
void sub_0000000143EF57C0(D2ChronicleItemListItemStrc* pArg1, Object_143EF4AE0_1* pArg2)
{
    void* pLocal1 = pArg1->m_activeItemNameText;
    D2StringViewStrc tLocal2;
    sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal2)), sub_00000001404D02D0(StrGetStringById(pArg2->n30)));
    sub_00000001415D8460((D2ChronicleItemListItemStrc*)pLocal1, &tLocal2);
    if (pArg1->m_activeItemTimestampText)
    {
        char aLocal3[200];
        __stosb((unsigned char*)aLocal3, 0, 200);
        D2StringStrc tLocal4;
        sub_0000000140339830(&tLocal4);
        if (sub_0000000140A5EFD0(&pArg2->n78, g_00000001489B76B4))
        {
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
            BC_ASSERT(false);
        }
        else
        {
            void* pLocal5;
            sub_0000000143EF6B70(&pLocal5, &pArg2->n78, 0);
            void* pLocal6;
            sub_00000001408A5820(&pLocal6, &pLocal5);
            void* pLocal7 = sub_000000014102C6F0(&pLocal6);
            OsGetTimeStr(aLocal3, (void*)200, StrGetStringByKey(blz::string_view("ChronicleEntryFoundTimestampFormat")), pLocal7);
        }
        sub_00000001404109E0(&tLocal4, StrGetStringByKey(blz::string_view("ChronicleEntryFoundTimestampText")), aLocal3);
        void* pLocal8 = pArg1->m_activeItemTimestampText;
        D2StringViewStrc tLocal9;
        sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal9)), c_str(&tLocal4));
        sub_00000001415D8460((D2ChronicleItemListItemStrc*)pLocal8, &tLocal9);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    }
    if (pArg1->p860)
    {
        Object_143EF57C0_5 tLocal10;
        sub_0000000140339830(&tLocal10);
        if (!pArg2->n32)
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal10), g_00000001489B762B);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
            BC_ASSERT(false);
        }
        else
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal10), StrGetStringById(pArg2->n32));
        }
        D2StringStrc tLocal11;
        sub_0000000140339830(&tLocal11);
        void* pLocal12 = c_str(&tLocal10);
        void* pLocal13 = StrGetStringByKey(blz::string_view("ChronicleEntryDroppedBy"));
        sub_00000001404109E0(&tLocal11, pLocal13, pLocal12);
        void* pLocal14 = pArg1->p860;
        D2StringViewStrc tLocal15;
        sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal15)), c_str(&tLocal11));
        sub_00000001415D8460((D2ChronicleItemListItemStrc*)pLocal14, &tLocal15);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
    }
    if (pArg1->m_activeItemIconImageContainer)
    {
        Object_143EF57C0_8 tLocal16;
        sub_000000014052EE20(&tLocal16, &pArg2->n80);
        if (sub_00000001403975D0(&tLocal16))
        {
            void* pLocal17 = sub_00000001415B6640((Object_140533780*)pArg1);
            void* pLocal18 = FindTile_140496060((Widget*)pLocal17, "ChronicleRunewordAtlas");
            if (pLocal18)
            {
                unsigned char nLocal20;
                void* pLocal19 = sub_0000000140335370(&nLocal20);
                Object_140348EF0 tLocal22;
                void* pLocal21 = sub_000000014033DF70(sub_00000001408C2CC0((Object_140533780*)pLocal18, &tLocal22));
                Object_143EF57C0_10 tLocal23;
                MoveFrom(&tLocal16, sub_0000000140354F20(&tLocal23, pLocal21, pLocal19));
                FreeBuffer_140366EE0(*(Buffer*)(&tLocal23));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal22));
            }
        }
        if (!sub_00000001403975D0(&tLocal16))
        {
            ((void*(*)(D2ChronicleItemListItemStrc*, void*, void*, unsigned char, Object_143EF57C0_11))sub_0000000143EF5D40)((D2ChronicleItemListItemStrc*)pArg1, &tLocal16, &pArg2->n138, pArg2->n1E0, *(Object_143EF57C0_11*)(&pArg2->n38));
        }
        FreeBuffer_140366EE0(*(Buffer*)(&tLocal16));
    }
    if (pArg2->n1E0)
    {
        sub_0000000141614940((Object_140533780*)pArg1, &pArg2->n50);
        return;
    }
    unsigned char nLocal26;
    D2StringStrc tLocal25;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal25, g_00000001489B762C, (unsigned long long)sub_0000000140335370(&nLocal26));
    sub_0000000141614940((Object_140533780*)pArg1, &tLocal25);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal25));
}

// 0x0000000143EF5D40
void* sub_0000000143EF5D40(D2ChronicleItemListItemStrc* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140367480(pArg1->m_activeItemIconImage);
    void* pLocal2 = pArg1->m_activeItemIconImage;
    sub_00000001415B8980((Object_1415B8980*)pLocal2, pArg2);
    float fLocal5 = (float)sub_0000000140847840(pArg1->m_activeItemIconImageContainer) / (float)((const int&(*)(const int&, const int&))sub_00000001403BE3A0)(sub_000000014087AF20(pLocal1, 0), sub_0000000140728350(pLocal1, 0));
    void* pLocal6 = pArg1->m_activeItemIconImageContainer;
    void* pLocal8;
    void* pLocal7 = sub_0000000140727C70((D2PointStrc*)sub_000000014069E4D0(pLocal6, &pLocal8), fLocal5);
    void* pLocal9 = pArg1->m_activeItemIconImage;
    sub_00000001415B0B50(pLocal9, &pLocal7);
    void* pLocal10 = pArg1->m_activeItemIconImage;
    sub_000000014162E310((Object_140533780*)pLocal10, fLocal5);
    float aLocal14[] = { 0.0f, 0.0f, 0.0f, 0.0f };
    Object_143EF5D40_2 tLocal13 = {};
    void* pLocal11 = pArg1->m_activeItemIconImage;
    void* pLocal12 = sub_000000014040DCE0((Object_14040DCE0*)(&tLocal13));
    sub_0000000143EF7430((Object_140533780*)pLocal11, 0, (Object_14040DCE0*)pLocal12, (Object_143EF7430_2*)aLocal14);
    void* pLocal15 = pArg1->m_activeItemIconImage;
    sub_0000000143EF74A0((Object_140533780*)pLocal15, 1);
    void* pLocal16 = pArg1->m_activeItemIconImage;
    ((void(*)(D2ChronicleItemListItemStrc*, Object_140740770_1))sub_0000000140744860)((D2ChronicleItemListItemStrc*)pLocal16, *(Object_140740770_1*)pArg3);
    void* pLocal17 = pArg1->m_activeItemIconImage;
    sub_0000000143EF7540(pLocal17, nArg4);
    void* pLocal18 = pArg1->m_activeItemIconImage;
    return ((void*(*)(D2ChronicleItemListItemStrc*, Object_143EF5D40_4))sub_0000000143EF74C0)((D2ChronicleItemListItemStrc*)pLocal18, *(Object_143EF5D40_4*)pArg5);
}

// 0x0000000143EF6010
bool sub_0000000143EF6010(D2ChronicleItemListItemStrc* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->m_activeItemNameText = sub_000000014069D660(pArg2, (void*)"ItemSlotText");
    if (nArg3)
    {
        pArg1->m_activeItemTimestampText = sub_000000014069D660(pArg2, (void*)"ItemSlotTimestamp");
        pArg1->p860 = sub_000000014069D660(pArg2, (void*)"ItemSlotSpawnerName");
    }
    pArg1->m_activeItemIconImageContainer = sub_000000014074ADF0(pArg2, (void*)"ItemSpriteContainer");
    void* pLocal1 = pArg1->m_activeItemIconImageContainer;
    pArg1->m_activeItemIconImage = FindTile_140496060((Widget*)pLocal1, "ItemSprite");
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    BC_ASSERT_TEXT(pArg1->m_activeItemNameText, "m_activeItemNameText", "Chronicle List entry is missing item name text");
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    BC_ASSERT_TEXT(pArg1->m_activeItemIconImageContainer, "m_activeItemIconImageContainer", "Chronicle List entry is missing item icon container");
#line 325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    BC_ASSERT_TEXT(pArg1->m_activeItemIconImage, "m_activeItemIconImage", "Chronicle List entry is missing item icon");
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    BC_ASSERT_TEXT((!nArg3 || pArg1->m_activeItemTimestampText), "m_activeItemTimestampText", "Chronicle List entry is missing timestamp text");
    return pArg1->m_activeItemNameText && pArg1->m_activeItemIconImageContainer && pArg1->m_activeItemIconImage && (!nArg3 || pArg1->m_activeItemTimestampText);
}

// 0x0000000143EF6210
void sub_0000000143EF6210(Object_143EF73F0* pArg1)
{
    if (!sub_0000000143EF73F0((Object_143EF73F0*)((D2ChronicleItemListItemStrc*)pArg1)))
    {
        Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
        if (pLocal1)
        {
            if (sub_00000001415E72F0((D2UIWidgetStrc*)((D2ChronicleItemListItemStrc*)pArg1)))
            {
                void* pLocal2;
                if (sub_000000014074C0B0(((D2ChronicleItemListItemStrc*)pArg1)->m_expandItemToggle))
                    pLocal2 = StrGetStringByKey(blz::string_view("ChronicleCollapseListEntry"));
                else
                    pLocal2 = StrGetStringByKey(blz::string_view("ChronicleExpandListEntry"));
                void* pLocal3 = pLocal2;
                StringView_1406013D0 tLocal4;
                unsigned char nLocal5;
                ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)pLocal3, (unsigned long long)sub_0000000140335370(&nLocal5));
                sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
                return;
            }
            sub_00000001415DE6A0(pLocal1, 0);
        }
    }
}

// 0x0000000143EF6C30
void* sub_0000000143EF6C30(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = (void*)(long long)sub_000000014065C780(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140343210(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            long long nLocal5 = (long long)sub_000000014065C780(pArg2) * 0xDF8475800;
            void* pLocal6;
            pLocal4 = sub_0000000140343210(&pLocal6, &nLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                void* pLocal8 = (void*)(long long)sub_000000014065C780(pArg2);
                void* pLocal9;
                pLocal7 = sub_0000000140343210(&pLocal9, &pLocal8, nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_000000014065C780(pArg2) * 0xDF8475800;
                void* pLocal11;
                pLocal7 = sub_0000000140343210(&pLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140344E70(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140344E70(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140344E70(pArg1, pLocal16);
    return pArg1;
}

// 0x0000000143EF6E00
void* sub_0000000143EF6E00(Object_1416144C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0((ListItemWidget*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B7A48;
    pArg1->n830 = 0;
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->p848 = nullptr;
    pArg1->p850 = nullptr;
    pArg1->p858 = nullptr;
    pArg1->p860 = nullptr;
    pArg1->p868 = nullptr;
    pArg1->p870 = nullptr;
    pArg1->p878 = nullptr;
    pArg1->p880 = nullptr;
    pArg1->p888 = nullptr;
    pArg1->p890 = nullptr;
    __stosb((unsigned char*)(&pArg1->n898), 0, 16);
    sub_000000014040D6D0((D2RectStrc*)(&pArg1->n898));
    __stosb((unsigned char*)(&pArg1->n8A8), 0, 16);
    sub_000000014040D6D0((D2RectStrc*)(&pArg1->n8A8));
    pArg1->n8B8 = 2;
    return pArg1;
}

// 0x0000000143EF7380
Object_143EF7380* sub_0000000143EF7380(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143EF7380(pFirst, pSecond);
}

// 0x0000000143EF73F0
int sub_0000000143EF73F0(Object_143EF73F0* pArg1)
{
    return pArg1->n8B8;
}

// 0x0000000143EF7410
void* sub_0000000143EF7410(Object_143EF7410* pArg1)
{
    return pArg1->p300;
}

// 0x0000000143EF7430
void sub_0000000143EF7430(Object_140533780* pArg1, unsigned char nArg2, Object_14040DCE0* pArg3, Object_143EF7430_2* pArg4)
{
    pArg1->nBD = nArg2;
    (*(Object_14040DCE0*)&pArg1->pC0) = *pArg3;
    (*(Object_143EF7430_2*)&pArg1->nD8) = *pArg4;
}

// 0x0000000143EF74A0
void sub_0000000143EF74A0(Object_140533780* pArg1, unsigned char nArg2)
{
    pArg1->nE8 = nArg2;
}

// 0x0000000143EF74C0
void* sub_0000000143EF74C0(D2ChronicleItemListItemStrc* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001415B87C0(&pArg1->nEC);
    void* pLocal2 = sub_00000001415B87E0(pArg2);
    void* pLocal3 = sub_00000001415B87D0(pArg2);
    return sub_00000001415B85C0(pLocal3, pLocal2, pLocal1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143EF72C0
