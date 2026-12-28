// Source/D2Client/UI/Widgets/KeyBindingPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stddef.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct AddRow_140C866B0;
struct BothB1;
struct BothB2;
struct Ck_tLocal13;
struct Ck_tLocal7;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct Eq_1403670A0;
struct HeadB1;
struct HeadB2;
struct Interface_143F5CF80;
struct Interface_143F5F020;
struct Msg0;
struct MsgT_140355A80;
struct Msg_140355A80;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160_in5D530;
struct Object_140384160_in5F020;
struct Object_140385CB0;
struct Object_14038FF10;
struct Object_1406A3D40;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_140FA0D20;
struct Object_1415B01F0;
struct Object_1415B0C20;
struct Object_1415B5BF0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_141602440;
struct Object_14161A390;
struct Object_143F5CF80;
struct Object_143F5CF80_11;
struct Object_143F5CF80_12;
struct Object_143F5CF80_1;
struct Object_143F5CF80_2;
struct Object_143F5CF80_5;
struct Object_143F5CF80_8;
struct Object_143F5D530;
struct Object_143F5D530_13;
struct Object_143F5D530_14;
struct Object_143F5D530_15;
struct Object_143F5D530_16;
struct Object_143F5D530_18;
struct Object_143F5D530_1;
struct Object_143F5D530_22;
struct Object_143F5D530_23;
struct Object_143F5D530_25;
struct Object_143F5D530_29;
struct Object_143F5D530_2;
struct Object_143F5D530_30;
struct Object_143F5D530_32;
struct Object_143F5D530_36;
struct Object_143F5D530_37;
struct Object_143F5D530_38;
struct Object_143F5D530_3;
struct Object_143F5D530_40;
struct Object_143F5D530_44;
struct Object_143F5D530_45;
struct Object_143F5D530_47;
struct Object_143F5D530_4;
struct Object_143F5D530_51;
struct Object_143F5D530_52;
struct Object_143F5D530_53;
struct Object_143F5D530_55;
struct Object_143F5D530_59;
struct Object_143F5D530_5;
struct Object_143F5D530_60;
struct Object_143F5D530_62;
struct Object_143F5D530_66;
struct Object_143F5D530_67;
struct Object_143F5D530_68;
struct Object_143F5D530_69;
struct Object_143F5D530_6;
struct Object_143F5D530_70;
struct Object_143F5D530_72;
struct Object_143F5D530_76;
struct Object_143F5D530_7;
struct Object_143F5D530_9;
struct Object_143F5EE30;
struct Object_143F5EE90;
struct Object_143F5F020;
struct Object_143F5F020_1;
struct Object_143F5F180;
struct Object_143F5F2B0;
struct Object_143F5FC80;
struct Object_143F5FC80_1;
struct Object_143F5FC80_2;
struct Object_143F5FC80_3;
struct Object_143F5FC80_4;
struct Object_143F60040;
struct Object_143F601E0;
struct Object_143F60350;
struct Object_143F60440;
struct Object_143F60440_1;
struct Object_143F60440_2;
struct Object_143F60440_3;
struct Object_143F60440_4;
struct Object_143F607F0;
struct Object_143F60810;
struct Object_143F60830;
struct Object_143F608C0;
struct Object_143F611B0;
struct Own1_143F5D530;
struct Own2_143F5D530;
struct Own3_143F5D530;
struct Own4_143F5D530;
struct Own5_143F5D530;
struct Owner_00000001413418C0;
struct PropertyStore;
struct Str_14035B680;
struct TailB;
struct TypeField;
struct Whole_143F5D530;
struct Widget;


