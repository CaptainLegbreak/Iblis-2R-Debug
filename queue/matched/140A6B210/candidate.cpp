// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
    UNIT_ITEM = 4,
};
struct Object_1409F6C50;
struct Object_1409F6DB0;
struct Object_140A6B210;
struct Object_140A6B210_1;
struct UNIT;
struct Object_140A6B210_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
};
struct Object_140A6B210
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F6C50(Object_1409F6C50*, int);   // 0x00000001409F6C50
void sub_00000001409F6DB0(Object_1409F6DB0*, int);   // 0x00000001409F6DB0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
void sub_0000000140A40C90(UNIT*, int);   // 0x0000000140A40C90
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050
int sub_0000000140A73FE0(void*, void*, int);   // 0x0000000140A73FE0
void sub_0000000140A74600(void*, void*);   // 0x0000000140A74600
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A6B210
int sub_0000000140A6B210(Object_140A6B210* hInventory, UNIT* hItem, int nArg3)
{
#line 1211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A6B210* pInventory = hInventory;
#line 1217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    if (!pInventory->p08)
        return 1;
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!StatsGetState(pInventory->p08, 209) && UnitGetType(pInventory->p08) != 4)
        return 1;
    Object_140A6B210_1* pInvData = (Object_140A6B210_1*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x4D6);
#line 1239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    sub_0000000140A73FE0(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x4DE);
    sub_0000000140A74600(pInventory, hItem);
    if (!sub_0000000140A406E0(hItem))
    {
        sub_00000001409F6C50((Object_1409F6C50*)hItem, pInventory->n4C);
        sub_00000001409F6DB0((Object_1409F6DB0*)hItem, 0);
    }
    pInvData->n18 = 0;
    pInvData->n19 = 1;
    ++pInventory->n4C;
    sub_0000000140A40C90(hItem, -1);
    return 1;
}
