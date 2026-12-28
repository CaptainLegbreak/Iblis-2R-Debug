// Source/D2Client/UI/Widgets/PausePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_143F12BC0;
struct Object_143F12BC0_1;
struct Object_143F12BC0_2;
struct Object_143F13230;
struct Reported;
struct TypeField;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F12BC0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F12BC0_1
{
    Object_143F12BC0_1() = default;
    Object_143F12BC0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F12BC0_2
{
    long long _unk0x00[36];
};
struct Object_143F13230
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    void* p1A8;                             // 0x1A8
    void* p1B0;                             // 0x1B0
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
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
struct sub_0000000143F132D0
{
    sub_0000000143F132D0(void*);   // 0x0000000143F132D0
    ~sub_0000000143F132D0();   // 0x0000000143F13330
    void* _unk0x00[1];
};

extern char g_00000001489BD750[];   // 0x00000001489BD750

namespace By_12BC0
{
Object_143F12BC0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}




// 0x0000000143F129F0
void* sub_0000000143F129F0()
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PausePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("OptionsPanel")[0] == '\0' || sub_00000001415A73B0((void*)"OptionsPanel"), "(\"OptionsPanel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"OptionsPanel\")", "TypeDesc for base type '" "OptionsPanel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "onlineLogoWidgetPosition", 4, 416, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F132D0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F12BC0
void sub_0000000143F12BC0(PausePanel* pThis, Object_143F12BC0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 7069899075747469927:
        sub_0000000143F12DE0(pThis);
        sub_0000000140368E80();
        return;
    case 3713202300459821006:
    {
        if (sub_0000000140336790())
        {
                Object_143F12BC0_2 tLocal2;
            void* pLocal1 = ((void*(*)(Object_140355A80*, Object_143F12BC0_1, Object_143F12BC0_1))sub_0000000140355A80)((Object_140355A80*)(&tLocal2), By_12BC0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_12BC0::sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"UISwitcher"));
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal2));
        }
        ((void(*)(int, unsigned char))sub_00000001404035B0)(27, 0);
        return;
    }
    case 6810094627750038563:
        sub_0000000143F12DE0(pThis);
        return;
    case -8089725822788583003:
        if (sub_000000014036B2B0())
        {
            ((void(*)(int, unsigned char))sub_00000001404035B0)(31, 0);
        }
        break;
    default:
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PausePanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown bank panel message %ul\"", sub_000000014074AAA0, "Unknown bank panel message %ul", &c0.n88);
    }
}

// 0x0000000143F12DE0
void sub_0000000143F12DE0(PausePanel* pThis)
{
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"UISwitcher"));
        sub_0000000140356B90(&tLocal1);
        return;
    }
    sub_000000014069EEC0();
}

// 0x0000000143F13230
void* sub_0000000143F13230(PausePanel* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489BD750;
    __stosb((unsigned char*)(&pThis->m_onlineLogoWidgetPosition.x), 0, 8);
    pThis->p1A8 = nullptr;
    pThis->p1B0 = nullptr;
    return (Object_143F13230*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F13400
