// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A75380;
struct UNIT;
struct Object_140A75380
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A75130(void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A75130
int sub_0000000140A75290(void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A75290

// 0x0000000140A75380
int sub_0000000140A75380(Object_140A75380* pInventory, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6)
{
#line 1482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory);
    if (!pInventory)
        return 0;
    if (pInventory->p08 && !UnitGetType(pInventory->p08))
        return sub_0000000140A75130(pArg2, pArg3, pArg4, nArg5, nArg6);
    else
        return sub_0000000140A75290(pArg2, pArg3, pArg4, nArg5, nArg6);
}