struct alignas(8) Object_143F5D530_6
{
    long long _unk0x00[17];
};
struct Object_143F5D530_45
{
    long long _unk0x00[18];
};
struct Whole_143F5D530 { Object_143F5D530_6 m0; Object_143F5D530_45 m1; Object_143F5D530_6 m2; };
struct HeadB1 { char c[offsetof(Whole_143F5D530, m1)]; };
struct TailB { int n; };
struct BothB1 : HeadB1, TailB {};
struct HeadB2 { char c[offsetof(Whole_143F5D530, m2)]; };
struct BothB2 : HeadB2, TailB {};
struct Ck_tLocal13 { long long v[(sizeof(Object_143F5D530_6)+7)/8]; };
struct Object_143F5D530_3
{
    Object_143F5D530_3() = default;
    Object_143F5D530_3(int);
    int n00;
    unsigned char n04;
    float f08;
};
struct Ck_tLocal7 { void* v[(sizeof(Object_143F5D530_3)+7)/8]; };
struct Eq_1403670A0
{
    bool Equals(const Str_14035B680&);   // 0x00000001403670A0
};
struct Interface_143F5CF80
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
    virtual void vf10(int);
};
struct Interface_143F5F020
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
struct Msg0
{
    Eq_1403670A0 n00;                       // 0x00
};
struct MsgT_140355A80
{
    MsgT_140355A80();   // 0x0000000140385CB0
    MsgT_140355A80(Str_14035B680, Str_14035B680);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* sub_0000000140390D80(void*);   // 0x0000000140390D80
    // iblis: differs this file has another name for it
    ~MsgT_140355A80();   // 0x0000000140356B90
    long long a[36];
};
struct Msg_140355A80
{
    Msg_140355A80(Str_14035B680, Str_14035B680);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long a[36];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_in5D530
{
    Object_140384160_in5D530(void*);   // 0x0000000140384160
    Object_140384160_in5D530(const Object_140384160_in5D530&);
    void* _unk0x00[2];
};
struct Object_140384160_in5F020
{
    Object_140384160_in5F020(void*);   // 0x0000000140384160
    Object_140384160_in5F020(const Object_140384160_in5F020&);
    void* _unk0x00[3];
};
struct Object_14038FF10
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
    virtual void Slot9();
    virtual void Slot10(int);
};
struct Object_143F5CF80
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
    unsigned char n190;                 // 0x190
    char _unk0x191[0xF];
    void* p1A0;                         // 0x1A0
};
struct Object_143F5CF80_1
{
    void* _unk0x00[3];
};
struct Object_143F5CF80_11
{
    void* _unk0x00[4];
};
struct Object_143F5CF80_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_143F5CF80_2
{
    void* _unk0x00[3];
};
struct Object_143F5CF80_5
{
    void* _unk0x00[3];
};
struct Object_143F5CF80_8
{
    void* _unk0x00[3];
};
struct Object_143F5D530
{
    long long _unk0x00[18];
};
struct Object_143F5D530_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F5D530_13
{
    long long _unk0x00[36];
};
struct Object_143F5D530_14
{
    long long _unk0x00[18];
};
struct Object_143F5D530_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143F5D530_16
{
    long long _unk0x00[18];
};
struct Object_143F5D530_18
{
    long long _unk0x00[18];
};
struct Object_143F5D530_2
{
    long long _unk0x00[18];
};
struct Object_143F5D530_22
{
    long long _unk0x00[36];
};
struct Object_143F5D530_23
{
    long long _unk0x00[18];
};
struct Object_143F5D530_25
{
    long long _unk0x00[18];
};
struct Object_143F5D530_29
{
    long long _unk0x00[36];
};
struct Object_143F5D530_30
{
    long long _unk0x00[18];
};
struct Object_143F5D530_32
{
    long long _unk0x00[18];
};
struct Object_143F5D530_36
{
    long long _unk0x00[36];
};
struct Object_143F5D530_37
{
    long long _unk0x00[36];
};
struct Object_143F5D530_38
{
    long long _unk0x00[18];
};
struct Object_143F5D530_4
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    char _unk0x170[0x4];
    int n174;                           // 0x174
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    char _unk0x180[0x8];
    void* p188;                         // 0x188
    unsigned char n190;                 // 0x190
    char _unk0x191[0x3];
    int n194;                           // 0x194
    char _unk0x198[0x10];
    unsigned short n1A8;                // 0x1A8
    unsigned char n1AA;                 // 0x1AA
};
struct Object_143F5D530_40
{
    long long _unk0x00[18];
};
struct Object_143F5D530_44
{
    long long _unk0x00[36];
};
struct Object_143F5D530_47
{
    long long _unk0x00[18];
};
struct Object_143F5D530_5
{
    long long _unk0x00[18];
};
struct Object_143F5D530_51
{
    long long _unk0x00[36];
};
struct Object_143F5D530_52
{
    long long _unk0x00[36];
};
struct Object_143F5D530_53
{
    long long _unk0x00[18];
};
struct Object_143F5D530_55
{
    long long _unk0x00[18];
};
struct Object_143F5D530_59
{
    long long _unk0x00[36];
};
struct Object_143F5D530_60
{
    long long _unk0x00[18];
};
struct Object_143F5D530_62
{
    long long _unk0x00[18];
};
struct Object_143F5D530_66
{
    long long _unk0x00[36];
};
struct Object_143F5D530_67
{
    long long _unk0x00[18];
};
struct Object_143F5D530_68
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                  // 0x15
};
struct Object_143F5D530_69
{
    long long _unk0x00[18];
};
struct Object_143F5D530_7
{
    long long _unk0x00[18];
};
struct Object_143F5D530_70
{
    long long _unk0x00[18];
};
struct Object_143F5D530_72
{
    long long _unk0x00[18];
};
struct Object_143F5D530_76
{
    long long _unk0x00[35];
};
struct Object_143F5D530_9
{
    long long _unk0x00[18];
};
struct Object_143F5EE30
{
    char _unk0x00[0x188];
    void* p188;                             // 0x188
    unsigned char n190;                     // 0x190
};
struct Object_143F5EE90
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_143F5F020
{
    char _unk0x00[0x180];
    float f180;                         // 0x180
    char _unk0x184[0x14];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
};
struct Object_143F5F020_1
{
    void* _unk0x00[2];
};
struct Object_143F5F180
{
    char _unk0x00[0x1AA];
    unsigned char n1AA;                     // 0x1AA
};
struct Object_143F5F2B0
{
    char _unk0x00[0x1AA];
    unsigned char n1AA;                     // 0x1AA
};
struct Object_143F5FC80
{
    void* _unk0x00[3];
};
struct Object_143F5FC80_1
{
    void* _unk0x00[3];
};
struct Object_143F5FC80_2
{
    int _unk0x00[3];
};
struct Object_143F5FC80_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F5FC80_4
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_143F60040
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_143F601E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    int n170;                           // 0x170
    int n174;                           // 0x174
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    float f180;                         // 0x180
    char _unk0x184[0x4];
    void* p188;                         // 0x188
    unsigned char n190;                 // 0x190
    char _unk0x191[0x3];
    int n194;                           // 0x194
    unsigned char n198;                 // 0x198
    char _unk0x199[0x7];
    void* p1A0;                         // 0x1A0
    unsigned short n1A8;                // 0x1A8
    unsigned char n1AA;                 // 0x1AA
};
struct Object_143F60350
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    float f08;                              // 0x08
};
struct Object_143F60440
{
    int n00;                            // 0x00
};
struct Object_143F60440_1
{
    int n00;                            // 0x00
};
struct Object_143F60440_2
{
    Object_143F60440_1* p00;            // 0x00
    Object_143F60440_3* p08;            // 0x08
    Object_143F60440_4* p10;            // 0x10
};
struct Object_143F60440_3
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_143F60440_4
{
    int n00;                            // 0x00
};
struct Object_143F60830
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
    char _unk0x174[0x1C];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x3];
    int n194;                               // 0x194
    char _unk0x198[0x12];
    unsigned char n1AA;                     // 0x1AA
};
struct Own1_143F5D530
{
    ~Own1_143F5D530();   // 0x0000000140356B90
    Object_143F5D530_44 v;
};
struct Own2_143F5D530
{
    ~Own2_143F5D530();   // 0x0000000140356B90
    Object_143F5D530_37 v;
};
struct Own3_143F5D530
{
    ~Own3_143F5D530();   // 0x0000000140356B90
    Object_143F5D530_59 v;
};
struct Own4_143F5D530
{
    ~Own4_143F5D530();   // 0x0000000140356B90
    Object_143F5D530_52 v;
};
struct Own5_143F5D530
{
    ~Own5_143F5D530();   // 0x0000000140356B90
    Object_143F5D530_66 v;
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x198];
    void* p198;                             // 0x198
    Object_14038FF10* p1A0;                 // 0x1A0
    char _unk0x1A8[0x2];
    unsigned char n1AA;                     // 0x1AA
};
struct Str_14035B680
{
    Str_14035B680(void*, void*);   // 0x000000014035B680
    // iblis: differs a constructor
    long long a[17];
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
struct sub_0000000143F60390
{
    sub_0000000143F60390(void*);   // 0x0000000143F60390
    ~sub_0000000143F60390();   // 0x0000000143F60410
    void* _unk0x00[1];
};

extern char g_00000001489CA210[];   // 0x00000001489CA210


AddRow_140C866B0 sub_0000000143F60100(const int* pFirst, const int* pLast, AddRow_140C866B0& tStep);   // 0x0000000143F60100

void sub_0000000143F60440(Object_143F60440_2* pArg1, Object_143F60440* pArg2);


// 0x0000000143F5CF80
void sub_0000000143F5CF80(Object_143F5CF80* pArg1)
{
    pArg1->p188 = sub_00000001408AEB40(pArg1, (void*)"BindingsList");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p188, "m_bindingsList", "KeyBindingPanel must have a child BindingsList");
    pArg1->p1A0 = sub_00000001406994F0(pArg1, (void*)"ErrorMessage");
    if (pArg1->p1A0)
    {
        ((Interface_143F5CF80*)pArg1->p1A0)->vf10(0);
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_143F5CF80_1 tLocal3;
    sub_0000000143F60180(&tLocal3, &nLocal2, pArg1, &nLocal1);
    if (!sub_000000014036B040())
    {
        Object_143F5CF80_2 tLocal4;
        tLocal4 = *(Object_143F5CF80_2*)(&tLocal3);
        Object_143F5CF80_2 tLocal5;
        tLocal5 = tLocal4;
        void* pLocal6 = sub_0000000143F608E0((void*)"");
        void* pLocal7 = sub_0000000143F60890((void*)"");
        Object_143F5CF80_5 tLocal8;
        ((void(*)(void*, void*, void*, Object_143F5CF80_2))sub_0000000143F60100)(&tLocal8, pLocal7, pLocal6, tLocal5);
    }
    else
    {
        Object_143F5CF80_2 tLocal9;
        tLocal9 = *(Object_143F5CF80_2*)(&tLocal3);
        Object_143F5CF80_2 tLocal10;
        tLocal10 = tLocal9;
        void* pLocal11 = sub_0000000143F608C0((Object_143F608C0*)"");
        void* pLocal12 = sub_0000000143F60880((void*)"");
        Object_143F5CF80_8 tLocal13;
        ((void(*)(void*, void*, void*, Object_143F5CF80_2))sub_0000000143F60100)(&tLocal13, pLocal12, pLocal11, tLocal10);
    }
    Object_143F5CF80_2 tLocal14;
    tLocal14 = *(Object_143F5CF80_2*)(&tLocal3);
    Object_143F5CF80_2 tLocal15;
    tLocal15 = tLocal14;
    void* pLocal16 = sub_0000000143F608A0((void*)"9");
    void* pLocal17 = sub_0000000143F60870((void*)"9");
    Object_143F5CF80_11 tLocal18;
    ((void(*)(void*, void*, void*, Object_143F5CF80_2))sub_0000000143F60100)(&tLocal18, pLocal17, pLocal16, tLocal15);
    void* pLocal19 = UISystem::GetPropertyStore();
    Object_143F5CF80_12 tLocal20;
    sub_0000000143F5FC80(pLocal19, &tLocal20, (void*)0x92AD9BE696113006ULL);
    void* pLocal21 = pArg1->p188;
    float fLocal22;
    sub_000000014161A390((Object_14161A390*)pLocal21, fLocal22);
    void* pLocal23 = pArg1->p188;
    sub_00000001416007D0((Object_1408AF210*)pLocal23, tLocal20.n00, 1, 1);
    pArg1->n190 = tLocal20.n04;
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143F5D320
void sub_0000000143F5D320(D2RLoadingStrc* pArg1)
{
    sub_00000001404D5CF0();
    sub_000000014036AF80();
    SELECT_RefreshHoverUnit(UnitGetControlIndex(), nullptr);
    if (sub_0000000140336790())
        sub_0000000143F5F180((Object_143F5F180*)pArg1);
    OnOpened(pArg1);
}

// 0x0000000143F5D370
void sub_0000000143F5D370(void* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        sub_0000000143F5F180((Object_143F5F180*)pArg1);
    }
    void* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)0x92AD9BE696113006ULL);
    sub_000000014036AF30();
    SELECT_ClearSelection(UnitGetControlIndex());
    OnClosed(pArg1);
}

