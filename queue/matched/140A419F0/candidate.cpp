// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct UNIT;

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A41AB0(void*);   // 0x0000000140A41AB0

// 0x0000000140A419F0
int sub_0000000140A419F0(UNIT* hItem)
{
#line 2305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x904);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
    return sub_0000000140A41AB0(pLocal3);
}
