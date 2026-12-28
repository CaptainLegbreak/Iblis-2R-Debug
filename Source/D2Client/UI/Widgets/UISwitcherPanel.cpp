// Source/D2Client/UI/Widgets/UISwitcherPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <intrin.h>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

struct Container_1408472F0;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Element_140846BA0;
struct Extra1_1408472F0;
struct Extra2_1408472F0;
struct Extra3_1408472F0;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1406999A0;
struct Object_14069E330;
struct Object_1406A3E30;
struct Object_1408457E0;
struct Object_140845890;
struct Object_140845890_1;
struct Object_140845890_2;
struct Object_140845890_3;
struct Object_140845C00;
struct Object_140845C70;
struct Object_140845CB0;
struct Object_140845CB0_1;
struct Object_140845CB0_2;
struct Object_140847390;
struct Object_140847840;
struct Object_140847840_1;
struct Object_140847870;
struct Object_1415B5BF0;
struct Text10;
struct Text12;
struct Text14;
struct Text18;
struct Text19;
struct Text6;
struct Text7;
struct TypeField;
struct Widget;


struct Container_1408472F0
{
    Container_1408472F0(std::initializer_list<Element_140846BA0>, void*, const Extra1_1408472F0&, const Extra2_1408472F0&, const Extra3_1408472F0&);   // 0x00000001408472F0
    ~Container_1408472F0();   // 0x0000000140847590
    void* _unk0x00[1];
};
struct Element_140846BA0
{
    Element_140846BA0(const Text10*, int&&);   // 0x0000000140846BA0
    Element_140846BA0(const Text12*, int&&);   // 0x0000000140846D50
    Element_140846BA0(const Text7*, int&&);   // 0x0000000140846B10
    Element_140846BA0(const Text6*, int&&);   // 0x0000000140846A80
    Element_140846BA0(const Text18*, int&&);   // 0x0000000140846C30
    Element_140846BA0(const Text14*, int&&);   // 0x0000000140846DE0
    Element_140846BA0(const Text19*, int&&);   // 0x0000000140846CC0
    ~Element_140846BA0();   // 0x0000000140847560
    void* _unk0x00[6];
};
struct Extra1_1408472F0 {};
struct Extra2_1408472F0 {};
struct Extra3_1408472F0
{
    Extra3_1408472F0();   // 0x00000001408470F0
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1408457E0
{
    char _unk0x00[0x168];
    int a168[20];
    int n1B8;                           // 0x1B8
};
struct Object_140845890
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_140845890_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140845890_2
{
    void* _unk0x00[18];
};
struct Object_140845890_3
{
    char _unk0x00[0x90];
};
struct Object_140845C00
{
    char _unk0x00[0x168];
    int an168[1];                           // 0x168
    char _unk0x16C[0x1C];
    int n188;                               // 0x188
};
struct Object_140845C70
{
    char _unk0x00[0x1B0];
    int n1B0;                               // 0x1B0
};
struct Object_140845CB0
{
    char _unk0x00[0x168];
    int an168[1];                           // 0x168
    char _unk0x16C[0x1C];
    int n188;                               // 0x188
    char _unk0x18C[0x2C];
    int n1B8;                               // 0x1B8
};
struct Object_140845CB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140845CB0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140847390
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    int n188;                               // 0x188
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x1F];
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0x3];
    int n1B8;                               // 0x1B8
    unsigned char n1BC;                     // 0x1BC
    char _unk0x1BD[0x3];
    void* p1C0;                             // 0x1C0
    void* p1C8;                             // 0x1C8
};
struct Object_140847840
{
    void* _unk0x00[2];
};
struct Object_140847840_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140847870
{
    char _unk0x00[0x1A8];
    bool b1A8;                              // 0x1A8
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
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x188];
    int n188;                               // 0x188
    char _unk0x18C[0x2C];
    int n1B8;                               // 0x1B8
};
struct sub_00000001408474B0
{
    sub_00000001408474B0(void*);   // 0x00000001408474B0
    ~sub_00000001408474B0();   // 0x00000001408475B0
    void* _unk0x00[1];
};

extern char g_0000000145C997F8[];   // 0x0000000145C997F8





