// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
    UNIT_ITEM = 4,
};
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A75380;
struct UNIT;
struct Object_140A74310_3
{
    char _unk0x00[0x18];
};
struct Object_140A74310
{
    int dwDebugMagicTag;                    // 0x00
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
int sub_0000000140A75380(Object_140A75380*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A75380
int sub_0000000140A756A0(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A756A0
int sub_0000000140A75770(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A75770
int sub_0000000140A75840(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A75840
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A6B630
int sub_0000000140A6B630(Object_140A74310* pArg1, UNIT* hItem, int nArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    Object_140A74310* pInventory = pArg1;
#line 1643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory);
    if (!pInventory)
        return 0;
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 1654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    void* pInvData = ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x67B);
#line 1660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    unsigned char bWidth;
    unsigned char bHeight;
    sub_0000000140A42040(hItem, &bWidth, &bHeight, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x683);
#line 1668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(bWidth > 0 && bHeight > 0);
    if (bWidth <= 0 || bHeight <= 0)
        return 0;
    Object_140A74310_3 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)hItem), nArg3, 0, &tLocal1);
    int nLocal2 = nArg6 + 2;
    void* pLocal3 = sInventoryGetGrid(pInventory, (Object_140A74310_1*)(long long)nLocal2, &tLocal1);
    if (!pLocal3)
        return 0;
    if (bHeight == 1)
        return sub_0000000140A75380((Object_140A75380*)pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
    else if (bHeight == 3 && bWidth <= 2)
        return sub_0000000140A756A0(pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
    else if (bHeight == 2 && bWidth == 2)
        return sub_0000000140A75770(pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
    else
        return sub_0000000140A75840(pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
}
