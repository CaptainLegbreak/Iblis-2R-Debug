// Source/D2Client/UI/Widgets/KeyBindingItemWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140356B90;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_140699A10;
struct Object_14069E520;
struct Object_1406A3DF0;
struct Object_1415B01F0;
struct Object_1415EF2B0;
struct Object_143F60810;
struct Object_143F60900;
struct Object_143F609D0;
struct Object_143F609D0_1;
struct Object_143F609D0_2;
struct Object_143F609D0_3;
struct Object_143F609D0_4;
struct Object_143F609D0_5;
struct Object_143F609D0_6;
struct Object_143F609D0_7;
struct Object_143F609D0_8;
struct Object_143F611B0;
struct Object_143F611B0_1;
struct Object_143F611B0_2;
struct Object_143F611B0_3;
struct Object_143F611B0_4;
struct Object_143F616D0;
struct Object_143F61860;
struct Object_143F61860_10;
struct Object_143F61860_11;
struct Object_143F61860_12;
struct Object_143F61860_13;
struct Object_143F61860_14;
struct Object_143F61860_15;
struct Object_143F61860_16;
struct Object_143F61860_17;
struct Object_143F61860_18;
struct Object_143F61860_19;
struct Object_143F61860_1;
struct Object_143F61860_20;
struct Object_143F61860_21;
struct Object_143F61860_22;
struct Object_143F61860_23;
struct Object_143F61860_24;
struct Object_143F61860_25;
struct Object_143F61860_26;
struct Object_143F61860_27;
struct Object_143F61860_28;
struct Object_143F61860_29;
struct Object_143F61860_2;
struct Object_143F61860_30;
struct Object_143F61860_31;
struct Object_143F61860_32;
struct Object_143F61860_33;
struct Object_143F61860_34;
struct Object_143F61860_35;
struct Object_143F61860_36;
struct Object_143F61860_37;
struct Object_143F61860_38;
struct Object_143F61860_39;
struct Object_143F61860_3;
struct Object_143F61860_40;
struct Object_143F61860_41;
struct Object_143F61860_42;
struct Object_143F61860_43;
struct Object_143F61860_44;
struct Object_143F61860_45;
struct Object_143F61860_46;
struct Object_143F61860_47;
struct Object_143F61860_48;
struct Object_143F61860_49;
struct Object_143F61860_4;
struct Object_143F61860_50;
struct Object_143F61860_51;
struct Object_143F61860_52;
struct Object_143F61860_53;
struct Object_143F61860_54;
struct Object_143F61860_55;
struct Object_143F61860_56;
struct Object_143F61860_57;
struct Object_143F61860_58;
struct Object_143F61860_59;
struct Object_143F61860_5;
struct Object_143F61860_60;
struct Object_143F61860_61;
struct Object_143F61860_62;
struct Object_143F61860_63;
struct Object_143F61860_64;
struct Object_143F61860_65;
struct Object_143F61860_66;
struct Object_143F61860_67;
struct Object_143F61860_6;
struct Object_143F61860_7;
struct Object_143F61860_8;
struct Object_143F61860_9;
struct Object_143F62FD0;
struct Object_143F63480;
struct TipWidget_140603F60;
struct TypeField;
struct sub_0000000140355A80_Arg;
struct sub_000000014035B680_Value;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14041E4B0
{
    void* _unk0x00[2];
};
struct Object_143F60900
{
    char _unk0x00[0x5B0];
    void* p5B0;                         // 0x5B0
    void* p5B8;                         // 0x5B8
    void* p5C0;                         // 0x5C0
};
struct Object_143F609D0
{
    void* _unk0x00[2];
};
struct Object_143F609D0_1
{
    void* _unk0x00[2];
};
struct Object_143F609D0_2
{
    void* _unk0x00[2];
};
struct Object_143F609D0_3
{
    void* _unk0x00[2];
};
struct Object_143F609D0_4
{
    char _unk0x00[0x8];
    Object_143F609D0_3 t08;                 // 0x08
};
struct Object_143F609D0_5
{
    void* _unk0x00[2];
};
struct Object_143F609D0_6
{
    char _unk0x00[0x8];
    Object_143F609D0_5 t08;                 // 0x08
};
struct Object_143F609D0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143F609D0_8
{
    char _unk0x00[0x8];
    Object_143F609D0_7 t08;                 // 0x08
};
struct Object_143F611B0
{
    char _unk0x00[0x5A0];
    int n5A0;                               // 0x5A0
    char _unk0x5A4[0x4];
    void* p5A8;                             // 0x5A8
    Object_1415EF2B0* p5B0;                 // 0x5B0
};
struct Object_143F611B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143F611B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143F611B0_3
{
    void* _unk0x00[2];
};
struct Object_143F611B0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143F616D0
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0xF];
    unsigned char n568;                     // 0x568
    char _unk0x569[0xF];
    unsigned char n578;                     // 0x578
    char _unk0x579[0xF];
    unsigned char n588;                     // 0x588
    char _unk0x589[0x17];
    int n5A0;                               // 0x5A0
    char _unk0x5A4[0x4];
    Object_143F60810* p5A8;                 // 0x5A8
};
struct Object_143F61860
{
    void* _unk0x00[2];
};
struct Object_143F61860_1
{
    void* _unk0x00[2];
};
struct Object_143F61860_10
{
    void* _unk0x00[2];
};
struct Object_143F61860_11
{
    void* _unk0x00[2];
};
struct Object_143F61860_12
{
    void* _unk0x00[2];
};
struct Object_143F61860_13
{
    void* _unk0x00[2];
};
struct Object_143F61860_14
{
    void* _unk0x00[2];
};
struct Object_143F61860_15
{
    void* _unk0x00[2];
};
struct Object_143F61860_16
{
    void* _unk0x00[2];
};
struct Object_143F61860_17
{
    void* _unk0x00[2];
};
struct Object_143F61860_18
{
    void* _unk0x00[2];
};
struct Object_143F61860_19
{
    void* _unk0x00[2];
};
struct Object_143F61860_2
{
    void* _unk0x00[2];
};
struct Object_143F61860_20
{
    void* _unk0x00[2];
};
struct Object_143F61860_21
{
    void* _unk0x00[2];
};
struct Object_143F61860_22
{
    void* _unk0x00[2];
};
struct Object_143F61860_23
{
    void* _unk0x00[2];
};
struct Object_143F61860_24
{
    void* _unk0x00[2];
};
struct Object_143F61860_25
{
    void* _unk0x00[2];
};
struct Object_143F61860_26
{
    void* _unk0x00[2];
};
struct Object_143F61860_27
{
    void* _unk0x00[2];
};
struct Object_143F61860_28
{
    void* _unk0x00[2];
};
struct Object_143F61860_29
{
    void* _unk0x00[2];
};
struct Object_143F61860_3
{
    void* _unk0x00[2];
};
struct Object_143F61860_30
{
    void* _unk0x00[2];
};
struct Object_143F61860_31
{
    void* _unk0x00[2];
};
struct Object_143F61860_32
{
    void* _unk0x00[2];
};
struct Object_143F61860_33
{
    void* _unk0x00[2];
};
struct Object_143F61860_34
{
    void* _unk0x00[2];
};
struct Object_143F61860_35
{
    void* _unk0x00[2];
};
struct Object_143F61860_36
{
    void* _unk0x00[2];
};
struct Object_143F61860_37
{
    void* _unk0x00[2];
};
struct Object_143F61860_38
{
    void* _unk0x00[2];
};
struct Object_143F61860_39
{
    void* _unk0x00[2];
};
struct Object_143F61860_4
{
    void* _unk0x00[2];
};
struct Object_143F61860_40
{
    void* _unk0x00[2];
};
struct Object_143F61860_41
{
    void* _unk0x00[2];
};
struct Object_143F61860_42
{
    void* _unk0x00[2];
};
struct Object_143F61860_43
{
    void* _unk0x00[2];
};
struct Object_143F61860_44
{
    void* _unk0x00[2];
};
struct Object_143F61860_45
{
    void* _unk0x00[2];
};
struct Object_143F61860_46
{
    void* _unk0x00[2];
};
struct Object_143F61860_47
{
    void* _unk0x00[2];
};
struct Object_143F61860_48
{
    void* _unk0x00[2];
};
struct Object_143F61860_49
{
    void* _unk0x00[2];
};
struct Object_143F61860_5
{
    void* _unk0x00[2];
};
struct Object_143F61860_50
{
    void* _unk0x00[2];
};
struct Object_143F61860_51
{
    void* _unk0x00[2];
};
struct Object_143F61860_52
{
    void* _unk0x00[2];
};
struct Object_143F61860_53
{
    void* _unk0x00[2];
};
struct Object_143F61860_54
{
    void* _unk0x00[2];
};
struct Object_143F61860_55
{
    void* _unk0x00[2];
};
struct Object_143F61860_56
{
    void* _unk0x00[2];
};
struct Object_143F61860_57
{
    void* _unk0x00[2];
};
struct Object_143F61860_58
{
    void* _unk0x00[2];
};
struct Object_143F61860_59
{
    void* _unk0x00[2];
};
struct Object_143F61860_6
{
    void* _unk0x00[2];
};
struct Object_143F61860_60
{
    void* _unk0x00[2];
};
struct Object_143F61860_61
{
    void* _unk0x00[2];
};
struct Object_143F61860_62
{
    void* _unk0x00[2];
};
struct Object_143F61860_63
{
    void* _unk0x00[2];
};
struct Object_143F61860_64
{
    void* _unk0x00[2];
};
struct Object_143F61860_65
{
    void* _unk0x00[2];
};
struct Object_143F61860_66
{
    void* _unk0x00[2];
};
struct Object_143F61860_67
{
    void* _unk0x00[2];
};
struct Object_143F61860_7
{
    void* _unk0x00[2];
};
struct Object_143F61860_8
{
    void* _unk0x00[2];
};
struct Object_143F61860_9
{
    void* _unk0x00[2];
};
struct Object_143F62FD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    int n558;                               // 0x558
    int n55C;                               // 0x55C
    int n560;                               // 0x560
    int n564;                               // 0x564
    int n568;                               // 0x568
    int n56C;                               // 0x56C
    int n570;                               // 0x570
    int n574;                               // 0x574
    int n578;                               // 0x578
    int n57C;                               // 0x57C
    int n580;                               // 0x580
    int n584;                               // 0x584
    int n588;                               // 0x588
    int n58C;                               // 0x58C
    int n590;                               // 0x590
    int n594;                               // 0x594
    float f598;                             // 0x598
    float f59C;                             // 0x59C
    int n5A0;                               // 0x5A0
    char _unk0x5A4[0x4];
    void* p5A8;                             // 0x5A8
    void* p5B0;                             // 0x5B0
    void* p5B8;                             // 0x5B8
    void* p5C0;                             // 0x5C0
};
struct Object_143F63480
{
    char aData[0x5C8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F63480(void* pFirst, void* pSecond);   // 0x0000000143F62FD0
};
struct TipWidget_140603F60
{
    char _unk0x00[0x598];
    float f598;                             // 0x598
    float f59C;                             // 0x59C
    int n5A0;                               // 0x5A0
    char _unk0x5A4[0x4];
    Object_143F60810* p5A8;                 // 0x5A8
    void* p5B0;                             // 0x5B0
    Object_14069E520* p5B8;                 // 0x5B8
    Object_14069E520* p5C0;                 // 0x5C0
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
struct sub_0000000140355A80_Arg : Object_140356B90
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct sub_0000000143F631F0
{
    sub_0000000143F631F0(void*);   // 0x0000000143F631F0
    ~sub_0000000143F631F0();   // 0x0000000143F63280
    void* _unk0x00[1];
};

extern char g_00000001489CA5C1[];   // 0x00000001489CA5C1
extern char g_00000001489CACF8[];   // 0x00000001489CACF8

namespace By_611B0
{
sub_000000014035B680_Value sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


static void* sub_0000000143F61820(long long nArg1, void* pArg2);
static void* sub_0000000143F61860(unsigned int nArg1);
Object_143F63480* sub_0000000143F63480(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F60900
void sub_0000000143F60900(Object_143F60900* pArg1)
{
    pArg1->p5B0 = sub_000000014069D660(pArg1, (void*)"BindingName");
    pArg1->p5B8 = sub_000000014069D660(pArg1, (void*)"PrimaryKeyName");
    pArg1->p5C0 = sub_000000014069D660(pArg1, (void*)"SecondaryKeyName");
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p5B0 && pArg1->p5B8 && pArg1->p5C0, "m_bindingName && m_primaryKeyName && m_secondaryKeyName", "KeyBindingItemWidget must have BindingName, PrimaryKeyName, SecondaryKeyName");
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143F609D0
void sub_0000000143F609D0(TipWidget_140603F60* pArg1)
{
    void* pLocal1 = pArg1->p5B0;
    Object_143F609D0 tLocal2;
    sub_0000000140384160((Object_140384160*)(&tLocal2), sub_0000000143F61860(pArg1->n5A0));
    sub_00000001415D8460(pLocal1, &tLocal2);
    Object_14069E520* pLocal3 = pArg1->p5B8;
    Object_143F609D0_1 tLocal4;
    sub_0000000140384160((Object_140384160*)(&tLocal4), sub_00000001404D5900(pArg1->n5A0, 1, 0));
    sub_00000001415D8460(pLocal3, &tLocal4);
    Object_14069E520* pLocal5 = pArg1->p5C0;
    Object_143F609D0_2 tLocal6;
    sub_0000000140384160((Object_140384160*)(&tLocal6), sub_00000001404D5900(pArg1->n5A0, 0, 0));
    sub_00000001415D8460(pLocal5, &tLocal6);
    Object_143F609D0_3 tLocal7;
    tLocal7 = *(Object_143F609D0_3*)sub_0000000143F616D0((Object_143F616D0*)pArg1, 1);
    ((Object_143F609D0_4*)sub_000000014069E520(pArg1->p5B8))->t08 = tLocal7;
    Object_143F609D0_5 tLocal8;
    tLocal8 = *(Object_143F609D0_5*)sub_0000000143F616D0((Object_143F616D0*)pArg1, 0);
    ((Object_143F609D0_6*)sub_000000014069E520(pArg1->p5C0))->t08 = tLocal8;
    if ((void*)sub_0000000143F5EE90((Object_143F5EE90*)(pArg1->p5A8)) == (void*)pArg1)
    {
        Object_14041E4B0 tLocal9;
        sub_000000014069E3F0(pArg1, &tLocal9);
        int nLocal10 = sub_000000014041E4B0(&tLocal9);
        int nLocal11 = sub_000000014041E610((Object_14041E610*)(&tLocal9));
        int nLocal12 = sub_000000014041E670(&tLocal9);
        int nLocal13 = sub_000000014041E520(&tLocal9);
        sub_0000000141002B60(nLocal13, nLocal12, nLocal11, nLocal10, 0, 1, 1);
    }
    if (sub_0000000143F60810(pArg1->p5A8) == pArg1->n5A0)
    {
        void* pLocal14 = sub_0000000143F617F0(pArg1->f59C);
        void* pLocal15 = sub_0000000143F617F0(pArg1->f598);
        void* pLocal16 = sub_000000014068DAB0(pLocal14, pLocal15);
        void* pLocal17 = (void*)TIME_GetNanoseconds();
        void* pLocal18 = ((void*(*)(void*, void*))sub_0000000143F61820)(pLocal17, pLocal16);
        if (sub_0000000140755210((long long)pLocal18, (long long)pLocal15))
        {
            Object_14069E520* pLocal19 = sub_0000000143F634F0(pArg1->p5A8) ? pArg1->p5B8 : pArg1->p5C0;
            Object_143F609D0_7 tLocal20;
            tLocal20.n00 = 0;
            tLocal20.n04 = 0;
            tLocal20.n08 = 0;
            tLocal20.n0C = 0;
            ((Object_143F609D0_8*)sub_000000014069E520(pLocal19))->t08 = tLocal20;
        }
    }
    sub_00000001415E69A0(pArg1);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F60DA0
void* sub_0000000143F60DA0()
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "selectedColor", 4, 1368, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "boundColor", 4, 1384, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "unboundColor", 4, 1400, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "allUnboundColor", 4, 1416, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "blinkOnSeconds", TYPE_NONE(2), 1432, nullptr, 4, -1, -1 },
        { "blinkOffSeconds", TYPE_NONE(2), 1436, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F631F0 s_tType((void*)s_aFields);
    return &s_tType;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F611B0
void sub_0000000143F611B0(Object_143F611B0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->p5A8 = pArg2;
    pArg1->n5A0 = nArg4;
    Object_1406A3DF0* primaryButton = (Object_1406A3DF0*)sub_00000001406A2C30(pArg1, (void*)"PrimaryKeyButton");
    Object_1406A3DF0* secondaryButton = (Object_1406A3DF0*)sub_00000001406A2C30(pArg1, (void*)"SecondaryKeyButton");
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_MESSAGE(primaryButton && secondaryButton, "KeyBindingItemWidget must have PrimaryKeyButton, SecondaryKeyButton");
    sub_0000000140355A80_Arg tLocal1{By_611B0::sub_000000014035B680_Arg((void*)"KeyBindingPanelMessage", (void*)22), By_611B0::sub_000000014035B680_Arg((void*)"StartBinding", (void*)12)};
    Object_143F611B0_1 tLocal2;
    tLocal2.n00 = nArg4;
    tLocal2.n04 = nArg3;
    tLocal2.n08 = 1;
    sub_0000000143F62EF0(&tLocal1, &tLocal2);
    sub_00000001406A3DF0(primaryButton, sub_00000001406A3090(&tLocal1));
    ((void(*)(Object_140356B90*))sub_0000000140356B90)(&tLocal1);
    sub_0000000140355A80_Arg tLocal3{By_611B0::sub_000000014035B680_Arg((void*)"KeyBindingPanelMessage", (void*)22), By_611B0::sub_000000014035B680_Arg((void*)"StartBinding", (void*)12)};
    Object_143F611B0_2 tLocal4;
    tLocal4.n00 = nArg4;
    tLocal4.n04 = nArg3;
    tLocal4.n08 = 0;
    sub_0000000143F62EF0(&tLocal3, &tLocal4);
    sub_00000001406A3DF0(secondaryButton, sub_00000001406A3090(&tLocal3));
    ((void(*)(Object_140356B90*))sub_0000000140356B90)(&tLocal3);
    void* pLocal5 = sub_0000000143F61860(pArg1->n5A0);
    void** pLocal6 = &pLocal5;
    bool bLocal7 = false;
    if (pArg1->p5B0)
    {
        Object_1415EF2B0* pLocal8 = pArg1->p5B0;
        Object_143F611B0_3 tLocal9;
        ((void*(*)(void*, void*))sub_0000000140384160)(&tLocal9, *pLocal6);
        sub_00000001415D8460(pLocal8, &tLocal9);
        bLocal7 = sub_00000001415EF2B0(pArg1->p5B0);
    }
    Object_140699A10* pLocal10 = (Object_140699A10*)sub_00000001406A2C30(pArg1, (void*)"BindingNameWrapper");
    if (pLocal10)
    {
        unsigned char nLocal11;
        Buffer tLocal13;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal13, (void const*)(bLocal7 ? *pLocal6 : g_00000001489CA5C1), (unsigned long long)sub_0000000140335370(&nLocal11));
        sub_0000000140699A10(pLocal10, &tLocal13);
        ((void(*)(Buffer&))FreeBuffer)(tLocal13);
        Object_143F611B0_4 tLocal14;
        tLocal14.n00 = nArg4;
        tLocal14.n04 = nArg3;
        tLocal14.n08 = 1;
        Object_140356B90 tLocal15;
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal10, sub_0000000143F62E20(&tLocal15, D2UINameStrc("KeyBindingPanelMessage", 22), D2UINameStrc("StartBinding", 12), &tLocal14));
        ((void(*)(Object_140356B90*))sub_0000000140356B90)(&tLocal15);
    }
}

// 0x0000000143F616D0
void* sub_0000000143F616D0(Object_143F616D0* pArg1, unsigned char nArg2)
{
    if ((void*)sub_0000000143F5EE90((Object_143F5EE90*)(pArg1->p5A8)) == (void*)pArg1 && sub_0000000143F634F0(pArg1->p5A8) == nArg2 || sub_0000000143F60810(pArg1->p5A8) == pArg1->n5A0)
        return &pArg1->n558;
    else if (sub_00000001404D5820(pArg1->n5A0, nArg2 ? 1 : 0))
        return &pArg1->n568;
    else if (sub_00000001404D5820(pArg1->n5A0, !nArg2 ? 1 : 0))
        return &pArg1->n578;
    else
        return &pArg1->n588;
}

// 0x0000000143F61820
static void* sub_0000000143F61820(long long nArg1, void* pArg2)
{
    void* pLocal1 = (void*)((nArg1 % (long long)pArg2 + (long long)pArg2) % (long long)pArg2);
    return pLocal1;
}

// 0x0000000143F61860
static void* sub_0000000143F61860(unsigned int nArg1)
{
    Object_143F61860 tLocal1;
    Object_143F61860_1 tLocal2;
    Object_143F61860_2 tLocal3;
    Object_143F61860_3 tLocal4;
    Object_143F61860_4 tLocal5;
    Object_143F61860_5 tLocal6;
    Object_143F61860_6 tLocal7;
    Object_143F61860_7 tLocal8;
    Object_143F61860_8 tLocal9;
    Object_143F61860_9 tLocal10;
    Object_143F61860_10 tLocal11;
    Object_143F61860_11 tLocal12;
    Object_143F61860_12 tLocal13;
    Object_143F61860_13 tLocal14;
    Object_143F61860_14 tLocal15;
    Object_143F61860_15 tLocal16;
    Object_143F61860_16 tLocal17;
    Object_143F61860_17 tLocal18;
    Object_143F61860_18 tLocal19;
    Object_143F61860_19 tLocal20;
    Object_143F61860_20 tLocal21;
    Object_143F61860_21 tLocal22;
    Object_143F61860_22 tLocal23;
    Object_143F61860_23 tLocal24;
    Object_143F61860_24 tLocal25;
    Object_143F61860_25 tLocal26;
    Object_143F61860_26 tLocal27;
    Object_143F61860_27 tLocal28;
    Object_143F61860_28 tLocal29;
    Object_143F61860_29 tLocal30;
    Object_143F61860_30 tLocal31;
    Object_143F61860_31 tLocal32;
    Object_143F61860_32 tLocal33;
    Object_143F61860_33 tLocal34;
    Object_143F61860_34 tLocal35;
    Object_143F61860_35 tLocal36;
    Object_143F61860_36 tLocal37;
    Object_143F61860_37 tLocal38;
    Object_143F61860_38 tLocal39;
    Object_143F61860_39 tLocal40;
    Object_143F61860_40 tLocal41;
    Object_143F61860_41 tLocal42;
    Object_143F61860_42 tLocal43;
    Object_143F61860_43 tLocal44;
    Object_143F61860_44 tLocal45;
    Object_143F61860_45 tLocal46;
    Object_143F61860_46 tLocal47;
    Object_143F61860_47 tLocal48;
    Object_143F61860_48 tLocal49;
    Object_143F61860_49 tLocal50;
    Object_143F61860_50 tLocal51;
    Object_143F61860_51 tLocal52;
    Object_143F61860_52 tLocal53;
    Object_143F61860_53 tLocal54;
    Object_143F61860_54 tLocal55;
    Object_143F61860_55 tLocal56;
    Object_143F61860_56 tLocal57;
    Object_143F61860_57 tLocal58;
    Object_143F61860_58 tLocal59;
    Object_143F61860_59 tLocal60;
    Object_143F61860_60 tLocal61;
    Object_143F61860_61 tLocal62;
    Object_143F61860_62 tLocal63;
    Object_143F61860_63 tLocal64;
    Object_143F61860_64 tLocal65;
    Object_143F61860_65 tLocal66;
    Object_143F61860_66 tLocal67;
    Object_143F61860_67 tLocal68;
    Object_143F61860* pLocal69;
    Object_143F61860_1* pLocal70;
    Object_143F61860_2* pLocal71;
    Object_143F61860_3* pLocal72;
    Object_143F61860_4* pLocal73;
    Object_143F61860_5* pLocal74;
    Object_143F61860_6* pLocal75;
    Object_143F61860_7* pLocal76;
    Object_143F61860_8* pLocal77;
    Object_143F61860_9* pLocal78;
    Object_143F61860_10* pLocal79;
    Object_143F61860_11* pLocal80;
    Object_143F61860_12* pLocal81;
    Object_143F61860_13* pLocal82;
    Object_143F61860_14* pLocal83;
    Object_143F61860_15* pLocal84;
    Object_143F61860_16* pLocal85;
    Object_143F61860_17* pLocal86;
    Object_143F61860_18* pLocal87;
    Object_143F61860_19* pLocal88;
    Object_143F61860_20* pLocal89;
    Object_143F61860_21* pLocal90;
    Object_143F61860_22* pLocal91;
    Object_143F61860_23* pLocal92;
    Object_143F61860_24* pLocal93;
    Object_143F61860_25* pLocal94;
    Object_143F61860_26* pLocal95;
    Object_143F61860_27* pLocal96;
    Object_143F61860_28* pLocal97;
    Object_143F61860_29* pLocal98;
    Object_143F61860_30* pLocal99;
    Object_143F61860_31* pLocal100;
    Object_143F61860_32* pLocal101;
    Object_143F61860_33* pLocal102;
    Object_143F61860_34* pLocal103;
    Object_143F61860_35* pLocal104;
    Object_143F61860_36* pLocal105;
    Object_143F61860_37* pLocal106;
    Object_143F61860_38* pLocal107;
    Object_143F61860_39* pLocal108;
    Object_143F61860_40* pLocal109;
    Object_143F61860_41* pLocal110;
    Object_143F61860_42* pLocal111;
    Object_143F61860_43* pLocal112;
    Object_143F61860_44* pLocal113;
    Object_143F61860_45* pLocal114;
    Object_143F61860_46* pLocal115;
    Object_143F61860_47* pLocal116;
    Object_143F61860_48* pLocal117;
    Object_143F61860_49* pLocal118;
    Object_143F61860_50* pLocal119;
    Object_143F61860_51* pLocal120;
    Object_143F61860_52* pLocal121;
    Object_143F61860_53* pLocal122;
    Object_143F61860_54* pLocal123;
    Object_143F61860_55* pLocal124;
    Object_143F61860_56* pLocal125;
    Object_143F61860_57* pLocal126;
    Object_143F61860_58* pLocal127;
    Object_143F61860_59* pLocal128;
    Object_143F61860_60* pLocal129;
    Object_143F61860_61* pLocal130;
    Object_143F61860_62* pLocal131;
    Object_143F61860_63* pLocal132;
    Object_143F61860_64* pLocal133;
    Object_143F61860_65* pLocal134;
    Object_143F61860_66* pLocal135;
    Object_143F61860_67* pLocal136;
    switch (nArg1)
    {
    case 0:
        pLocal136 = &tLocal68;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal136, (void*)"CfgCharacter"));
    case 1:
        pLocal135 = &tLocal67;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal135, (void*)"CfgInventory"));
    case 2:
        pLocal134 = &tLocal66;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal134, (void*)"CfgParty"));
    case 3:
        pLocal133 = &tLocal65;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal133, (void*)"CfgMessageLog"));
    case 4:
        pLocal132 = &tLocal64;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal132, (void*)"CfgQuestLog"));
    case 5:
        pLocal131 = &tLocal63;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal131, (void*)"CfgChat"));
    case 6:
        pLocal130 = &tLocal62;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal130, (void*)"CfgHelp"));
    case 7:
        pLocal129 = &tLocal61;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal129, (void*)"CfgAutoMap"));
    case 8:
        pLocal128 = &tLocal60;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal128, (void*)"CfgAutoMapCenter"));
    case 9:
        pLocal127 = &tLocal59;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal127, (void*)"CfgAutoMapFade"));
    case 10:
        pLocal126 = &tLocal58;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal126, (void*)"CfgAutoMapParty"));
    case 11:
        pLocal125 = &tLocal57;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal125, (void*)"CfgAutoMapNames"));
    case 45:
        pLocal124 = &tLocal56;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal124, (void*)"CfgToggleminimap"));
    case 12:
        pLocal123 = &tLocal55;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal123, (void*)"CfgSkillTree"));
    case 13:
        pLocal122 = &tLocal54;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal122, (void*)"CfgSkillPick"));
    case 14:
        pLocal121 = &tLocal53;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal121, (void*)"CfgSkill1"));
    case 15:
        pLocal120 = &tLocal52;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal120, (void*)"CfgSkill2"));
    case 16:
        pLocal119 = &tLocal51;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal119, (void*)"CfgSkill3"));
    case 17:
        pLocal118 = &tLocal50;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal118, (void*)"CfgSkill4"));
    case 18:
        pLocal117 = &tLocal49;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal117, (void*)"CfgSkill5"));
    case 19:
        pLocal116 = &tLocal48;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal116, (void*)"CfgSkill6"));
    case 20:
        pLocal115 = &tLocal47;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal115, (void*)"CfgSkill7"));
    case 21:
        pLocal114 = &tLocal46;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal114, (void*)"CfgSkill8"));
    case 46:
        pLocal113 = &tLocal45;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal113, (void*)"CfgSkill9"));
    case 47:
        pLocal112 = &tLocal44;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal112, (void*)"CfgSkill10"));
    case 48:
        pLocal111 = &tLocal43;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal111, (void*)"CfgSkill11"));
    case 49:
        pLocal110 = &tLocal42;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal110, (void*)"CfgSkill12"));
    case 50:
        pLocal109 = &tLocal41;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal109, (void*)"CfgSkill13"));
    case 51:
        pLocal108 = &tLocal40;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal108, (void*)"CfgSkill14"));
    case 52:
        pLocal107 = &tLocal39;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal107, (void*)"CfgSkill15"));
    case 53:
        pLocal106 = &tLocal38;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal106, (void*)"CfgSkill16"));
    case 22:
        pLocal105 = &tLocal37;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal105, (void*)"CfgBeltShow"));
    case 23:
        pLocal104 = &tLocal36;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal104, (void*)"CfgBelt1"));
    case 24:
        pLocal103 = &tLocal35;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal103, (void*)"CfgBelt2"));
    case 25:
        pLocal102 = &tLocal34;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal102, (void*)"CfgBelt3"));
    case 26:
        pLocal101 = &tLocal33;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal101, (void*)"CfgBelt4"));
    case 27:
        pLocal100 = &tLocal32;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal100, (void*)"CfgSay0"));
    case 28:
        pLocal99 = &tLocal31;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal99, (void*)"CfgSay1"));
    case 29:
        pLocal98 = &tLocal30;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal98, (void*)"CfgSay2"));
    case 30:
        pLocal97 = &tLocal29;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal97, (void*)"CfgSay3"));
    case 31:
        pLocal96 = &tLocal28;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal96, (void*)"CfgSay4"));
    case 32:
        pLocal95 = &tLocal27;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal95, (void*)"CfgSay5"));
    case 33:
        pLocal94 = &tLocal26;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal94, (void*)"CfgSay6"));
    case 55:
        pLocal93 = &tLocal25;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal93, (void*)"CfgSay7X"));
    case 34:
        pLocal92 = &tLocal24;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal92, (void*)"CfgRun"));
    case 35:
        pLocal91 = &tLocal23;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal91, (void*)"CfgRunLock"));
    case 36:
        pLocal90 = &tLocal22;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal90, (void*)"CfgStandStill"));
    case 37:
        pLocal89 = &tLocal21;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal89, (void*)"CfgShowItems"));
    case 38:
        pLocal88 = &tLocal20;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal88, (void*)"CfgClearScreen"));
    case 39:
        pLocal87 = &tLocal19;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal87, (void*)"Cfgskillup"));
    case 40:
        pLocal86 = &tLocal18;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal86, (void*)"Cfgskilldown"));
    case 41:
        pLocal85 = &tLocal17;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal85, (void*)"Cfgcleartextmsg"));
    case 42:
        pLocal84 = &tLocal16;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal84, (void*)"CfgSnapshot"));
    case 43:
        pLocal83 = &tLocal15;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal83, (void*)"CfgTogglePortraits"));
    case 44:
        pLocal82 = &tLocal14;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal82, (void*)"Cfgswapweapons"));
    case 54:
        pLocal81 = &tLocal13;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal81, (void*)"Cfghireling"));
    case 57:
        pLocal80 = &tLocal12;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal80, (void*)"Cfgzoom"));
    case 58:
        pLocal79 = &tLocal11;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal79, (void*)"CfgToggleRenderer"));
    case 59:
        pLocal78 = &tLocal10;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal78, (void*)"CfgForceMove"));
    case 60:
        pLocal77 = &tLocal9;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal77, (void*)"CfgOpenCube"));
    case 61:
        pLocal76 = &tLocal8;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal76, (void*)"CfgCycleStashLeft"));
    case 62:
        pLocal75 = &tLocal7;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal75, (void*)"CfgCycleStashRight"));
    case 63:
        pLocal74 = &tLocal6;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal74, (void*)"CfgMoveUp"));
    case 64:
        pLocal73 = &tLocal5;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal73, (void*)"CfgMoveRight"));
    case 65:
        pLocal72 = &tLocal4;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal72, (void*)"CfgMoveDown"));
    case 66:
        pLocal71 = &tLocal3;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal71, (void*)"CfgMoveLeft"));
    case 67:
        pLocal70 = &tLocal2;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal70, (void*)"CfgShowItemsUnfiltered"));
    case 68:
        pLocal69 = &tLocal1;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal69, (void*)"LootFilterOpenHotkey"));
    }
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_ARGS(nArg1 < 0 || nArg1 >= 69, "binding < 0 || binding >= NUM_CMD", "\"A changeable binding is not accounted for!\"", sub_00000001404DBD50, "A changeable binding is not accounted for!", nArg1);
    return nullptr;
}

// 0x0000000143F62FD0
void* sub_0000000143F62FD0(Object_143F62FD0* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CACF8;
    pArg1->n558 = 255;
    pArg1->n55C = 255;
    pArg1->n560 = 255;
    pArg1->n564 = 255;
    pArg1->n568 = 255;
    pArg1->n56C = 255;
    pArg1->n570 = 255;
    pArg1->n574 = 255;
    pArg1->n578 = 255;
    pArg1->n57C = 255;
    pArg1->n580 = 255;
    pArg1->n584 = 255;
    pArg1->n588 = 255;
    pArg1->n58C = 255;
    pArg1->n590 = 255;
    pArg1->n594 = 255;
    pArg1->f598 = 0.48f;
    pArg1->f59C = 0.16f;
    pArg1->n5A0 = 69;
    pArg1->p5A8 = nullptr;
    pArg1->p5B0 = nullptr;
    pArg1->p5B8 = nullptr;
    pArg1->p5C0 = nullptr;
    return pArg1;
}

// 0x0000000143F63480
Object_143F63480* sub_0000000143F63480(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F63480(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F633C0
