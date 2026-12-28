// Source/D2Client/UI/Widgets/SettingsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1406A3D40;
struct Object_1406A3DD0;
struct Object_140F86460;
struct Object_1415DAAE0;
struct Object_143EDCC90;
struct Object_143EE6950;
struct Object_143EE6950_1;
struct Object_143EE6950_2;
struct Object_143EE6950_3;
struct Object_143EE6F00;
struct Object_143EE6FD0;
struct Object_143EE72B0;
struct Object_143EE75A0;
struct Object_143EE75A0_1;
struct Object_143EE75A0_2;
struct Object_143EE8280;
struct Object_143EE8280_1;
struct Object_143EE83D0;
struct Panel_140C8F130;
struct StringView_1406013D0;
struct Widget;
struct sub_0000000140384160_Arg;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14038FF10
{
    char _unk0x00[0x178];
    Object_143EE72B0* p178;                 // 0x178
};
struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
struct Object_143EDCC90
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EE6950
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
struct Object_143EE6950_1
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
struct Object_143EE6950_2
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
struct Object_143EE6950_3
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
struct Object_143EE6F00
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143EE6FD0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143EE72B0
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
struct Object_143EE75A0
{
    long long _unk0x00[5];
};
struct Object_143EE75A0_1
{
    Object_143EE75A0_1() = default;
    Object_143EE75A0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143EE75A0_2
{
    long long _unk0x00[36];
};
struct Object_143EE8280
{
    char _unk0x00[0x28];
};
struct Object_143EE8280_1
{
    void* p00;                          // 0x00
};
struct Object_143EE83D0
{
    unsigned char n00;                      // 0x00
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

extern char g_000000014B843230[];   // 0x000000014B843230
extern char g_000000014B843258[];   // 0x000000014B843258
extern char g_00000001489B398D[];   // 0x00000001489B398D
extern char g_000000014B843280[];   // 0x000000014B843280

namespace By_E75A0
{
Object_143EE75A0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0



// 0x0000000143EE6950
void sub_0000000143EE6950(Object_14038FF10* pArg1)
{
    if (UISystem::InFrontEnd() && sub_00000001403975D0(g_000000014B843230))
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_00000001408AF1E0(sub_000000014158F8B0());
        if (pLocal1 && pLocal1 != pArg1 && sub_000000014038FF10(pLocal1))
            sub_0000000140387B90((LootFilterString*)g_000000014B843230, sub_0000000140699950(pLocal1));
        else
            sub_0000000140387B90((LootFilterString*)g_000000014B843230, (void*)"MainMenuButtonRibbon");
    }
    if (sub_0000000140336790())
    {
        sub_0000000140536DD0(0);
        Handler_1406013D0* pLocal2 = (Handler_1406013D0*)sub_00000001406B4530();
        if (pLocal2)
        {
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerSettingsDefault")), (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal2, 2, (StringView_1406013D0 const*)(&tLocal3));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
        }
    }
    if (sub_0000000140481490())
    {
        bool bLocal5 = sub_0000000140336790();
        Object_143EE6950* pLocal6 = (Object_143EE6950*)sub_0000000143EE8210(pArg1, (void*)"Row");
        if (pLocal6)
        {
            pLocal6->Slot9(!bLocal5 ? true : false);
            pLocal6->Slot10(!bLocal5 ? true : false);
        }
        Object_143EE6950_1* pLocal7 = (Object_143EE6950_1*)sub_0000000140F7D0D0(pArg1, (void*)"Legend");
        if (pLocal7)
        {
            pLocal7->Slot9(bLocal5);
            pLocal7->Slot10(bLocal5);
        }
        Object_143EE6950_2* pLocal8 = (Object_143EE6950_2*)sub_00000001406A2C30(pArg1, (void*)"CloseButton");
        if (pLocal8)
        {
            pLocal8->Slot9(!bLocal5 ? true : false);
            pLocal8->Slot10(!bLocal5 ? true : false);
        }
    }
    if (!UISystem::InFrontEnd())
        sub_00000001404D6190(0, 1);
    Object_143EE6950_3* pLocal9 = (Object_143EE6950_3*)sub_00000001415B16D0(pArg1, (void*)"Background");
    if (pLocal9)
    {
        Object_14038FF10* pLocal10 = (Object_14038FF10*)UISystem::GetPanel("UISwitcher");
        bool bLocal11 = pLocal10 && sub_000000014038FF10(pLocal10);
        pLocal9->Slot9(!bLocal11 ? true : false);
        pLocal9->Slot10(!bLocal11 ? true : false);
    }
    sub_0000000143EE73C0(pArg1, 0);
    sub_0000000143EE6690(pArg1);
    sub_0000000143EE72B0(pArg1, sub_00000001403975D0(g_000000014B843258));
    sub_0000000143EDC980((Object_143EDD260*)pArg1);
    if (sub_00000001403975D0(g_000000014B843258))
    {
        Object_1406A3DD0* pLocal12 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"OptionsTabs");
        if (pLocal12 && sub_00000001406A3DD0(pLocal12) > 0)
        {
            void* pLocal13 = sub_00000001415EBC50(pLocal12, 0);
            sub_0000000143EE75A0(pArg1, sub_0000000140F86460(pLocal13));
        }
    }
}

// 0x0000000143EE6E10
void sub_0000000143EE6E10(Panel_140C8F130* pArg1)
{
    if (sub_0000000140336790())
    {
        if (!UISystem::InFrontEnd())
            sub_0000000140536DD0(1);
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            sub_00000001415DE6A0(pLocal1, 1);
            sub_00000001415DE6A0(pLocal1, 2);
        }
    }
    if (!UISystem::InFrontEnd())
        sub_00000001404D6190(1, 1);
    sub_0000000143EE7430((Object_14038FF10*)pArg1);
    sub_0000000143EE73C0(pArg1, 1);
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel(c_str(g_000000014B843230));
        if (pLocal2 && sub_000000014038FF10(pLocal2))
            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal2);
    }
    sub_00000001403965F0(g_000000014B843230);
    sub_0000000143EDCC00((Object_143EDCC00*)pArg1);
}

