// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int sub_0000000140A75B90(void*, void*, int);   // 0x0000000140A75B90

// 0x0000000140A6DD10
int sub_0000000140A6DD10(void* pArg1, UNIT* hItem, int nArg3)
{
#line 2847 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!sub_0000000140A45440(hItem))
        return 0;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42040(hItem, &nLocal2, &nLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xB2A);
    if (nLocal2 != 1 || nLocal1 != 1)
        return 0;
    return sub_0000000140A75B90(pArg1, hItem, nArg3);
}
