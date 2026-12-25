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
struct Object_140A75CB0;
struct UNIT;
struct Object_140A75CB0
{
    char _unk0x00[0x18];
    UNIT** p18;                             // 0x18
};
struct Object_140A74310
{
    int dwDebugMagicTag;                    // 0x00
};

extern char g_00000001499A4C38[];   // 0x00000001499A4C38
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A45500(UNIT*, UNIT*);   // 0x0000000140A45500
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310

// 0x0000000140A75CB0
int sub_0000000140A75CB0(Object_140A74310* hInventory, UNIT* hItem)
{
#line 2874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A74310* pInventory = hInventory;
#line 2884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 2890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    Object_140A75CB0* pLocal1 = (Object_140A75CB0*)sInventoryGetGrid(pInventory, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal1)
        return 0;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        UNIT* pLocal3 = pLocal1->p18[nLocal2];
        if (pLocal3 && sub_0000000140A45500(hItem, pLocal3))
            return 1;
    }
    return 0;
}