// 0x0000000143EE6F00
void sub_0000000143EE6F00(void* pArg1, Object_143EE6F00* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -7191983171731521299:
        sub_0000000143EE75A0(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
        return;
    case 7069899075747469927:
        sub_0000000140368E80();
        return;
    case 1681772792789447728:
        sub_0000000143EE77F0(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
        return;
    default:
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SettingsPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unrecognized SettingsPanel event");
    }
}

// 0x0000000143EE6FD0
void sub_0000000143EE6FD0(Widget* pArg1, Object_143EDCC90* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EE6FD0* pLocal2 = (Object_143EE6FD0*)sub_0000000140699530(pArg2);
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xC6C9A21286AF9D8ULL:
        if (pLocal2->n10 == 13 && !sub_000000014158EA50())
            nLocal1 = 1;
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            if (pLocal2->n10 == 23)
            {
                sub_0000000143EE77F0(pArg1, (void*)"Close");
                nLocal1 = 1;
                break;
            }
            if (pLocal2->n10 == 1)
            {
                Object_140356B90 tLocal3;
                UISystem::Broadcast(sub_0000000140355A80(&tLocal3, D2UINameStrc("OptionsPanelMessage", 19), D2UINameStrc("AcceptChanges", 13)));
                sub_0000000140356B90(&tLocal3);
                nLocal1 = 1;
                break;
            }
            if (pLocal2->n10 == 2)
            {
                Object_140356B90 tLocal4;
                UISystem::Broadcast(sub_0000000140355A80(&tLocal4, D2UINameStrc("OptionsPanelMessage", 19), D2UINameStrc("ResetToDefaults", 15)));
                sub_0000000140356B90(&tLocal4);
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000143EDCC90(pArg1, pArg2);
}

// 0x0000000143EE72B0
void sub_0000000143EE72B0(Object_14038FF10* pArg1, bool bArg2)
{
    bool bLocal1 = bArg2;
    bArg2 = bArg2 || UISystem::GetRenderingToHD();
    if (pArg1->p178)
    {
        pArg1->p178->Slot10(bArg2);
        pArg1->p178->Slot9(bArg2);
    }
    sub_0000000143EDD400((Object_143EDD400*)pArg1, bArg2);
    if (bLocal1 && sub_000000014038FF10(pArg1))
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
}

// 0x0000000143EE7430
void sub_0000000143EE7430(Object_14038FF10* pArg1)
{
    if (!sub_00000001403975D0(g_000000014B843258))
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        void* pLocal3 = c_str(g_000000014B843258);
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal3));
        sub_0000000140356B90(&tLocal1);
    }
    sub_0000000140387B90((LootFilterString*)g_000000014B843258, g_00000001489B398D);
    sub_0000000143EE72B0(pArg1, true);
}

