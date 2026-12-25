// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A75E30(void*, void*, int);   // 0x0000000140A75E30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A70340
void INVENTORY_UpdateWeaponGUIDOnRemoval(void* hInventory, UNIT* hItem)
{
#line 4003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
#line 4012 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    if (!ITEMSIsA(hItem, 45))
        return;
    sub_0000000140A75E30(hInventory, hItem, 0);
    void* pLocal1 = nullptr;
    int nLocal2 = sub_0000000140A3F330(hItem);
    if (nLocal2 == 4)
        pLocal1 = sub_0000000140A6C8B0(hInventory, 5);
    else if (nLocal2 == 5)
        pLocal1 = sub_0000000140A6C8B0(hInventory, 4);
    if (!pLocal1)
        return;
    if (sub_0000000140A4A4B0(pLocal1))
        sub_0000000140A75E30(hInventory, pLocal1, 1);
}
