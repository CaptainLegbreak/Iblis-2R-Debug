// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct Object_1409F3E10;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x116];
    unsigned short n116;                    // 0x116
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140A470B0
unsigned short sub_0000000140A470B0(UNIT* hItem)
{
#line 3927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 100;
    int nLocal1 = UNITS_GetUnitClassId((Object_1409F3E10*)hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xF5C);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(UNITS_GetDataSet((UNIT const*)hItem), nLocal1);
#line 3934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 100;
    if ((short)ptItemStats->n116 == 1)
        return 100;
    else
        return ptItemStats->n116;
}
