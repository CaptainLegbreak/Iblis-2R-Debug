// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct UNIT;

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
void StatListAddStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140915220
// iblis: differs its verified types are not declared in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit

// 0x0000000140B23350
int sub_0000000140B23350(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, void* ptProperty, void* pArg6, void* pArg7, void* pArg8, void* pArg9, int nArg10, int nArg11)
{
    if (UnitGetType(pArg4) != 4)
        return 0;
#line 3287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
#line 3293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(Byte(nArg1) != Byte(0), "ver != GameVersion::Invalid");
    void* pLocal1 = DataTablesGetItemStatCost(nArg1, 152);
    if (!pLocal1)
        return 0;
    void* hList = sItemModsGetStatList(pArg3, pArg4, nArg10, nArg11);
#line 3302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    StatListAddStat(nArg1, hList, 152, 1, 0);
    return 1;
}
