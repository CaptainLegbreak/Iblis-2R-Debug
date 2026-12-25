// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140A72430
void* sub_0000000140A72430(UNIT* hInvList)
{
#line 5368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return nullptr;
    UNIT* hItem = hInvList;
#line 5374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return nullptr;
    return hItem;
}
