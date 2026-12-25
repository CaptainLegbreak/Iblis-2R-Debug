// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140A41910
int sub_0000000140A41910(UNIT* hItem)
{
#line 2289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UNITS_GetUnitClassId(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x8F4);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)hItem);
    D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
    if (pLocal3->n84 != 0)
        return pLocal3->n84;
    else
        return pLocal3->n80;
}
