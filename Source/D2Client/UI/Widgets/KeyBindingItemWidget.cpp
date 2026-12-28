// Source/D2Client/UI/Widgets/KeyBindingItemWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2R/StringView.h"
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
struct Object_1415EF2B0;
struct Object_143F60810;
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
void sub_0000000143F60900(KeyBindingItemWidget* pThis)
{
    pThis->m_bindingName = sub_000000014069D660(pThis, (void*)"BindingName");
    pThis->m_primaryKeyName = sub_000000014069D660(pThis, (void*)"PrimaryKeyName");
    pThis->m_secondaryKeyName = sub_000000014069D660(pThis, (void*)"SecondaryKeyName");
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pThis->m_bindingName && pThis->m_primaryKeyName && pThis->m_secondaryKeyName, "m_bindingName && m_primaryKeyName && m_secondaryKeyName", "KeyBindingItemWidget must have BindingName, PrimaryKeyName, SecondaryKeyName");
    sub_00000001415B01F0(pThis);
}

// 0x0000000143F609D0
void sub_0000000143F609D0(KeyBindingItemWidget* pThis)
{
    void* pLocal1 = pThis->m_bindingName;
    Object_143F609D0 tLocal2;
    sub_0000000140384160((Object_140384160*)(&tLocal2), sub_0000000143F61860(pThis->n5A0));
    sub_00000001415D8460(pLocal1, &tLocal2);
    Object_14069E520* pLocal3 = (Object_14069E520*)pThis->m_primaryKeyName;
    Object_143F609D0_1 tLocal4;
    sub_0000000140384160((Object_140384160*)(&tLocal4), sub_00000001404D5900(pThis->n5A0, 1, 0));
    sub_00000001415D8460(pLocal3, &tLocal4);
    Object_14069E520* pLocal5 = (Object_14069E520*)pThis->m_secondaryKeyName;
    Object_143F609D0_2 tLocal6;
    sub_0000000140384160((Object_140384160*)(&tLocal6), sub_00000001404D5900(pThis->n5A0, 0, 0));
    sub_00000001415D8460(pLocal5, &tLocal6);
    Object_143F609D0_3 tLocal7;
    tLocal7 = *(Object_143F609D0_3*)sub_0000000143F616D0(pThis, 1);
    ((Object_143F609D0_4*)sub_000000014069E520((Object_14069E520*)pThis->m_primaryKeyName))->t08 = tLocal7;
    Object_143F609D0_5 tLocal8;
    tLocal8 = *(Object_143F609D0_5*)sub_0000000143F616D0(pThis, 0);
    ((Object_143F609D0_6*)sub_000000014069E520((Object_14069E520*)pThis->m_secondaryKeyName))->t08 = tLocal8;
    if ((void*)sub_0000000143F5EE90((Object_143F5EE90*)((Object_143F60810*)pThis->p5A8)) == (void*)pThis)
    {
        Object_14041E4B0 tLocal9;
        sub_000000014069E3F0(pThis, &tLocal9);
        int nLocal10 = sub_000000014041E4B0(&tLocal9);
        int nLocal11 = sub_000000014041E610((Object_14041E610*)(&tLocal9));
        int nLocal12 = sub_000000014041E670(&tLocal9);
        int nLocal13 = sub_000000014041E520(&tLocal9);
        sub_0000000141002B60(nLocal13, nLocal12, nLocal11, nLocal10, 0, 1, 1);
    }
    if (sub_0000000143F60810((Object_143F60810*)pThis->p5A8) == pThis->n5A0)
    {
        void* pLocal14 = sub_0000000143F617F0(pThis->m_blinkOffSeconds);
        void* pLocal15 = sub_0000000143F617F0(pThis->m_blinkOnSeconds);
        void* pLocal16 = sub_000000014068DAB0(pLocal14, pLocal15);
        void* pLocal17 = (void*)TIME_GetNanoseconds();
        void* pLocal18 = ((void*(*)(void*, void*))sub_0000000143F61820)(pLocal17, pLocal16);
        if (sub_0000000140755210((long long)pLocal18, (long long)pLocal15))
        {
            Object_14069E520* pLocal19 = sub_0000000143F634F0((Object_143F60810*)pThis->p5A8) ? (Object_14069E520*&)pThis->m_primaryKeyName : (Object_14069E520*&)pThis->m_secondaryKeyName;
            Object_143F609D0_7 tLocal20;
            tLocal20.n00 = 0;
            tLocal20.n04 = 0;
            tLocal20.n08 = 0;
            tLocal20.n0C = 0;
            ((Object_143F609D0_8*)sub_000000014069E520(pLocal19))->t08 = tLocal20;
        }
    }
    sub_00000001415E69A0(pThis);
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
void* sub_0000000143F616D0(KeyBindingItemWidget* pThis, unsigned char nArg2)
{
    if ((void*)sub_0000000143F5EE90((Object_143F5EE90*)((Object_143F60810*)pThis->p5A8)) == (void*)pThis && sub_0000000143F634F0((Object_143F60810*)pThis->p5A8) == nArg2 || sub_0000000143F60810((Object_143F60810*)pThis->p5A8) == pThis->n5A0)
        return (unsigned char*)&pThis->m_selectedColor.r;
    else if (sub_00000001404D5820(pThis->n5A0, nArg2 ? 1 : 0))
        return (unsigned char*)&pThis->m_boundColor.r;
    else if (sub_00000001404D5820(pThis->n5A0, !nArg2 ? 1 : 0))
        return (unsigned char*)&pThis->m_unboundColor.r;
    else
        return (unsigned char*)&pThis->m_allUnboundColor.r;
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
    switch (nArg1)
    {
    case 0:
        return StrGetStringByKey(StringView("CfgCharacter"));
    case 1:
        return StrGetStringByKey(StringView("CfgInventory"));
    case 2:
        return StrGetStringByKey(StringView("CfgParty"));
    case 3:
        return StrGetStringByKey(StringView("CfgMessageLog"));
    case 4:
        return StrGetStringByKey(StringView("CfgQuestLog"));
    case 5:
        return StrGetStringByKey(StringView("CfgChat"));
    case 6:
        return StrGetStringByKey(StringView("CfgHelp"));
    case 7:
        return StrGetStringByKey(StringView("CfgAutoMap"));
    case 8:
        return StrGetStringByKey(StringView("CfgAutoMapCenter"));
    case 9:
        return StrGetStringByKey(StringView("CfgAutoMapFade"));
    case 10:
        return StrGetStringByKey(StringView("CfgAutoMapParty"));
    case 11:
        return StrGetStringByKey(StringView("CfgAutoMapNames"));
    case 45:
        return StrGetStringByKey(StringView("CfgToggleminimap"));
    case 12:
        return StrGetStringByKey(StringView("CfgSkillTree"));
    case 13:
        return StrGetStringByKey(StringView("CfgSkillPick"));
    case 14:
        return StrGetStringByKey(StringView("CfgSkill1"));
    case 15:
        return StrGetStringByKey(StringView("CfgSkill2"));
    case 16:
        return StrGetStringByKey(StringView("CfgSkill3"));
    case 17:
        return StrGetStringByKey(StringView("CfgSkill4"));
    case 18:
        return StrGetStringByKey(StringView("CfgSkill5"));
    case 19:
        return StrGetStringByKey(StringView("CfgSkill6"));
    case 20:
        return StrGetStringByKey(StringView("CfgSkill7"));
    case 21:
        return StrGetStringByKey(StringView("CfgSkill8"));
    case 46:
        return StrGetStringByKey(StringView("CfgSkill9"));
    case 47:
        return StrGetStringByKey(StringView("CfgSkill10"));
    case 48:
        return StrGetStringByKey(StringView("CfgSkill11"));
    case 49:
        return StrGetStringByKey(StringView("CfgSkill12"));
    case 50:
        return StrGetStringByKey(StringView("CfgSkill13"));
    case 51:
        return StrGetStringByKey(StringView("CfgSkill14"));
    case 52:
        return StrGetStringByKey(StringView("CfgSkill15"));
    case 53:
        return StrGetStringByKey(StringView("CfgSkill16"));
    case 22:
        return StrGetStringByKey(StringView("CfgBeltShow"));
    case 23:
        return StrGetStringByKey(StringView("CfgBelt1"));
    case 24:
        return StrGetStringByKey(StringView("CfgBelt2"));
    case 25:
        return StrGetStringByKey(StringView("CfgBelt3"));
    case 26:
        return StrGetStringByKey(StringView("CfgBelt4"));
    case 27:
        return StrGetStringByKey(StringView("CfgSay0"));
    case 28:
        return StrGetStringByKey(StringView("CfgSay1"));
    case 29:
        return StrGetStringByKey(StringView("CfgSay2"));
    case 30:
        return StrGetStringByKey(StringView("CfgSay3"));
    case 31:
        return StrGetStringByKey(StringView("CfgSay4"));
    case 32:
        return StrGetStringByKey(StringView("CfgSay5"));
    case 33:
        return StrGetStringByKey(StringView("CfgSay6"));
    case 55:
        return StrGetStringByKey(StringView("CfgSay7X"));
    case 34:
        return StrGetStringByKey(StringView("CfgRun"));
    case 35:
        return StrGetStringByKey(StringView("CfgRunLock"));
    case 36:
        return StrGetStringByKey(StringView("CfgStandStill"));
    case 37:
        return StrGetStringByKey(StringView("CfgShowItems"));
    case 38:
        return StrGetStringByKey(StringView("CfgClearScreen"));
    case 39:
        return StrGetStringByKey(StringView("Cfgskillup"));
    case 40:
        return StrGetStringByKey(StringView("Cfgskilldown"));
    case 41:
        return StrGetStringByKey(StringView("Cfgcleartextmsg"));
    case 42:
        return StrGetStringByKey(StringView("CfgSnapshot"));
    case 43:
        return StrGetStringByKey(StringView("CfgTogglePortraits"));
    case 44:
        return StrGetStringByKey(StringView("Cfgswapweapons"));
    case 54:
        return StrGetStringByKey(StringView("Cfghireling"));
    case 57:
        return StrGetStringByKey(StringView("Cfgzoom"));
    case 58:
        return StrGetStringByKey(StringView("CfgToggleRenderer"));
    case 59:
        return StrGetStringByKey(StringView("CfgForceMove"));
    case 60:
        return StrGetStringByKey(StringView("CfgOpenCube"));
    case 61:
        return StrGetStringByKey(StringView("CfgCycleStashLeft"));
    case 62:
        return StrGetStringByKey(StringView("CfgCycleStashRight"));
    case 63:
        return StrGetStringByKey(StringView("CfgMoveUp"));
    case 64:
        return StrGetStringByKey(StringView("CfgMoveRight"));
    case 65:
        return StrGetStringByKey(StringView("CfgMoveDown"));
    case 66:
        return StrGetStringByKey(StringView("CfgMoveLeft"));
    case 67:
        return StrGetStringByKey(StringView("CfgShowItemsUnfiltered"));
    case 68:
        return StrGetStringByKey(StringView("LootFilterOpenHotkey"));
    }
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_ARGS(nArg1 < 0 || nArg1 >= 69, "binding < 0 || binding >= NUM_CMD", "\"A changeable binding is not accounted for!\"", sub_00000001404DBD50, "A changeable binding is not accounted for!", nArg1);
    return nullptr;
}

// 0x0000000143F62FD0
void* sub_0000000143F62FD0(Object_143F62FD0* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70((FocusableWidget*)pArg1, pArg2, pArg3);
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