// 0x0000000143F5D3E0
void sub_0000000143F5D3E0(Owner_00000001413418C0* pArg1)
{
    void* pLocal1;
    if (pArg1->p1A0 && sub_000000014038FF10(pArg1->p1A0) && (pLocal1 = (void*)TIME_GetNanoseconds(), sub_000000014037A8E0(pLocal1, pArg1->p198)))
        pArg1->p1A0->Slot10(0);
    Object_1406A3D40* pLocal2 = (Object_1406A3D40*)sub_00000001406A2C30(pArg1, (void*)"DeleteCustomButton");
    if (pLocal2)
    {
        if (sub_00000001404D53E0() && sub_00000001406A3D40(pLocal2))
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
        else if (!sub_00000001404D53E0() && !sub_00000001406A3D40(pLocal2))
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
    }
    if (UISystem::GetRenderingToHD())
    {
        void* pLocal3 = sub_0000000143EE1480((void*)"SettingsPanel");
        if (pLocal3)
            sub_0000000143EE6800(pLocal3, pArg1->n1AA);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F5D530
void sub_0000000143F5D530(Object_143F5D530_4* pArg1, Object_143F5D530_1* pArg2)
{
    unsigned char nLocal1 = 0;
    if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"SystemMessage", (void*)13)))
    {
        if (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"RenderingToHDChanged", (void*)20)))
        {
            void* pLocal6 = UISystem::GetPropertyStore();
            Object_143F5D530_3 tLocal7;
            tLocal7.n00 = sub_00000001408AF240((Object_1408AF240*)pArg1->p188);
            tLocal7.n04 = pArg1->n190;
            tLocal7.f08 = sub_0000000141602440((Object_141602440*)pArg1->p188);
            sub_0000000143F5FE70(pLocal6, (void*)0x92AD9BE696113006ULL, tLocal7);
            goto L_3F5E915;
        }
    }
    if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"OptionsPanelMessage", (void*)19)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 6162385755020895972:
            sub_0000000143F5F180((Object_143F5F180*)pArg1);
            break;
        case 411989394870105550:
            sub_0000000143F5F2B0((Object_143F5F2B0*)pArg1);
            if (UISystem::GetRenderingToHD())
            {
                sub_00000001404D5CF0();
            }
            break;
        case -873646856117113685:
        {
            UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenPanel", (void*)9)).sub_0000000140390D80((void*)"KeyBindingDefaultsModal"));
            void* pLocal18 = UISystem::GetPanel("KeyBindingDefaultsModal");
            if (pLocal18)
            {
                void* pLocal19 = sub_00000001406A2C30(pLocal18, (void*)"Custom");
                if (pLocal19)
                {
                    if (sub_00000001404D53E0())
                    {
                        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal19);
                        break;
                    }
                    sub_00000001415DAAE0((Object_1415DAAE0*)pLocal19);
                }
            }
        }
        }
    }
    else
    {
        if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"KeyBindingPanelMessage", (void*)22)))
        {
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case 6669393338166517232:
            {
                Object_143F5D530_15* pLocal22 = (Object_143F5D530_15*)sub_0000000143F5FE40(pArg2);
                void* pLocal23 = pArg1->p188;
                sub_00000001416007D0((Object_1408AF210*)pLocal23, pLocal22->n04, 0, 1);
                pArg1->n190 = pLocal22->n08;
                pArg1->n194 = pLocal22->n00;
                pArg1->n1A8 = 0xFFFF;
                break;
            }
            case 1356258835865702249:
            {
                pArg1->n1AA = 1;
                sub_00000001404D53B0(0);
                UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"KeyBindingDefaultsModal"));
                break;
            }
            case -7229056367407597009:
            {
                pArg1->n1AA = 1;
                sub_00000001404D53B0(1);
                UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"KeyBindingDefaultsModal"));
                break;
            }
            case 8707823731315706452:
            {
                pArg1->n1AA = 1;
                sub_00000001404D53B0(2);
                UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"KeyBindingDefaultsModal"));
                break;
            }
            case -1391434404131498235:
            {
                if (sub_00000001404D53E0())
                {
                    MsgT_140355A80 cancelMessage;
                    MsgT_140355A80 confirmMessage{ Str_14035B680((void*)"KeyBindingPanelMessage", (void*)22), Str_14035B680((void*)"SaveCustomDefaultsConfirm", (void*)25) };
                    ((void(*)(void*, void*, void*, const MsgT_140355A80&, const MsgT_140355A80&, unsigned char))sub_00000001415907E0)(((void*(*)(Object_140384160_in5D530))StrGetStringByKey)(Object_140384160_in5D530((void*)"KeyBindingCustomDefaultsSaveConfirm")), ((void*(*)(Object_140384160_in5D530))StrGetStringByKey)(Object_140384160_in5D530((void*)"strYes")), ((void*(*)(Object_140384160_in5D530))StrGetStringByKey)(Object_140384160_in5D530((void*)"strNo")), confirmMessage, cancelMessage, 1);
                }
                else
                {
                    sub_00000001404D5540();
                }
                break;
            }
            case 4083446967555207855:
            {
                sub_00000001404D5540();
                UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"KeyBindingDefaultsModal"));
                break;
            }
            case -2377819822936820957:
            {
                if (sub_00000001404D53E0())
                {
                    MsgT_140355A80 cancelMessage;
                    MsgT_140355A80 confirmMessage{ Str_14035B680((void*)"KeyBindingPanelMessage", (void*)22), Str_14035B680((void*)"DeleteCustomDefaultsConfirm", (void*)27) };
                    ((void(*)(void*, void*, void*, const MsgT_140355A80&, const MsgT_140355A80&, unsigned char))sub_00000001415907E0)(((void*(*)(Object_140384160_in5D530))StrGetStringByKey)(Object_140384160_in5D530((void*)"KeyBindingCustomDefaultsDeleteConfirm")), ((void*(*)(Object_140384160_in5D530))StrGetStringByKey)(Object_140384160_in5D530((void*)"strYes")), ((void*(*)(Object_140384160_in5D530))StrGetStringByKey)(Object_140384160_in5D530((void*)"strNo")), confirmMessage, cancelMessage, 1);
                }
                break;
            }
            case 2293096464970499301:
            {
                sub_00000001404D55C0();
                UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"KeyBindingDefaultsModal"));
            }
            }
        }
        else
        {
            if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"InputMessage", (void*)12)))
            {
                if (sub_0000000143F60830((Object_143F60830*)pArg1))
                {
                    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
                    {
                    case -4757812216789178769:
                        pArg1->n194 = 69;
                        break;
                    case -8672100887008094323:
                    {
                        int nLocal88 = ((Object_143F5D530_68*)sub_0000000140699530(pArg2))->n10;
                        if (nLocal88)
                        {
                            sub_0000000143F5EF20((Object_143F60830*)pArg1, (unsigned short)(nLocal88 < 0 ? 260 : 259));
                        }
                        sub_000000014158F900();
                        nLocal1 = 1;
                        break;
                    }
                    case -4349232780793172987:
                    {
                        switch (((Object_143F5D530_68*)sub_0000000140699530(pArg2))->n10)
                        {
                        case 2:
                            sub_0000000143F5EF20((Object_143F60830*)pArg1, 256);
                            break;
                        case 8:
                            sub_0000000143F5EF20((Object_143F60830*)pArg1, 257);
                            break;
                        case 16:
                            sub_0000000143F5EF20((Object_143F60830*)pArg1, 258);
                            break;
                        default:
                            sub_0000000143F5F020((Object_143F5F020*)pArg1, (void*)"CantAssignMB");
                        }
                        sub_000000014158F900();
                        nLocal1 = 1;
                        break;
                    }
                    case 895259893142583768:
                    {
                        if (!((Object_143F5D530_68*)sub_0000000140699530(pArg2))->n15)
                        {
                            if (pArg1->n1A8 == 0xFFFF)
                            {
                                pArg1->n1A8 = *(unsigned short*)((char*)sub_0000000140699530(pArg2) + 16);
                            }
                            else
                            {
                                if (sub_00000001404D5F00(pArg1->n1A8))
                                {
                                    pArg1->n1A8 = sub_00000001404D5EC0(*(unsigned short*)((char*)sub_0000000140699530(pArg2) + 16), pArg1->n1A8);
                                }
                                else
                                {
                                    pArg1->n1A8 = *(unsigned short*)((char*)sub_0000000140699530(pArg2) + 16);
                                }
                            }
                        }
                        break;
                    }
                    case -8379216496039306831:
                    {
                        unsigned int nLocal91 = ((Object_143F5D530_68*)sub_0000000140699530(pArg2))->n10;
                        if (nLocal91 == 27)
                        {
                            pArg1->n194 = 69;
                            SOUNDINST_PlaySound(pArg1->n174, 0, 0, 0, 0);
                        }
                        else
                        {
                            if (!((Object_143F5D530_68*)sub_0000000140699530(pArg2))->n15 && pArg1->n1A8 != 0xFFFF)
                            {
                                sub_0000000143F5EF20((Object_143F60830*)pArg1, pArg1->n1A8);
                                pArg1->n1A8 = 0xFFFF;
                            }
                        }
                        sub_000000014158F900();
                        nLocal1 = 1;
                    }
                    }
                }
                else
                {
                    if (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"KeyDown", (void*)7)))
                    {
                        int nLocal94 = ((Object_143F5D530_68*)sub_0000000140699530(pArg2))->n10;
                        switch (nLocal94)
                        {
                        case 27:
                        case 32:
                        {
                            sub_0000000143F5F180((Object_143F5F180*)pArg1);
                            SOUNDINST_PlaySound(pArg1->n17C, 0, 0, 0, 0);
                            sub_000000014158F900();
                            if (UISystem::GetRenderingToHD())
                            {
                                UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"ClosePanel", (void*)10)).sub_0000000140390D80((void*)"SettingsPanel"));
                                nLocal1 = 1;
                            }
                            break;
                        }
                        case 8:
                        case 46:
                        {
                            if (sub_00000001404D5D70(sub_0000000143F5EEE0(pArg1), pArg1->n190 != 0))
                            {
                                SOUNDINST_PlaySound(pArg1->n178, 0, 0, 0, 0);
                                sub_000000014158F900();
                                nLocal1 = 1;
                            }
                            break;
                        }
                        case 37:
                        case 39:
                        {
                            bool nLocal103 = nLocal94 == 37;
                            if (nLocal103 != pArg1->n190)
                            {
                                pArg1->n190 = (unsigned char)nLocal103;
                                SOUNDINST_PlaySound(pArg1->n168, 0, 0, 0, 0);
                                sub_000000014158F900();
                                nLocal1 = 1;
                            }
                            break;
                        }
                        case 13:
                        {
                            pArg1->n194 = sub_0000000143F5EEE0(pArg1);
                            SOUNDINST_PlaySound(pArg1->n16C, 0, 0, 0, 0);
                            sub_000000014158F900();
                            nLocal1 = 1;
                        }
                        }
                    }
                }
            }
        }
    }
