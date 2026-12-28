// Source/D2Client/UI/Widgets/TradePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001408F6810(&site, message); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2InventoryStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_140533650;
struct Object_1406999A0;
struct Object_14072C270;
struct Object_14072C310;
struct Object_14088DB70;
struct Object_1408F5140;
struct Object_1408F51F0;
struct Object_1408F5980;
struct Object_1408F5A20;
struct Object_1408F5A20_1;
struct Object_1415B5BF0;
struct PropertyStore;
struct Reported;
struct TypeField;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1408F5140
{
    void* _unk0x00[3];
};
struct Object_1408F51F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1408F5980
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1408F5A20
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_1408F5A20_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    float f170;                             // 0x170
    float f174;                             // 0x174
    float f178;                             // 0x178
    float f17C;                             // 0x17C
    float f180;                             // 0x180
    float f184;                             // 0x184
    unsigned char n188;                     // 0x188
    unsigned char n189;                     // 0x189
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
struct sub_00000001408F6AC0
{
    sub_00000001408F6AC0(void*);   // 0x00000001408F6AC0
    ~sub_00000001408F6AC0();   // 0x00000001408F6B40
    void* _unk0x00[1];
};

extern char g_0000000145CB72C0[];   // 0x0000000145CB72C0
extern char g_0000000145CB7150[];   // 0x0000000145CB7150





// 0x00000001408F5140
void Draw(TradePanel* pThis)
{
    Object_1408F5140 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145CB72C0, 1);
    void* pLocal2 = (void*)strlen((const char*)c_str(&pThis->n8));
    void* pLocal3 = c_str(&pThis->n8);
    ((void(*)(void*, void*, void*))sub_000000014069E5D0)(&tLocal1, pLocal3, pLocal2);
    PropertyStore* pLocal4 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal4, (void*)0x58A6C9ACC4942E9C))
        pThis->Draw_1415B0380();
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001408F51F0
void sub_00000001408F51F0(TradePanel* pThis, Object_1408F51F0* pArg2)
{
    void* pLocal1 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal1, (void*)0x58A6C9ACC4942E9CULL))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n00))
        {
        case 7641972179816470064:
            sub_00000001408F5980(pThis, (Object_1408F5980*)pArg2);
            return;
        case 5395426454304153666:
            sub_00000001408F5A20(pThis, (Object_1408F5A20_1*)pArg2);
            return;
        default:
            OnMessage((Widget*)pThis, pArg2);
        }
    }
}

// 0x00000001408F52A0
void* sub_00000001408F52A0()
{
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\TradePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "enabledTint", 4, 360, TYPE_OF("Color"), 16, -1, -1 },
        { "disabledTint", 4, 376, TYPE_OF("Color"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408F6AC0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001408F54F0
void sub_00000001408F54F0(TradePanel* pThis)
{
    sub_00000001408F55F0(pThis, UnitGetControl(UnitGetControlIndex()));
    sub_00000001404035B0(1, 0);
    sub_00000001408F56A0(pThis, 1);
    OnOpened(pThis);
}

// 0x00000001408F5540
void sub_00000001408F5540(TradePanel* pThis)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\TradePanel.cpp"
    D2_ASSERT_MESSAGE(!TradeWaitingForServer() || GameShouldExitGame(), "Still waiting for trade response from server, but trade UI is closing. This can cause unpredictable behavior.");
    sub_00000001408F55F0(pThis, nullptr);
    sub_00000001404035E0(1, 0);
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    unsigned char nLocal2 = 0;
    ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pLocal1, 0x58A6C9ACC4942E9C, *(bool const*)(&nLocal2));
    sub_00000001408F56A0(pThis, 0);
    OnClosed(pThis);
}