// 0x0000000140845530
void* sub_0000000140845530()
{
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\UISwitcherPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "panels", 5, 360, TYPE_OF("UI"), 4, 8, 392 },
        { "interruptablePanels", 5, 396, TYPE_OF("UI"), 4, 8, 428 },
        { "rememberLastPanel", TYPE_NONE(1), 436, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408474B0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001408457E0
void* sub_00000001408457E0(Object_1408457E0* pArg1)
{
    return pArg1->n1B8 != -1 ? sub_000000014158F7B0(pArg1->a168[pArg1->n1B8]) : 0;
}

// 0x0000000140845840
void sub_0000000140845840(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140845C00((Object_140845C00*)pArg1, nArg2);
    if (nLocal1 != -1)
        sub_0000000140845CB0((Object_140845CB0*)pArg1, nLocal1, 1);
}

// 0x0000000140845890
void sub_0000000140845890(Widget* pArg1, Object_140845890_1* pArg2)
{
    Object_140845890* pLocal1 = (Object_140845890*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    void* pLocal3 = &pArg2->n88;
    Object_140845890_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
    {
        bool bLocal5 = sub_0000000140847870((Object_140847870*)sub_000000014158F8B0());
        switch (pLocal1->n10)
        {
        case 9:
        case 23:
            if (sub_0000000140536D40() != 5 && !pLocal1->n18)
            {
                Object_140356B90 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
                UISystem::Broadcast(sub_0000000140390D80(pLocal7, (void*)"UISwitcher"));
                sub_0000000140356B90(&tLocal6);
                nLocal2 = 1;
            }
            break;
        case 19:
            if (!bLocal5 && !pLocal1->n18)
            {
                sub_0000000140845CB0((Object_140845CB0*)pArg1, pArg1->n1B8 > 0 ? pArg1->n1B8 - 1 : pArg1->n188 - 1, 0);
                nLocal2 = 1;
            }
            break;
        case 20:
            if (!bLocal5 && !pLocal1->n18)
            {
                sub_0000000140845CB0((Object_140845CB0*)pArg1, pArg1->n1B8 < pArg1->n188 ? pArg1->n1B8 + 1 : 0, 1);
                nLocal2 = 1;
            }
        }
    }
    else
    {
        void* pLocal8 = &pArg2->n88;
        Object_140845890_3 tLocal9;
        if (sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal9, (void*)"LeftMouseButtonDown", (void*)19)))
        {
            D2UIWidgetStrc* pLocal10 = (D2UIWidgetStrc*)sub_00000001408457E0((Object_1408457E0*)pArg1);
            if (pLocal10 && sub_00000001415B5DA0(pLocal10))
                sub_00000001415B5F80(pLocal10);
        }
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}

// 0x0000000140845C00
int sub_0000000140845C00(Object_140845C00* pArg1, int nArg2)
{
    int nLocal1 = -1;
    for (int nLocal2 = 0; nLocal2 < pArg1->n188; ++nLocal2)
    {
        if (pArg1->an168[nLocal2] == nArg2)
        {
            nLocal1 = nLocal2;
            break;
        }
    }
    return nLocal1;
}

// 0x0000000140845C70
int sub_0000000140845C70(Object_140845C70* pArg1)
{
    int nLocal1 = sub_0000000140845C00((Object_140845C00*)pArg1, pArg1->n1B0);
    if (nLocal1 == -1)
        nLocal1 = 0;
    return nLocal1;
}

// 0x0000000140845CB0
void sub_0000000140845CB0(Object_140845CB0* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1->n1B8 != -1)
    {
        D2UIWidgetStrc* pLocal1 = (D2UIWidgetStrc*)sub_00000001408457E0((Object_1408457E0*)pArg1);
        if (pLocal1)
            sub_00000001415B5FB0(pLocal1);
        sub_00000001404035E0(pArg1->an168[pArg1->n1B8], 0);
        pArg1->n1B8 = -1;
    }
    if (nArg2 != -1)
    {
        for (int nLocal2 = 0; nLocal2 < pArg1->n188; ++nLocal2)
        {
            int nLocal3 = (nArg2 + (nArg3 ? nLocal2 : -nLocal2)) % pArg1->n188;
            if (nLocal3 < 0)
                nLocal3 += pArg1->n188;
            if (sub_00000001408460B0(pArg1->an168[nLocal3]))
            {
                pArg1->n1B8 = nLocal3;
                sub_00000001404035B0(pArg1->an168[pArg1->n1B8], 0);
                Object_14069E330* pLocal4 = (Object_14069E330*)sub_00000001408457E0((Object_1408457E0*)pArg1);
                if (pLocal4)
                {
                    if (pArg1->an168[pArg1->n1B8] == 1)
                    {
                        float fLocal5 = (float)(-sub_0000000140847840(pLocal4) / 2);
                        Object_140845CB0_1 tLocal6;
                        tLocal6.n00 = (int)(fLocal5 * sub_000000014069E330(pLocal4));
                        void* pLocal7;
                        tLocal6.n04 = ((Object_140845CB0_2*)sub_0000000140728570(pLocal4, &pLocal7))->n04;
                        sub_00000001415B0AE0(pLocal4, &tLocal6);
                    }
                    if (sub_000000014038FF10((Object_14038FF10*)pLocal4))
                        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal4);
                }
                break;
            }
        }
    }
    Object_14038FF10* pLocal8 = (Object_14038FF10*)UISystem::GetPanel("MessageLogPanel");
    if (pLocal8 && sub_000000014038FF10(pLocal8))
    {
        Object_140356B90 tLocal9;
        void* pLocal10 = sub_0000000140355A80(&tLocal9, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"MessageLogPanel"));
        sub_0000000140356B90(&tLocal9);
    }
    Object_1406999A0* pLocal11 = (Object_1406999A0*)sub_0000000140699590((void*)"ControllerOverlay");
    if (pLocal11)
    {
        if (pArg1->n1B8 != -1 && pArg1->an168[pArg1->n1B8] == 30)
            sub_00000001406999A0(pLocal11);
        else
            sub_00000001406A3E30((Object_1406A3E30*)pLocal11);
    }
    D2UIManagerStrc* pLocal12 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal12, 1);
}