L_3F5E915:;
    if (!nLocal1)
    {
        OnMessage((Widget*)pArg1, pArg2);
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F5E9A0
void* sub_0000000143F5E9A0()
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "primaryChangedSound", 5, 360, TYPE_OF("ESOUND"), 4, -1, -1 },
        { "startBindingKeySound", 5, 364, TYPE_OF("ESOUND"), 4, -1, -1 },
        { "changeBindingSound", 5, 368, TYPE_OF("ESOUND"), 4, -1, -1 },
        { "cancelBindingSound", 5, 372, TYPE_OF("ESOUND"), 4, -1, -1 },
        { "clearBindingSound", 5, 376, TYPE_OF("ESOUND"), 4, -1, -1 },
        { "exitMenuKeySound", 5, 380, TYPE_OF("ESOUND"), 4, -1, -1 },
        { "errorMessageSeconds", TYPE_NONE(2), 384, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F60390 s_tType((void*)s_aFields);
    return &s_tType;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F5EE30
void sub_0000000143F5EE30(Object_143F5EE30* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = pArg1->p188;
    sub_00000001416007D0(pLocal1, nArg2, 0, 1);
    pArg1->n190 = nArg3;
}

// 0x0000000143F5EE90
void* sub_0000000143F5EE90(Object_143F5EE90* pArg1)
{
    void* pLocal1 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p188);
    if (pLocal1)
    {
        return sub_0000000143F5FDD0(pLocal1, (void*)"Binding");
    }
    return 0;
}

