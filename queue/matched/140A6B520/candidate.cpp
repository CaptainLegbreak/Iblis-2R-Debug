// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A6B450(void*, void*);   // 0x0000000140A6B450
int sub_0000000140A73FE0(void*, void*, int);   // 0x0000000140A73FE0

// 0x0000000140A6B520
void* sub_0000000140A6B520(void* hInventory, UNIT* hItem)
{
#line 637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem);
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return nullptr;
    if (!sub_0000000140A6B450(hInventory, hItem))
        return nullptr;
    sub_0000000140A73FE0(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 654);
    return hItem;
}