// 0x00000001408F55F0
void sub_00000001408F55F0(TradePanel* pThis, void* pArg2)
{
    Object_14072C310* pLocal1 = (Object_14072C310*)sub_000000014072BAE0(pThis, (void*)"grid_them");
    if (pLocal1)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal1, (UNIT*)pArg2);
        sub_000000014072C310(pLocal1, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal1, 1);
    }
    Object_14072C310* pLocal2 = (Object_14072C310*)sub_000000014072BAE0(pThis, (void*)"grid_us");
    if (pLocal2)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal2, (UNIT*)pArg2);
        sub_000000014072C310(pLocal2, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal2, 2);
    }
}

// 0x00000001408F56A0
void sub_00000001408F56A0(TradePanel* pThis, unsigned char nArg2)
{
    if (sub_0000000140336790())
    {
        PropertyStore* pLocal1;
        if ((pLocal1 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal1, (void*)0x58A6C9ACC4942E9C)))
        {
            Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_0000000140699590((void*)"ControllerOverlay");
            if (!pLocal2 || !sub_000000014038FF10(pLocal2) || nArg2)
            {
                Object_140356B90 tLocal3;
                void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
                UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"ControllerOverlay"));
                sub_0000000140356B90(&tLocal3);
                pLocal2 = (Object_14038FF10*)sub_0000000140699590((void*)"ControllerOverlay");
                if (pLocal2)
                {
                    sub_00000001406999A0((Object_1406999A0*)pLocal2);
                    sub_00000001406B4850((Object_1406B4850*)pLocal2);
                    sub_00000001406B4580((Object_1406B4580*)pLocal2, 22);
                    sub_00000001406B4580((Object_1406B4580*)pLocal2, 1);
                }
                sub_00000001415B5F80((D2UIWidgetStrc*)pThis);
            }
            return;
        }
        sub_00000001415B5FB0((D2UIWidgetStrc*)pThis);
        Object_140356B90 tLocal5;
        void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal5);
    }
}

// 0x00000001408F5980
void sub_00000001408F5980(TradePanel* pThis, Object_1408F5980* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -5163529957953437937:
        sub_00000001408F5F50(pThis);
        sub_000000014158F900();
        return;
    case 6810094627750038563:
        sub_00000001406A4DA0();
        sub_000000014158F900();
        return;
    default:
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\TradePanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Trade panel message %ul\"", sub_00000001408F66D0, "Unknown Trade panel message %ul", &c0.n88);
    }
}