// 0x0000000143F5EEE0
int sub_0000000143F5EEE0(void* pArg1)
{
    Object_143F607F0* pLocal1 = (Object_143F607F0*)sub_0000000143F5EE90((Object_143F5EE90*)pArg1);
    if (pLocal1)
        return sub_0000000143F607F0(pLocal1);
    return 69;
}

// 0x0000000143F5EF20
void sub_0000000143F5EF20(Object_143F60830* pArg1, unsigned short nArg2)
{
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingPanel.cpp"
    D2_ASSERT_TEXT(sub_0000000143F60830(pArg1), "IsBindInProgress()");
    void* pLocal1 = nullptr;
    if (sub_00000001404D5640(sub_0000000143F60810((Object_143F60810*)pArg1), pArg1->n190 ? 1 : 0, nArg2, &pLocal1))
    {
        pArg1->n194 = 69;
        SOUNDINST_PlaySound(pArg1->n170, nullptr, 0, 0, 0);
        if (!pLocal1)
            pArg1->n1AA = 1;
    }
    sub_0000000143F5F020((Object_143F5F020*)pArg1, pLocal1);
}

// 0x0000000143F5F020
void sub_0000000143F5F020(Object_143F5F020* pArg1, void* pArg2)
{
    if (pArg1->p1A0)
    {
        if (pArg2)
        {
            void* pLocal1 = pArg1->p1A0;
            Object_143F5F020_1 tLocal2;
            sub_0000000140384160((Object_140384160*)((Object_140384160_in5F020*)(&tLocal2)), ((void*(*)(Object_140384160_in5F020))StrGetStringByKey)(Object_140384160_in5F020(pArg2)));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
            ((Interface_143F5F020*)pArg1->p1A0)->vf10(1);
            void* pLocal3 = sub_0000000143F5F2F0(pArg1->f180);
            void* pLocal4 = (void*)TIME_GetNanoseconds();
            void* pLocal5 = sub_000000014037A860(pLocal4, pLocal3);
            pArg1->p198 = pLocal5;
            return;
        }
        ((Interface_143F5F020*)pArg1->p1A0)->vf10(0);
    }
}

