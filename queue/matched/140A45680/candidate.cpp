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
    char _unk0x00[0x141];
    unsigned char n141;                     // 0x141
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A75CB0(void*, void*);   // 0x0000000140A75CB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A45680
int sub_0000000140A45680(void* pArg1, UNIT* hItem)
{
#line 2845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xB1F);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 2848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->n141 || sub_0000000140A75CB0(pArg1, hItem))
        return 1;
    return 0;
}
