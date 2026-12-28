// Source/D2Client/UI/Widgets/DurabilityWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <intrin.h>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Container_143F71600;
struct D2InventoryStrc;
struct Element_143F71120;
struct Extra1_143F71600;
struct Extra2_143F71600;
struct Extra3_143F71600;
struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B00B0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_143F70160;
struct Object_143F70160_1;
struct Object_143F70160_2;
struct Object_143F706D0;
struct Object_143F70760;
struct Object_143F70760_1;
struct Object_143F70760_2;
struct Object_143F71930;
struct Owner_00000001413418C0;
struct Text4;
struct Text5;
struct Text7;
struct TypeField;
struct Widget;
struct Widget_in70160;


struct Container_143F71600
{
    Container_143F71600(std::initializer_list<Element_143F71120>, void*, const Extra1_143F71600&, const Extra2_143F71600&, const Extra3_143F71600&);   // 0x0000000143F71600
    ~Container_143F71600();   // 0x0000000143F71910
    void* _unk0x00[1];
};
struct Element_143F71120
{
    Element_143F71120(const Text7*, int&&);   // 0x0000000143F71120
    Element_143F71120(const Text5*, int&&);   // 0x0000000143F71090
    Element_143F71120(const Text4*, int&&);   // 0x0000000143F71000
    ~Element_143F71120();   // 0x0000000143F718E0
    void* _unk0x00[6];
};
struct Extra1_143F71600 {};
struct Extra2_143F71600 {};
struct Extra3_143F71600
{
    Extra3_143F71600();   // 0x0000000143F71460
};
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    int nB8;                                // 0xB8
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x17];
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
};
struct Object_143F70160
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F70160_1
{
    char _unk0x00[0x90];
};
struct Object_143F70160_2
{
    char _unk0x00[0x90];
};
struct Object_143F706D0
{
    char _unk0x00[0x51];
    unsigned char n51;                  // 0x51
    char _unk0x52[0x36];
    int n88;                            // 0x88
    char _unk0x8C[0x2C];
    int aB8[1];
};
struct Object_143F70760
{
    char _unk0x00[0x98];
    float f98;                          // 0x98
    float f9C;                          // 0x9C
    float fA0;                          // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF];
    int aB8[7];
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
};
struct Object_143F70760_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_143F70760_2
{
    void* _unk0x00[2];
};
struct Object_143F71930
{
    void* p00;                              // 0x00
    char _unk0x08[0xA0];
    unsigned char nA8;                      // 0xA8
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x3A];
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    char _unk0x98[0x3C];
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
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
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct Widget_in70160
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct sub_0000000143F71830
{
    sub_0000000143F71830(void*);   // 0x0000000143F71830
    ~sub_0000000143F71830();   // 0x0000000143F71980
    void* _unk0x00[1];
};

extern int g_00000001489CD610[];   // 0x00000001489CD610
extern char g_00000001489CD638[];   // 0x00000001489CD638



static int sub_0000000143F70C30(void* pArg1);