// 0x00000001408460B0
bool sub_00000001408460B0(int nArg1)
{
    switch (nArg1)
    {
    case 30:
        return !sub_000000014036B040() && ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0) != -1;
    case 21:
        return !GameIsSinglePlayer();
    }
    return true;
}

// 0x0000000140846150
void* sub_0000000140846150()
{
    static Container_1408472F0 s_t149E8E970({ Element_140846BA0((const Text10*)"inventory", 1), Element_140846BA0((const Text10*)"character", 2), Element_140846BA0((const Text12*)"skills_tree", 4), Element_140846BA0((const Text7*)"vendor", 11), Element_140846BA0((const Text6*)"imbue", 13), Element_140846BA0((const Text10*)"quest_log", 14), Element_140846BA0((const Text18*)"scroll_of_inifuss", 15), Element_140846BA0((const Text10*)"waypoints", 19), Element_140846BA0((const Text6*)"party", 21), Element_140846BA0((const Text6*)"trade", 22), Element_140846BA0((const Text6*)"stash", 24), Element_140846BA0((const Text14*)"horadric_cube", 25), Element_140846BA0((const Text19*)"hireling_inventory", 30), Element_140846BA0((const Text6*)"pause", 9) }, (void*)8, Extra1_1408472F0(), Extra2_1408472F0(), Extra3_1408472F0());
    return &s_t149E8E970;
}

// 0x0000000140847390
void* sub_0000000140847390(Object_140847390* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C997F8;
    __stosb((unsigned char*)(&pArg1->n168), 0, 32);
    pArg1->n188 = 0;
    __stosb((unsigned char*)(&pArg1->n18C), 0, 32);
    pArg1->n1AC = 0;
    pArg1->n1B0 = 1;
    pArg1->n1B4 = 0;
    pArg1->n1B8 = -1;
    pArg1->n1BC = 1;
    pArg1->p1C0 = nullptr;
    pArg1->p1C8 = nullptr;
    return pArg1;
}

// 0x0000000140847840
int sub_0000000140847840(void* pArg1)
{
    Object_140847840 tLocal1;
    return ((Object_140847840_1*)GetRect(pArg1, &tLocal1))->n08;
}

// 0x0000000140847870
bool sub_0000000140847870(Object_140847870* pArg1)
{
    return pArg1->b1A8;
}

