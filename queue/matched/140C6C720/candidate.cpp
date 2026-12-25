// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140A6CA10;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

extern char g_0000000145D23983[];   // 0x0000000145D23983
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A47EC0(UNIT*);   // 0x0000000140A47EC0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
void sub_0000000140C64A60(UNIT*, void*);   // 0x0000000140C64A60
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C6C720
void sub_0000000140C6C720(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
#line 634 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(pArg3 && pArg2, "hUnit && hItem");
    if (!pArg3 || !pArg2)
        return;
    if (UnitGetType(pArg2) != 4)
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145D23983, (char const*)"[sITEMSAddStatsList] tried to add stats for deleted/non item");
        return;
    }
    if (!UnitGetType(pArg3) && StatsGetState(pArg3, 7))
        return;
    if (ITEMSIsA(pArg2, 20))
    {
#line 655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(UnitGetType(pArg3) == 4, "UnitGetType(hUnit) == UNIT_ITEM");
        if (UnitGetType(pArg3) != 4)
            return;
        D2ItemsTxt* pLocal1 = DATATBLS_GetItemsTxtRecord(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 660));
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal1, "ptItemStats");
        if (!pLocal1)
            return;
        void* pLocal2 = sub_000000014095ED90(nArg1, pLocal1->nF8);
#line 667 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal2, "ptGemMods");
        if (!pLocal2)
            return;
        sub_0000000140B1AF00(2, nullptr, pArg2, pLocal2, sub_0000000140A47EC0(pArg3), 0);
    }
    else if (ITEMSIsA(pArg2, 75))
    {
#line 676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(UnitGetType(pArg3) == 4, "UnitGetType(hUnit) == UNIT_ITEM");
        if (UnitGetType(pArg3) != 4)
            return;
        D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 681));
#line 682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal3, "ptItemStats");
        if (!pLocal3)
            return;
        void* pLocal4 = sub_000000014095ED90(nArg1, pLocal3->nF8);
#line 688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal4, "ptGemMods");
        if (!pLocal4)
            return;
        sub_0000000140B1AF00(5, pArg3, pArg2, pLocal4, sub_0000000140A47EC0(pArg3), 0);
    }
    else if (sub_0000000140A3F7E0(pArg2) == 5)
        sub_0000000140B2A730(pArg3, pArg2, 0, 0);
    if (UnitGetMode((UNIT const*)pArg2) == 2 || !UnitGetMode((UNIT const*)pArg2) && !sub_0000000140A43D20(pArg2))
        sub_0000000140C64A60(pArg3, pArg2);
    int nLocal5 = UnitGetType(pArg3);
    UNIT* pLocal6 = nullptr;
    D2InventoryStrc* pLocal7 = nullptr;
    if (nLocal5 == 0)
        pLocal7 = UnitGetInventoryEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 710);
    if (nLocal5 == 1)
        pLocal7 = sub_0000000140ADD250(pArg3);
    if (pLocal7)
        pLocal6 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)pLocal7);
    int nLocal8 = 1;
    int nLocal9 = 1;
    if (sub_00000001409FF3C0(pArg3))
    {
        if (pArg2 != pLocal6 && ITEMSIsA(pArg2, 45))
            nLocal9 = 0;
        if (ITEMSDataTestFlagsDebug(pArg2, 256, 729, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && nArg4 == 0)
            nLocal8 = 0;
    }
    else if (ITEMSDataTestFlagsDebug(pArg2, 256, 736, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && nArg4 == 0)
        nLocal8 = 0;
    if (nLocal8 != 0)
        sub_0000000140912FC0(pArg3, pArg2, nLocal9);
    if (sub_00000001409F41F0(pArg3))
        UnitUpdateAnimRateAndVel(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 749);
}
