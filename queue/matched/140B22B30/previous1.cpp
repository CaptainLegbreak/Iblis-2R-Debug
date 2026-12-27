// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B22B30;
struct Object_140B22B30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit

// 0x0000000140B22B30
int sub_0000000140B22B30(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22B30* ptProperty, void* pArg6, short nArg7, void* pArg8, int nArg9, int nArg10, int nArg11)
{
#line 3109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
    void* pLocal1 = DataTablesGetItemStatCost(nArg1, nArg7);
    if (!pLocal1)
        return 0;
    int nPeriod = ptProperty->n04;
    int nLocal2 = ptProperty->n08 + 256;
    int nLocal3 = ptProperty->n0C + 256;
#line 3123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nPeriod >= 0 && nPeriod <= 3);
    nPeriod = (nPeriod > 0 ? nPeriod : 0) < 3 ? nPeriod > 0 ? nPeriod : 0 : 3;
#line 3125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < 0x400, "nMin >= 0 && nMin < (1 << ITEM_BYTIME_VAL_BITS)");
    nLocal2 = (nLocal2 > 0 ? nLocal2 : 0) < 1023 ? nLocal2 > 0 ? nLocal2 : 0 : 1023;
#line 3127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < 0x400, "nMax >= 0 && nMax < (1 << ITEM_BYTIME_VAL_BITS)");
    nLocal3 = (nLocal3 > 0 ? nLocal3 : 0) < 1023 ? nLocal3 > 0 ? nLocal3 : 0 : 1023;
    void* hList = sItemModsGetStatList(pArg3, pArg4, nArg10, nArg11);
#line 3131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    nArg9 = nPeriod + nLocal2 * 4 + (nLocal3 << 12);
    StatListSetStat(nArg1, hList, nArg7, nArg9, 0);
    return nLocal3;
}
