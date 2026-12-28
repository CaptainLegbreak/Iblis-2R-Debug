// Source/D2Client/UI/Widgets/ChronicleItemListItem.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Interface_143EF4AE0;
struct Interface_143EF4AE0_1;
struct Interface_143EF4AE0_2;
struct Interface_143EF4AE0_3;
struct LootFilterString;
struct Object_140356B90;
struct Object_140384160_inF4AE0;
struct Object_14040DCE0;
struct Object_1406A3DF0;
struct Object_140727C70_1;
struct Object_140744860;
struct Object_14074C0B0;
struct Object_1408C2CC0;
struct Object_1415B6640;
struct Object_1415B8980;
struct Object_1415D8460_1;
struct Object_1415FD020;
struct Object_1416144C0;
struct Object_141614940;
struct Object_14162E310;
struct Object_143EF4AE0;
struct Object_143EF4AE0_1;
struct Object_143EF4AE0_2;
struct Object_143EF4AE0_3;
struct Object_143EF4AE0_4;
struct Object_143EF5390;
struct Object_143EF5390_1;
struct Object_143EF5390_2;
struct Object_143EF5390_3;
struct Object_143EF5390_4;
struct Object_143EF5390_5;
struct Object_143EF57C0;
struct Object_143EF57C0_10;
struct Object_143EF57C0_11;
struct Object_143EF57C0_13;
struct Object_143EF57C0_1;
struct Object_143EF57C0_2;
struct Object_143EF57C0_3;
struct Object_143EF57C0_4;
struct Object_143EF57C0_5;
struct Object_143EF57C0_6;
struct Object_143EF57C0_7;
struct Object_143EF57C0_8;
struct Object_143EF57C0_9;
struct Object_143EF5D40;
struct Object_143EF5D40_1;
struct Object_143EF5D40_2;
struct Object_143EF5D40_3;
struct Object_143EF5D40_4;
struct Object_143EF6010;
struct Object_143EF7380;
struct Object_143EF73F0;
struct Object_143EF73F0_inF6210;
struct Object_143EF7410;
struct Object_143EF7430;
struct Object_143EF7430_1;
struct Object_143EF7430_2;
struct Object_143EF74A0;
struct Object_143EF74C0;
struct StringView_1406013D0;
struct TypeField;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_000000014040D6D0_Value;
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
struct Object_140384160_inF4AE0
{
    Object_140384160_inF4AE0(void*);   // 0x0000000140384160
    Object_140384160_inF4AE0(const Object_140384160_inF4AE0&);
    void* _unk0x00[2];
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
    void* p838;                         // 0x838
    char _unk0x840[0x10];
    void* p850;                         // 0x850
    char _unk0x858[0x10];
    void* p868;                         // 0x868
    void* p870;                         // 0x870
    void* p878;                         // 0x878
    void* p880;                         // 0x880
    void* p888;                         // 0x888
    void* p890;                         // 0x890
    char _unk0x898[0x20];
    int n8B8;                           // 0x8B8
};
struct Object_143EF4AE0_1
{
    E8 n00;                             // 0x00
    char _unk0x01[0x33];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x1A7];
    int n1DC;                           // 0x1DC
    unsigned char n1E0;                 // 0x1E0
    unsigned char n1E1;                 // 0x1E1
};
struct Object_143EF4AE0_2
{
    Object_143EF4AE0_2() = default;
    Object_143EF4AE0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_143EF4AE0_3
{
    long long _unk0x00[36];
};
struct Object_143EF4AE0_4
{
    void* _unk0x00[2];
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
struct Object_143EF57C0
{
    char _unk0x00[0x840];
    void* p840;                         // 0x840
    char _unk0x848[0x8];
    void* p850;                         // 0x850
    void* p858;                         // 0x858
    void* p860;                         // 0x860
};
struct Object_143EF57C0_1
{
    void* _unk0x00[2];
};
struct Object_143EF57C0_10
{
    long long _unk0x00[24];
};
struct Object_143EF57C0_11
{
    void* _unk0x00[3];
};
struct Object_143EF57C0_13
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_2
{
    char _unk0x00[0x30];
    unsigned short n30;                 // 0x30
    unsigned short n32;                 // 0x32
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xA7];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143EF57C0_3
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_4
{
    void* _unk0x00[2];
};
struct Object_143EF57C0_5
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_6
{
    long long _unk0x00[5];
};
struct Object_143EF57C0_7
{
    void* _unk0x00[2];
};
struct Object_143EF57C0_8
{
    long long _unk0x00[24];
};
struct Object_143EF57C0_9
{
    long long _unk0x00[6];
};
struct Object_143EF5D40
{
    char _unk0x00[0x840];
    void* p840;                         // 0x840
    void* p848;                         // 0x848
};
struct Object_143EF5D40_1
{
    int n00;                            // 0x00
};
struct Object_143EF5D40_2
{
    void* _unk0x00[3];
};
struct Object_143EF5D40_3
{
    long long _unk0x00[2];
};
struct Object_143EF5D40_4
{
    void* _unk0x00[3];
};
struct Object_143EF6010
{
    char _unk0x00[0x840];
    void* p840;                         // 0x840
    void* p848;                         // 0x848
    void* p850;                         // 0x850
    void* p858;                         // 0x858
    void* p860;                         // 0x860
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
struct Object_143EF73F0_inF6210
{
    char _unk0x00[0x890];
    Object_14074C0B0* p890;                 // 0x890
};
struct Object_143EF7410
{
    char _unk0x00[0x300];
    void* p300;                             // 0x300
};
struct Object_143EF7430_1
{
    char _unk0x00[0x18];
};
struct Object_143EF7430_2
{
    char _unk0x00[0x10];
};
struct Object_143EF7430
{
    char _unk0x00[0xBD];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x2];
    Object_143EF7430_1 tC0;                 // 0xC0
    Object_143EF7430_2 tD8;                 // 0xD8
};
struct Object_143EF74A0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};
struct Object_143EF74C0
{
    char _unk0x00[0xEC];
    unsigned char nEC;                      // 0xEC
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
    unsigned char nLocal1 = 1;
    if (!pArg2->n1DC)
    {
        pArg1->p838 = pArg1->p888;
        void* pLocal2 = pArg1->p838;
        pArg1->p850 = sub_000000014069D660(pLocal2, (void*)"ItemSlotText");
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
        D2_ASSERT_TEXT(pArg1->p890, "m_expandItemToggle");
        if (pArg1->p890)
        {
            ((Interface_143EF4AE0*)pArg1->p890)->vf9(1);
            ((Interface_143EF4AE0*)pArg1->p890)->vf10(1);
            void* pLocal3 = pArg1->p890;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal3, pArg2->n1E1);
            void* pLocal4 = pArg1->p890;
            Object_143EF4AE0_3 tLocal6;
            void* pLocal5 = sub_0000000143EF6AA0(&tLocal6, By_F4AE0::sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), By_F4AE0::sub_000000014035B680_Arg((void*)"ExpandItemList", (void*)14), &pArg2->n34);
            sub_00000001406A3DF0((Object_1406A3DF0*)pLocal4, pLocal5);
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal6));
        }
    }
    else
    {
        if (pArg2->n1DC == 1)
        {
            pArg1->p838 = pArg2->n1E0 ? pArg1->p870 : pArg1->p868;
            nLocal1 = (unsigned char)sub_0000000143EF6010((Object_143EF6010*)pArg1, pArg1->p838, pArg2->n1E0);
        }
        else
        {
            if (pArg2->n1DC == 2)
            {
                pArg1->p838 = pArg2->n1E0 ? pArg1->p880 : pArg1->p878;
                nLocal1 = (unsigned char)sub_0000000143EF6010((Object_143EF6010*)pArg1, pArg1->p838, pArg2->n1E0);
            }
        }
    }
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p838 && nLocal1, "m_activeItemBgImage && allIdentified");
    if (!pArg1->p838 || !nLocal1)
    {
        return;
    }
    pArg1->n8B8 = pArg2->n1DC;
    ((Interface_143EF4AE0_1*)pArg1->p838)->vf10(1);
    ((Interface_143EF4AE0_1*)pArg1->p838)->vf9(1);
    ((Interface_143EF4AE0_2*)pArg1->p850)->vf10(1);
    ((Interface_143EF4AE0_2*)pArg1->p850)->vf9(1);
    if (!pArg2->n1E0 && pArg2->n00 == (E8)2)
    {
        void* pLocal7 = pArg1->p850;
        Object_143EF4AE0_4 tLocal8;
        ((void*(*)(Object_140384160_inF4AE0*, void*))sub_0000000140384160)((Object_140384160_inF4AE0*)(&tLocal8), ((void*(*)(Object_140384160_inF4AE0))StrGetStringByKey)(Object_140384160_inF4AE0((void*)"HiddenChronicleEntry")));
        ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal7, &tLocal8);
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
    D2_ASSERT_TEXT_MESSAGE(("ListItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ListItemWidget"), "(\"ListItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ListItemWidget\")", "TypeDesc for base type '" "ListItemWidget" "' not found! Check the registration order?");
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
void sub_0000000143EF57C0(Object_143EF57C0* pArg1, Object_143EF57C0_2* pArg2)
{
    void* pLocal1 = pArg1->p850;
    Object_143EF57C0_1 tLocal2;
    sub_0000000140384160((Object_140384160*)((Object_140384160_inF4AE0*)(&tLocal2)), sub_00000001404D02D0(StrGetStringById(pArg2->n30)));
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
    if (pArg1->p858)
    {
        char aLocal3[200];
        __stosb((unsigned char*)aLocal3, 0, 200);
        Object_143EF57C0_3 tLocal4;
        sub_0000000140339830(&tLocal4);
        if (sub_0000000140A5EFD0(&pArg2->n78, g_00000001489B76B4))
        {
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        else
        {
            void* pLocal5;
            sub_0000000143EF6B70(&pLocal5, &pArg2->n78, 0);
            void* pLocal6;
            sub_00000001408A5820(&pLocal6, &pLocal5);
            void* pLocal7 = sub_000000014102C6F0(&pLocal6);
            OsGetTimeStr(aLocal3, (void*)200, ((void*(*)(Object_140384160_inF4AE0))StrGetStringByKey)(Object_140384160_inF4AE0((void*)"ChronicleEntryFoundTimestampFormat")), pLocal7);
        }
        sub_00000001404109E0(&tLocal4, ((void*(*)(Object_140384160_inF4AE0))StrGetStringByKey)(Object_140384160_inF4AE0((void*)"ChronicleEntryFoundTimestampText")), aLocal3);
        void* pLocal8 = pArg1->p858;
        Object_143EF57C0_4 tLocal9;
        sub_0000000140384160((Object_140384160*)((Object_140384160_inF4AE0*)(&tLocal9)), c_str(&tLocal4));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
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
            D2_ASSERT_TEXT(false, "false");
        }
        else
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal10), StrGetStringById(pArg2->n32));
        }
        Object_143EF57C0_6 tLocal11;
        sub_0000000140339830(&tLocal11);
        void* pLocal12 = c_str(&tLocal10);
        void* pLocal13 = ((void*(*)(Object_140384160_inF4AE0))StrGetStringByKey)(Object_140384160_inF4AE0((void*)"ChronicleEntryDroppedBy"));
        sub_00000001404109E0(&tLocal11, pLocal13, pLocal12);
        void* pLocal14 = pArg1->p860;
        Object_143EF57C0_7 tLocal15;
        sub_0000000140384160((Object_140384160*)((Object_140384160_inF4AE0*)(&tLocal15)), c_str(&tLocal11));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal15);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
    }
    if (pArg1->p840)
    {
        Object_143EF57C0_8 tLocal16;
        sub_000000014052EE20(&tLocal16, &pArg2->n80);
        if (sub_00000001403975D0(&tLocal16))
        {
            void* pLocal17 = sub_00000001415B6640((Object_1415B6640*)pArg1);
            void* pLocal18 = FindTile_140496060((Widget*)pLocal17, "ChronicleRunewordAtlas");
            if (pLocal18)
            {
                unsigned char nLocal20;
                void* pLocal19 = sub_0000000140335370(&nLocal20);
                Object_143EF57C0_9 tLocal22;
                void* pLocal21 = sub_000000014033DF70(sub_00000001408C2CC0((Object_1408C2CC0*)pLocal18, &tLocal22));
                Object_143EF57C0_10 tLocal23;
                MoveFrom(&tLocal16, sub_0000000140354F20(&tLocal23, pLocal21, pLocal19));
                FreeBuffer_140366EE0(*(Buffer*)(&tLocal23));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal22));
            }
        }
        if (!sub_00000001403975D0(&tLocal16))
        {
            ((void*(*)(Object_143EF5D40*, void*, void*, unsigned char, Object_143EF57C0_11))sub_0000000143EF5D40)((Object_143EF5D40*)pArg1, &tLocal16, &pArg2->n138, pArg2->n1E0, *(Object_143EF57C0_11*)(&pArg2->n38));
        }
        FreeBuffer_140366EE0(*(Buffer*)(&tLocal16));
    }
    if (pArg2->n1E0)
    {
        sub_0000000141614940((Object_141614940*)pArg1, &pArg2->n50);
        return;
    }
    unsigned char nLocal26;
    Object_143EF57C0_13 tLocal25;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal25, g_00000001489B762C, (unsigned long long)sub_0000000140335370(&nLocal26));
    sub_0000000141614940((Object_141614940*)pArg1, &tLocal25);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal25));
}