// 0x0000000143F5F180
void sub_0000000143F5F180(Object_143F5F180* pArg1)
{
    pArg1->n1AA = 0;
    sub_00000001404D5D40();
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("SettingsPanelMessage", 20), D2UINameStrc("ToggleChildPanel", 16));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"KeyBindingMenu"));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000143F5F2B0
void sub_0000000143F5F2B0(Object_143F5F2B0* pArg1)
{
    pArg1->n1AA = 0;
    sub_00000001404D5D20();
    if (!UISystem::GetRenderingToHD())
        sub_000000014069EEC0();
}

// 0x0000000143F5FC80
void* sub_0000000143F5FC80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_143F5FC80 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_143F5FC80_1 tLocal5;
    Object_143F5FC80_4 tLocal6;
    void* pLocal7;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)))
    {
        *(Object_143F5FC80_2*)(&tLocal6) = *(Object_143F5FC80_2*)sub_0000000143F5FE10(sub_000000014040E6D0(&((Object_143F5FC80_3*)sub_000000014040E6A0(&tLocal3))->n08));
        pLocal7 = &tLocal6;
    }
    else
    {
        __stosb((unsigned char*)(&tLocal6.n0C), 0, 12);
        pLocal7 = sub_0000000143F60350((Object_143F60350*)(&tLocal6.n0C));
    }
    void* pLocal8 = pLocal7;
    *(Object_143F5FC80_2*)pArg2 = *(Object_143F5FC80_2*)pLocal8;
    return pArg2;
}