// 0x0000000143F6FEB0
void sub_0000000143F6FEB0(Owner_00000001413418C0* pArg1)
{
    if (sub_000000014040F370(pArg1))
    {
        pArg1->n51 = 0;
        UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
        if (!pLocal1)
            return;
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DurabilityWidget.cpp"), 68);
        for (int nLocal3 = 0; nLocal3 < 7; ++nLocal3)
        {
            int nLocal4 = g_00000001489CD610[nLocal3];
            UNIT* pLocal5 = (UNIT*)sub_0000000140A6C8B0(pLocal2, nLocal4);
            if (pLocal5)
            {
                if (nLocal4 == 5)
                    pArg1->nD4 = sub_0000000143F70C30(pLocal5);
                else if (nLocal4 == 4)
                    pArg1->nD8 = sub_0000000143F70C30(pLocal5);
                if (ITEMS_HasDurability(pLocal5) && !ITEMS_CheckIfStackable(pLocal5))
                {
                    int nLocal6 = StatsGetCurrentMaxDurability(pLocal5);
                    int nLocal7 = StatsGetCurrentStat(pLocal5, 72, 0);
                    float fLocal8 = nLocal6 != 0 ? 1.0f - (float)nLocal7 / (float)nLocal6 : 0.0f;
                    if (fLocal8 >= pArg1->f94)
                        sub_0000000143F706D0((Object_143F706D0*)pArg1, nLocal3, 4);
                    else if (fLocal8 >= pArg1->f90)
                        sub_0000000143F706D0((Object_143F706D0*)pArg1, nLocal3, 3);
                    else if (fLocal8 >= pArg1->f8C)
                        sub_0000000143F706D0((Object_143F706D0*)pArg1, nLocal3, 2);
                    else
                        sub_0000000143F706D0((Object_143F706D0*)pArg1, nLocal3, 1);
                }
                else
                    sub_0000000143F706D0((Object_143F706D0*)pArg1, nLocal3, 1);
            }
            else
                sub_0000000143F706D0((Object_143F706D0*)pArg1, nLocal3, 0);
        }
        Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    }
}

// 0x0000000143F70100
void sub_0000000143F70100(Widget* pArg1)
{
    if (sub_000000014038FF10(pArg1))
    {
        for (int nLocal1 = 0; nLocal1 < 7; ++nLocal1)
        {
            sub_0000000143F70760((Object_143F70760*)pArg1, nLocal1);
        }
    }
    pArg1->Draw_1415B0380();
}

// 0x0000000143F70160
void sub_0000000143F70160(Widget* pArg1, Object_143F70160* pArg2)
{
    Object_143F70160* pLocal1 = pArg2;
    Object_143F70160_1 tLocal2;
    Object_143F70160_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"RenderingToHDChanged", (void*)20))))
    {
        void* pLocal5 = &((Widget_in70160*)pArg1)->nA8;
        void* pLocal6;
        sub_00000001415B0B50(((Widget_in70160*)pArg1), sub_00000001415B6880(pLocal5, &pLocal6, 0));
    }
    ((Widget_in70160*)pArg1)->OnMessage(pArg2);
}

// 0x0000000143F70270
void* sub_0000000143F70270()
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DurabilityWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Widget")[0] == '\0' || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "TypeDesc for base type '" "Widget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "requiredDamageLevel", 5, 136, TYPE_OF("DurabilityUrgency"), 4, -1, -1 },
        { "lowDamageFraction", TYPE_NONE(2), 140, nullptr, 4, -1, -1 },
        { "mediumDamageFraction", TYPE_NONE(2), 144, nullptr, 4, -1, -1 },
        { "highDamageFraction", TYPE_NONE(2), 148, nullptr, 4, -1, -1 },
        { "damagedAlpha", TYPE_NONE(2), 152, nullptr, 4, -1, -1 },
        { "undamagedAlpha", TYPE_NONE(2), 156, nullptr, 4, -1, -1 },
        { "unwornAlpha", TYPE_NONE(2), 160, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F71830 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F706D0
void sub_0000000143F706D0(Object_143F706D0* pArg1, int nArg2, int nArg3)
{
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DurabilityWidget.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 7, "slot >= 0 && slot < s_NumBodyLocations");
    pArg1->aB8[nArg2] = nArg3;
    if (nArg3 >= pArg1->n88)
    {
        pArg1->n51 = 1;
    }
}

