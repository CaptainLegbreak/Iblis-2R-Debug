// Source/D2Client/UI/Widgets/QuantityWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2R/Records.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_14038FF10;
struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B00B0;
struct Object_1415B02A0_1;
struct Object_1415B0380_1;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_143F72870;
struct Object_143F72870_1;
struct Object_143F72870_2;
struct Object_143F72870_5;
struct Object_143F72870_6;
struct Object_143F72870_7;
struct Object_143F72D70;
struct Object_143F72D70_1;
struct Object_143F72D70_2;
struct Object_143F72F20;
struct Object_143F72F20_1;
struct Object_143F72F20_2;
struct Object_143F73460;
struct Object_143F73CC0;
struct Object_143F74000;
struct TypeField;
struct Widget;


struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};
struct Object_143F72870_5
{
    char _unk0x00[12];
};
struct Object_143F72870
{
    char _unk0x00[0x51];
    unsigned char n51;                  // 0x51
    char _unk0x52[0x3A];
    Object_143F72870_5 a8C[6];
    char _unk0xD4[0x4];
    unsigned char nD8;                  // 0xD8
};
struct Object_143F72870_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F72870_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F72870_6
{
    Object_143F72870_6() = default; Object_143F72870_6(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143F72870_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F72D70
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    char _unk0x8C[0x3C];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
};
struct Object_143F72D70_1
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_143F72D70_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_143F72F20
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F72F20_1
{
    char _unk0x00[0x90];
};
struct Object_143F72F20_2
{
    char _unk0x00[0x90];
};
struct Object_143F73460
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F73CC0
{
    void* p00;                              // 0x00
    char _unk0x08[0xC0];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};
struct Object_143F74000
{
    char aData[0xF0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F74000(void* pFirst, void* pSecond);   // 0x0000000143F73A80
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
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct sub_0000000143F73C40
{
    sub_0000000143F73C40(void*);   // 0x0000000143F73C40
    ~sub_0000000143F73C40();   // 0x0000000143F73D20
    void* _unk0x00[1];
};

extern char g_00000001489CDB70[];   // 0x00000001489CDB70



Object_143F74000* sub_0000000143F74000(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F72870
void sub_0000000143F72870(Object_143F72870* pArg1)
{
    if (sub_000000014040F370(pArg1))
    {
        sub_0000000143F74410(&pArg1->nD8);
        void* pLocal1 = UnitGetControl(UnitGetControlIndex());
        if (!pLocal1)
        {
            return;
        }
        void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp", 47);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, 5);
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, 4);
        int nLocal5 = ITEMS_GetAmmoType((UNIT*)pLocal3);
        int nLocal6 = ITEMS_GetAmmoType((UNIT*)pLocal4);
        if ((nLocal5 && !ITEMSIsA((UNIT*)pLocal4, nLocal5)) || (nLocal6 && !ITEMSIsA((UNIT*)pLocal3, nLocal6)))
        {
            void* pLocal7 = &pArg1->nD8;
            Object_143F72870_1 tLocal8;
            tLocal8.n00 = 0;
            tLocal8.n04 = 2;
            sub_0000000143F74540(pLocal7, &tLocal8);
        }
        std::initializer_list<void*>&& list90 = { pLocal3, pLocal4 };
        Object_143F72870_2* pLocal9 = (Object_143F72870_2*)std::begin(list90);
        void* pLocal10 = (void*)std::end(list90);
        for (; pLocal9 != pLocal10; pLocal9 = (Object_143F72870_2*)(&pLocal9->n08))
        {
            void* pLocal11 = pLocal9->p00;
            if (!pLocal11)
            {
                continue;
            }
            int nLocal12 = ITEMS_GetQtyWarnCount((UNIT*)pLocal11);
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp"
            D2_ASSERT_TEXT(nLocal12 < 6, "dataWarningType < NUM_QUANTITYWARNINGS");
            if (!nLocal12)
            {
                continue;
            }
            unsigned char nLocal13 = UnitGetGameVersion((UNIT const*)pLocal11);
            int nLocal14 = nLocal12 - 1;
            D2ItemsTxt* pLocal15 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal13, UnitGetClassEx((UNIT*)pLocal11, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp", 78));
            int nLocal16 = StatsGetCurrentStat((UNIT*)pLocal11, 70, 0);
            if (!ITEMS_IsMagSetRarUniCrfOrTmp(pLocal11))
            {
                void* pLocal17 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
                for (; pLocal17; pLocal17 = ItemGetNextItem((UNIT*)pLocal17))
                {
                    void* pLocal18 = INVENTORY_UnitIsItem((UNIT*)pLocal17);
                    if (pLocal18 != pLocal11 && !ItemGetInvPage((UNIT*)pLocal18))
                    {
                        D2ItemsTxt* pLocal19 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal13, UnitGetClassEx((UNIT*)pLocal18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp", 90));
                        if (pLocal19->n80 == pLocal15->n80)
                        {
                            nLocal16 += StatsGetCurrentStat((UNIT*)pLocal18, 70, 0);
                        }
                    }
                }
            }
            Object_143F72870_7* pLocal20;
            Object_143F72870_6 tLocal22;
            if (nLocal16 <= *(int*)((char*)(pLocal20 = (Object_143F72870_7*)(&pArg1->a8C[nLocal14])) + 8))
            {
                void* pLocal21 = &pArg1->nD8;
                tLocal22.n00 = nLocal14;
                tLocal22.n04 = 2;
                sub_0000000143F74540(pLocal21, &tLocal22);
            }
            else
            {
                if (nLocal16 <= pLocal20->n04)
                {
                    void* pLocal23 = &pArg1->nD8;
                    tLocal22.n08 = nLocal14;
                    tLocal22.n0C = 1;
                    sub_0000000143F74540(pLocal23, &tLocal22.n08);
                }
                else
                {
                    if (nLocal16 <= pLocal20->n00)
                    {
                        void* pLocal24 = &pArg1->nD8;
                        tLocal22.n10 = nLocal14;
                        tLocal22.n14 = 0;
                        sub_0000000143F74540(pLocal24, &tLocal22.n10);
                    }
                }
            }
        }
        pArg1->n51 = !sub_0000000143F744C0(&pArg1->nD8) ? 1 : 0;
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F72D70
void sub_0000000143F72D70(Object_143F72D70* pArg1)
{
    if (sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        float fLocal1 = sub_000000014069E380((Object_14069E330*)pArg1);
        void* pLocal2 = &pArg1->nC8;
        float fLocal3 = (float)(sub_000000014087AF20(pLocal2, 0) + pArg1->n88) * fLocal1;
        unsigned long long nLocal4 = 0;
        for (; (void*)nLocal4 < sub_0000000143F74770(&pArg1->nD8); ++nLocal4)
        {
            Object_143F72D70_1 tLocal5;
            sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal5));
            tLocal5.n00 -= (int)((float)nLocal4 * fLocal3);
            Object_143F72D70_2 tLocal6;
            sub_000000014040DD50((Object_14040DD50*)(&tLocal6));
            void* pLocal7 = &pArg1->nD8;
            tLocal6.n18 = sub_0000000143F73460((Object_143F73460*)sub_0000000143F73D50(pLocal7, (void*)nLocal4));
            void* pLocal8 = &pArg1->nC8;
            sub_00000001415B6B30((Object_1415B6B30*)pLocal8, (Object_1415B6B30_1*)(&tLocal5), (Object_1415B7510*)(&tLocal6), fLocal1);
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
}

// 0x0000000143F72F20
void sub_0000000143F72F20(Widget* pArg1, Object_143F72F20* pArg2)
{
    Object_143F72F20* pLocal1 = pArg2;
    Object_143F72F20_1 tLocal2;
    Object_143F72F20_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"RenderingToHDChanged", (void*)20))))
    {
        void* pLocal5 = &pArg1->nC8;
        void* pLocal6;
        sub_00000001415B0B50(pArg1, sub_00000001415B6880(pLocal5, &pLocal6, 0));
    }
    pArg1->OnMessage(pArg2);
}

// 0x0000000143F73030
void* sub_0000000143F73030()
{
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Widget")[0] == '\0' || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "TypeDesc for base type '" "Widget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "spaceBetween", TYPE_NONE(0), 136, nullptr, 4, -1, -1 },
        { "amountsArrowsBolts", 4, 140, TYPE_OF("QuantityWarningAmounts"), 12, -1, -1 },
        { "amountsJavelins", 4, 152, TYPE_OF("QuantityWarningAmounts"), 12, -1, -1 },
        { "amountsPotions", 4, 164, TYPE_OF("QuantityWarningAmounts"), 12, -1, -1 },
        { "amountsThrowingKnives", 4, 176, TYPE_OF("QuantityWarningAmounts"), 12, -1, -1 },
        { "amountsThrowingAxes", 4, 188, TYPE_OF("QuantityWarningAmounts"), 12, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F73C40 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F73460
int sub_0000000143F73460(Object_143F73460* pArg1)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp"
    D2_ASSERT_TEXT(pArg1->n00 < 5 && pArg1->n04 < 3, "itemType < ItemType::Count && urgency < Urgency::Count");
    return pArg1->n00 * 3 + pArg1->n04;
}

// 0x0000000143F73A80
void* sub_0000000143F73A80(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CDB70;
    pArg1->n88 = 5;
    pArg1->n8C = 50;
    pArg1->n90 = 25;
    pArg1->n94 = 10;
    pArg1->n98 = 15;
    pArg1->n9C = 10;
    pArg1->nA0 = 5;
    pArg1->nA4 = 5;
    pArg1->nA8 = 4;
    pArg1->nAC = 2;
    pArg1->nB0 = 15;
    pArg1->nB4 = 10;
    pArg1->nB8 = 5;
    pArg1->nBC = 5;
    pArg1->nC0 = 4;
    pArg1->nC4 = 2;
    void* pLocal1 = &pArg1->nC8;
    sub_00000001415B66B0(pLocal1, (void*)"PANEL/invwarn");
    sub_0000000143F73A50(&pArg1->nD8);
    return pArg1;
}

// 0x0000000143F73CC0
float sub_0000000143F73CC0(Object_143F73CC0* pArg1)
{
    pArg1->p00 = g_00000001489CDB70;
    sub_0000000143F73CA0(&pArg1->nD8);
    sub_00000001415B67F0(&pArg1->nC8);
    return sub_00000001415B0190(pArg1);
}

// 0x0000000143F74000
Object_143F74000* sub_0000000143F74000(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F74000(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F73F40