// 0x0000000143F60040
void* sub_0000000143F60040(Object_143F60040* pThis, void* pArg2)
{
    pThis->n118 = 0;
    ((void*(*)(void*, void*, int))sub_0000000141599C20)(pThis, pArg2, 12);
    return pThis;
}

// 0x0000000143F601E0
void* sub_0000000143F601E0(Object_143F601E0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CA210;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->f180 = 0.0f;
    pArg1->p188 = 0;
    pArg1->n190 = 1;
    pArg1->n194 = 69;
    __stosb((unsigned char*)(&pArg1->n198), 0, 8);
    pArg1->p1A0 = 0;
    pArg1->n1A8 = 0xFFFF;
    pArg1->n1AA = 0;
    return pArg1;
}

// 0x0000000143F60350
void* sub_0000000143F60350(Object_143F60350* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 1;
    pArg1->f08 = 0.0f;
    return pArg1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F60440
void sub_0000000143F60440(Object_143F60440_2* pArg1, Object_143F60440* pArg2)
{
    if (pArg2->n00 == 69)
    {
        ++pArg1->p00->n00;
        return;
    }
    if (!sub_000000014036B2B0() && (pArg2->n00 == 68 || pArg2->n00 == 67))
    {
        return;
    }
    else
    {
        void* pLocal1 = sub_0000000141600200(pArg1->p08->p188);
        sub_00000001415B0C20((Object_1415B0C20*)pLocal1, sub_00000001408DC000(pLocal1) * (pArg1->p10->n00 + pArg1->p00->n00));
        void* bindingItem = sub_0000000143F5FDD0(pLocal1, (void*)"Binding");
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(bindingItem, "bindingItem", "The BindingsList template must have a Binding child");
        sub_0000000143F611B0((Object_143F611B0*)bindingItem, pArg1->p08, pArg1->p10->n00, pArg2->n00);
        ++pArg1->p10->n00;
    }
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F60100