// 0x00000001408F5A20
void sub_00000001408F5A20(TradePanel* pThis, Object_1408F5A20_1* pArg2)
{
    bool bLocal1 = false;
    Object_1408F5A20* pLocal2 = (Object_1408F5A20*)sub_0000000140699530(pArg2);
    PropertyStore* pLocal3;
    PropertyStore* pLocal4;
    int nLocal5;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xBDF8DAFF2E44666FULL:
        pLocal4 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal4, (void*)0x58A6C9ACC4942E9C))
        {
            void* pLocal6 = sub_0000000140699470(pThis, (void*)"ready_us");
            bool bLocal7 = pLocal6 && sub_00000001415E72B0(pLocal6);
            void* pLocal8 = sub_0000000140699470(pThis, (void*)"ready_them");
            bool bLocal9 = pLocal8 && sub_00000001415E72B0(pLocal8);
            bool bLocal10 = sub_000000014069F740(sub_000000014048CFD0(sub_000000014158F8B0())) != nullptr;
            if (bLocal9)
                bLocal1 = true;
            else if (INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\TradePanel.cpp", 261)) && !bLocal10)
                bLocal1 = true;
            else if (!bLocal7)
                sub_00000001408F6010(pThis);
        }
        break;
    case 0x2D5172CAC7C938CULL:
    case 0x603DF8041FE5534DULL:
        bLocal1 = true;
        break;
    case 0x4969A1819CF7201AULL:
        nLocal5 = *(int*)sub_0000000140699560(pArg2);
        bLocal1 = nLocal5 == 59 || sub_00000001404D5100(nLocal5);
        break;
    case 0xC6C9A21286AF9D8ULL:
        if (!sub_00000001404032B0(5) && !sub_000000014158EA50())
        {
            if (pLocal2->n10 == CmdTblGetCmd(58, 1) || pLocal2->n10 == CmdTblGetCmd(58, 0))
                sub_000000014158F210();
            else if (pLocal2->n10 == 27)
                sub_00000001406A4DA0();
            else if (pLocal2->n10 == CmdTblGetCmd(5, 1) || pLocal2->n10 == CmdTblGetCmd(5, 0))
                sub_0000000140403610(5, false);
            else if (pLocal2->n10 == CmdTblGetCmd(44, 1) || pLocal2->n10 == CmdTblGetCmd(44, 0))
            {
                PropertyStore* pLocal11 = UISystem::GetPropertyStore();
                sub_00000001404CFFE0(sub_000000014040C970(pLocal11, (void*)-948060985116032494LL));
            }
            bLocal1 = true;
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50() && (pLocal3 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x58A6C9ACC4942E9C)))
        {
            bool bLocal12 = sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())) != nullptr;
            switch (pLocal2->n10)
            {
            case 0:
                if (bLocal12)
                    sub_00000001408F6010(pThis);
                break;
            case 5:
                sub_00000001415B5F80((D2UIWidgetStrc*)pThis);
                bLocal1 = true;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001406A4DA0();
                    bLocal1 = true;
                }
                break;
            case 4:
                if (!pLocal2->n19)
                {
                    sub_00000001408F6010(pThis);
                    PropertyStore* pLocal13 = UISystem::GetPropertyStore();
                    sub_00000001404CFFE0(sub_000000014040C970(pLocal13, (void*)-948060985116032494LL));
                    bLocal1 = true;
                    break;
                }
                if (bLocal12)
                    sub_00000001408F6010(pThis);
            }
        }
    }
    if (bLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pThis, pArg2);
}

// 0x00000001408F5F50
void sub_00000001408F5F50(TradePanel* pThis)
{
    void* pLocal1 = sub_0000000140699470(pThis, (void*)"ready_us");
    if (pLocal1)
    {
        PropertyStore* pLocal2;
        if ((pLocal2 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal2, (void*)0x69D7B777A08F2E84)))
        {
            sub_00000001408F6010(pThis);
            return;
        }
        PropertyStore* pLocal3 = UISystem::GetPropertyStore();
        unsigned char nLocal4 = 1;
        ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pLocal3, 0x69D7B777A08F2E84, *(bool const*)(&nLocal4));
        sub_00000001406A4CF0(0);
        if (!pThis->n189)
        {
            sub_00000001415DB1B0(pLocal1);
            pThis->n189 = 1;
        }
    }
}

// 0x00000001408F6010
void sub_00000001408F6010(TradePanel* pThis)
{
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal1, (void*)0x69D7B777A08F2E84))
    {
        PropertyStore* pLocal2 = UISystem::GetPropertyStore();
        unsigned char nLocal3 = 0;
        ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pLocal2, 0x69D7B777A08F2E84, *(bool const*)(&nLocal3));
        sub_00000001406A4E00();
        if (pThis->n189)
        {
            void* pLocal4 = sub_0000000140699470(pThis, (void*)"ready_us");
            if (pLocal4)
                sub_00000001415DB1B0(pLocal4);
            pThis->n189 = 0;
        }
    }
}

// 0x00000001408F6990
void* sub_00000001408F6990(TradePanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145CB7150;
    pThis->m_enabledTint.r = 0.0f;
    pThis->m_enabledTint.g = 1.0f;
    pThis->m_enabledTint.b = 0.0f;
    pThis->m_enabledTint.a = 1.0f;
    pThis->m_disabledTint.r = 1.0f;
    pThis->m_disabledTint.g = 0.0f;
    pThis->m_disabledTint.b = 0.0f;
    pThis->m_disabledTint.a = 1.0f;
    pThis->n188 = 0;
    pThis->n189 = 0;
    return (Object_1415B5BF0*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408F6C50
