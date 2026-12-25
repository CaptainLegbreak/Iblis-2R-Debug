// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B1F530;
struct Object_140B1F530
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int nModMin;                            // 0x08
    int nModMax;                            // 0x0C
};

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit

// 0x0000000140B1F530
int sub_0000000140B1F530(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F530* ptProperty, int nArg6, void* pArg7, int nArg8, int nArg9)
{
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty->nModMin <= ptProperty->nModMax);
    int nPeriod = ptProperty->n04;
    int nLocal1 = ptProperty->nModMin + 256;
    int nLocal2 = ptProperty->nModMax + 256;
    void* hStatsList = sItemModsGetStatList(pArg3, pArg4, nArg8, nArg9);
#line 1064 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
#line 1066 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nPeriod >= 0 && nPeriod <= 3);
#line 1067 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < 0x400, "nMin >= 0 && nMin < (1 << ITEM_BYTIME_VAL_BITS)");
#line 1068 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < 0x400, "nMax >= 0 && nMax < (1 << ITEM_BYTIME_VAL_BITS)");
    int nLocal3 = nPeriod + nLocal1 * 4 + (nLocal2 << 12);
    StatListSetStat(nArg1, hStatsList, nArg6, nLocal3, 0);
    return 1;
}