// 0x0000000143F70760
void sub_0000000143F70760(Object_143F70760* pArg1, int nArg2)
{
    float fLocal1;
    int nLocal2;
    switch (pArg1->aB8[nArg2])
    {
    case 0:
    default:
    {
        if (((int*)g_00000001489CD610)[nArg2] == 5 || ((int*)g_00000001489CD610)[nArg2] == 4)
        {
            return;
        }
        fLocal1 = pArg1->fA0;
        nLocal2 = 0;
        break;
    }
    case 1:
    {
        fLocal1 = pArg1->f9C;
        nLocal2 = 0;
        break;
    }
    case 2:
    case 3:
    case 4:
    {
        fLocal1 = pArg1->f98;
        nLocal2 = pArg1->aB8[nArg2] - 2;
    }
    }
    if (0.0f >= fLocal1)
    {
        return;
    }
    int nLocal3;
    switch (((int*)g_00000001489CD610)[nArg2])
    {
    case 5:
    {
        switch (pArg1->nD4)
        {
        case 0:
        default:
        {
            nLocal3 = 8;
            break;
        }
        case 1:
        {
            nLocal3 = 5;
            break;
        }
        case 2:
        {
            nLocal3 = 9;
        }
        }
        break;
    }
    case 4:
    {
        switch (pArg1->nD8)
        {
        case 0:
        default:
        {
            nLocal3 = 6;
            break;
        }
        case 1:
        {
            nLocal3 = 7;
            break;
        }
        case 2:
        {
            nLocal3 = 10;
        }
        }
        break;
    }
    case 1:
    {
        nLocal3 = 1;
        break;
    }
    case 3:
    {
        nLocal3 = 4;
        break;
    }
    case 8:
    {
        nLocal3 = 2;
        break;
    }
    case 9:
    {
        nLocal3 = 3;
        break;
    }
    case 10:
    {
        nLocal3 = 0;
        break;
    }
    default:
        __assume(false);
    }
    Object_143F70760_1 tLocal4;
    sub_000000014040DD50((Object_14040DD50*)(&tLocal4));
    tLocal4.n18 = nLocal3 + nLocal2 * 11;
    tLocal4.f10 = fLocal1;
    void* pLocal5 = &pArg1->nA8;
    float fLocal6 = sub_000000014069E380((Object_14069E330*)pArg1);
    Object_143F70760_2 tLocal8;
    void* pLocal7 = sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal8));
    sub_00000001415B6B30((Object_1415B6B30*)pLocal5, (Object_1415B6B30_1*)pLocal7, (Object_1415B7510*)(&tLocal4), fLocal6);
}

// 0x0000000143F70A40
void* sub_0000000143F70A40()
{
    static Container_143F71600 s_t14B8457D8({ Element_143F71120((const Text7*)"unworn", 0), Element_143F71120((const Text5*)"none", 1), Element_143F71120((const Text4*)"low", 2), Element_143F71120((const Text7*)"medium", 3), Element_143F71120((const Text5*)"high", 4) }, (void*)8, Extra1_143F71600(), Extra2_143F71600(), Extra3_143F71600());
    return &s_t14B8457D8;
}

// 0x0000000143F70C30
static int sub_0000000143F70C30(void* pArg1)
{
    if (ITEMSIsA((UNIT*)pArg1, 51))
    {
        return 1;
    }
    else
    {
        if (sub_0000000140A45FC0(pArg1))
        {
            return 2;
        }
        else
        {
            return 0;
        }
    }
}

// 0x0000000143F716A0
void* sub_0000000143F716A0(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CD638;
    pArg1->n88 = 3;
    pArg1->f8C = 0.5f;
    pArg1->f90 = 0.8f;
    pArg1->f94 = 1.0f;
    pArg1->f98 = 0.5f;
    pArg1->f9C = 0.5f;
    pArg1->fA0 = 0.5f;
    void* pLocal1 = &pArg1->nA8;
    sub_00000001415B66B0(pLocal1, (void*)"PANEL/duroicon");
    pArg1->nB8 = 0;
    __stosb((unsigned char*)(&pArg1->nBC), 0, 24);
    pArg1->nD4 = 0;
    pArg1->nD8 = 0;
    return pArg1;
}

// 0x0000000143F71930
void sub_0000000143F71930(Object_143F71930* pArg1)
{
    pArg1->p00 = g_00000001489CD638;
    sub_00000001415B67F0(&pArg1->nA8);
    sub_00000001415B0190(pArg1);
}