// 0x0000000143EF5D40
void* sub_0000000143EF5D40(Object_143EF5D40* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140367480(pArg1->p848);
    void* pLocal2 = pArg1->p848;
    sub_00000001415B8980((Object_1415B8980*)pLocal2, pArg2);
    float fLocal5 = (float)sub_0000000140847840(pArg1->p840) / (float)((const int&(*)(const int&, const int&))sub_00000001403BE3A0)(sub_000000014087AF20(pLocal1, 0), sub_0000000140728350(pLocal1, 0));
    void* pLocal6 = pArg1->p840;
    void* pLocal8;
    void* pLocal7 = sub_0000000140727C70((Object_140727C70_1*)sub_000000014069E4D0(pLocal6, &pLocal8), fLocal5);
    void* pLocal9 = pArg1->p848;
    sub_00000001415B0B50(pLocal9, &pLocal7);
    void* pLocal10 = pArg1->p848;
    sub_000000014162E310((Object_14162E310*)pLocal10, fLocal5);
    float aLocal14[] = { 0.0f, 0.0f, 0.0f, 0.0f };
    Object_143EF5D40_2 tLocal13 = {};
    void* pLocal11 = pArg1->p848;
    void* pLocal12 = sub_000000014040DCE0((Object_14040DCE0*)(&tLocal13));
    sub_0000000143EF7430((Object_143EF7430*)pLocal11, 0, (Object_143EF7430_1*)pLocal12, (Object_143EF7430_2*)aLocal14);
    void* pLocal15 = pArg1->p848;
    sub_0000000143EF74A0((Object_143EF74A0*)pLocal15, 1);
    void* pLocal16 = pArg1->p848;
    ((void(*)(Object_140744860*, Object_143EF5D40_3))sub_0000000140744860)((Object_140744860*)pLocal16, *(Object_143EF5D40_3*)pArg3);
    void* pLocal17 = pArg1->p848;
    sub_0000000143EF7540(pLocal17, nArg4);
    void* pLocal18 = pArg1->p848;
    return ((void*(*)(Object_143EF74C0*, Object_143EF5D40_4))sub_0000000143EF74C0)((Object_143EF74C0*)pLocal18, *(Object_143EF5D40_4*)pArg5);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143EF6010
bool sub_0000000143EF6010(Object_143EF6010* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p850 = sub_000000014069D660(pArg2, (void*)"ItemSlotText");
    if (nArg3)
    {
        pArg1->p858 = sub_000000014069D660(pArg2, (void*)"ItemSlotTimestamp");
        pArg1->p860 = sub_000000014069D660(pArg2, (void*)"ItemSlotSpawnerName");
    }
    pArg1->p840 = sub_000000014074ADF0(pArg2, (void*)"ItemSpriteContainer");
    void* pLocal1 = pArg1->p840;
    pArg1->p848 = FindTile_140496060((Widget*)pLocal1, "ItemSprite");
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p850, "m_activeItemNameText", "Chronicle List entry is missing item name text");
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(pArg1->p840, "m_activeItemIconImageContainer", "Chronicle List entry is missing item icon container");
#line 325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(pArg1->p848, "m_activeItemIconImage", "Chronicle List entry is missing item icon");
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE((!nArg3 || pArg1->p858), "m_activeItemTimestampText", "Chronicle List entry is missing timestamp text");
    return pArg1->p850 && pArg1->p840 && pArg1->p848 && (!nArg3 || pArg1->p858);
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143EF6210
void sub_0000000143EF6210(Object_143EF73F0* pArg1)
{
    if (!sub_0000000143EF73F0((Object_143EF73F0*)((Object_143EF73F0_inF6210*)pArg1)))
    {
        Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
        if (pLocal1)
        {
            if (sub_00000001415E72F0((D2UIWidgetStrc*)((Object_143EF73F0_inF6210*)pArg1)))
            {
                void* pLocal2;
                if (sub_000000014074C0B0(((Object_143EF73F0_inF6210*)pArg1)->p890))
                    pLocal2 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ChronicleCollapseListEntry"));
                else
                    pLocal2 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ChronicleExpandListEntry"));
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
    sub_00000001416144C0(pArg1, pArg2, pArg3);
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
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n898));
    __stosb((unsigned char*)(&pArg1->n8A8), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n8A8));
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
void sub_0000000143EF7430(Object_143EF7430* pArg1, unsigned char nArg2, Object_143EF7430_1* pArg3, Object_143EF7430_2* pArg4)
{
    pArg1->nBD = nArg2;
    pArg1->tC0 = *pArg3;
    pArg1->tD8 = *pArg4;
}

// 0x0000000143EF74A0
void sub_0000000143EF74A0(Object_143EF74A0* pArg1, unsigned char nArg2)
{
    pArg1->nE8 = nArg2;
}

// 0x0000000143EF74C0
void* sub_0000000143EF74C0(Object_143EF74C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001415B87C0(&pArg1->nEC);
    void* pLocal2 = sub_00000001415B87E0(pArg2);
    void* pLocal3 = sub_00000001415B87D0(pArg2);
    return sub_00000001415B85C0(pLocal3, pLocal2, pLocal1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143EF72C0
