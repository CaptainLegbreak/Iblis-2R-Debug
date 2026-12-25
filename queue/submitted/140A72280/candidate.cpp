// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A72280
void* sub_0000000140A72280(UNIT* item)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(item && UnitGetType(item) == UNIT_ITEM);
    void** pLocal1 = (void**)ItemGetInvDataEx(item, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 244);
    return pLocal1 ? *pLocal1 : nullptr;
}
