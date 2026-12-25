// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct Object_140A72320;
struct UNIT;
struct Object_140A72320
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050

// 0x0000000140A72320
void* sub_0000000140A72320(UNIT* hInvList)
{
#line 5341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return nullptr;
    UNIT* hItem = hInvList;
#line 5347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return nullptr;
    Object_140A72320* pInvData = (Object_140A72320*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14E9);
#line 5354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return nullptr;
    return pInvData->p10;
}
