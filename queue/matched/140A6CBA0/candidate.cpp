// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A6CBA0;
struct UNIT;
struct Object_140A6CBA0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x34];
    int n38;                                // 0x38
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A6CBA0
void* sub_0000000140A6CBA0(Object_140A6CBA0* hInventory)
{
#line 2276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    Object_140A6CBA0* pInventory = hInventory;
#line 2286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
    if (pInventory->n38 == -1)
        return nullptr;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
    if (pLocal1 && !ITEMSIsA(pLocal1, 45))
        pLocal1 = nullptr;
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
    if (pLocal2 && !ITEMSIsA(pLocal2, 45))
        pLocal2 = nullptr;
    if (pLocal1 && UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x905) == pInventory->n38)
        return pLocal2;
    if (pLocal2 && UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x909) == pInventory->n38)
        return pLocal1;
    return nullptr;
}