// 0x0000000143EE75A0
void sub_0000000143EE75A0(void* pArg1, void* pArg2)
{
    Object_143EE75A0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, g_000000014B843258);
    if (!UISystem::GetRenderingToHD() || sub_00000001406085D0(&tLocal1, pArg2))
    {
        sub_0000000143EE7430((Object_14038FF10*)pArg1);
    }
    if (sub_00000001403BD260(&tLocal1, pArg2))
    {
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
        return;
    }
#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SettingsPanel.cpp"
    BC_ASSERT_WITH(sub_0000000143EE8280((Object_143EE8280*)sub_0000000143EE8660(g_000000014B843280), sub_0000000143EE8670(g_000000014B843280), (Object_143EE8280_1*)(&pArg2)) != sub_0000000143EE8670(g_000000014B843280), "blz::find(s_optionsPanelNames.begin(), s_optionsPanelNames.end(), panelName) != s_optionsPanelNames.end()", "\"Name of toggled panel is not a child of SettingsPanel\"", sub_0000000143EE80C0, "Name of toggled panel is not a child of SettingsPanel", &pArg2);
    sub_0000000140387B90((LootFilterString*)g_000000014B843258, pArg2);
    Object_143EE75A0_2 tLocal3;
    void* pLocal2 = ((void*(*)(Object_140355A80*, Object_143EE75A0_1, Object_143EE75A0_1))sub_0000000140355A80)((Object_140355A80*)(&tLocal3), By_E75A0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_E75A0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    void* pLocal4 = pArg2;
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal4));
    ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal3));
    sub_0000000143EE72B0((Object_14038FF10*)pArg1, 0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
}

// 0x0000000143EE77F0
void sub_0000000143EE77F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143EE8250(c_str(g_000000014B843258));
    if (pLocal1)
    {
        sub_0000000143EDD4A0((Object_143EDD4A0*)pLocal1, pArg2);
        return;
    }
    if (!pArg2 || sub_0000000140362490(pArg2, (void*)"Close"))
    {
        void* pLocal2 = sub_0000000143EDECB0(pArg1);
        if (pLocal2)
        {
            Object_140356B90 tLocal3;
            void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
            void* pLocal5 = sub_0000000140699950(pLocal2);
            UISystem::Broadcast(sub_0000000140390D80(pLocal4, pLocal5));
            sub_0000000140356B90(&tLocal3);
        }
        return;
    }
    sub_0000000143EE75A0(pArg1, pArg2);
}

// 0x0000000143EE79C0
void sub_0000000143EE79C0(void* pArg1, Object_1406A3D40* pArg2, unsigned char nArg3)
{
    if (pArg2)
    {
        if (nArg3 && sub_00000001406A3D40(pArg2))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg2);
            return;
        }
        if (!nArg3 && !sub_00000001406A3D40(pArg2))
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg2);
    }
}

// 0x0000000143EE8280
void* sub_0000000143EE8280(Object_143EE8280* pArg1, void* pArg2, Object_143EE8280_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001403BD260(pArg1, pArg3->p00))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000143EE83D0
void sub_0000000143EE83D0(Object_143EE83D0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 40, 5, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
}

