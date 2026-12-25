// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct UNIT;
struct Object_140A74310
{
    int dwDebugMagicTag;                    // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x12C];
    unsigned char n12C;                     // 0x12C
    char _unk0x12D[0x13];
    unsigned char n140;                     // 0x140
};

extern char g_00000001499A4C38[];   // 0x00000001499A4C38
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310

// 0x0000000140A6E330
int sub_0000000140A6E330(Object_140A74310* hInventory, UNIT* hItem, int nArg3)
{
#line 3071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A74310* pInventory = hInventory;
#line 3081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    void* pLocal1 = sInventoryGetGrid(pInventory, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal1)
        return 0;
#line 3093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!ITEMSIsBeltable(hItem))
        return 0;
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140A42040(hItem, &nLocal3, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xC21);
    if (nLocal3 != 1 || nLocal2 != 1)
        return 0;
    int nLocal4 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xC27);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal6 = DATATBLS_GetItemsTxtRecord(nLocal5, nLocal4);
    if (!pLocal6 || pLocal6->n12C != 1 || pLocal6->n140 != 1)
        return 0;
    return 1;
}
