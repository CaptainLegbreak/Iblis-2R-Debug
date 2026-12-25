// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct Object_140A725A0;
struct UNIT;
struct Object_140A725A0
{
    char _unk0x00[0x19];
    char c19;                               // 0x19
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050

// 0x0000000140A725A0
int sub_0000000140A725A0(UNIT* hInvList)
{
#line 5408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return 0;
    UNIT* hItem = hInvList;
#line 5414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    Object_140A725A0* pInvData = (Object_140A725A0*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x152C);
#line 5421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    return pInvData->c19;
}
