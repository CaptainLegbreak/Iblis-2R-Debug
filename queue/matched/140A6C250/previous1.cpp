// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A6C250;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A75910_1;
struct UNIT;
struct Object_140A6C250
{
    char _unk0x00[0x10];
    unsigned char bWidth;                   // 0x10
    unsigned char bHeight;                  // 0x11
    char _unk0x12[0x6];
    UNIT** p18;                             // 0x18
};
struct Object_140A74310_3
{
    char _unk0x00[0x18];
};
struct Object_140A74310
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* hUnit;                            // 0x08
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A75910(Object_140A75910_1*, UNIT*, int, int, int);   // 0x0000000140A75910
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A6C250
void* sub_0000000140A6C250(Object_140A74310* hInventory, int x, int y, int* pArg4, int* pArg5, int nArg6, unsigned char nArg7)
{
#line 2006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    Object_140A74310* pInventory = hInventory;
#line 2017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
#line 2025 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->hUnit);
    Object_140A74310_3 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pInventory->hUnit), nArg6, 0, &tLocal1);
    int nLocal2 = nArg7 + 2;
    Object_140A6C250* pPage = (Object_140A6C250*)sInventoryGetGrid(pInventory, (Object_140A74310_1*)(long long)nLocal2, &tLocal1);
    if (!pPage)
        return nullptr;
#line 2035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(x >= 0 && x < pPage->bWidth);
#line 2036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(y >= 0 && y < pPage->bHeight);
    if (x < 0 || x > pPage->bWidth || y < 0 || y > pPage->bHeight)
        return nullptr;
    UNIT* pLocal3 = pPage->p18[y * pPage->bWidth + x];
    if (!pLocal3)
        return nullptr;
    sub_0000000140A75910((Object_140A75910_1*)pInventory, pLocal3, nLocal2, x, y);
    *pArg4 = UnitGetGameX(pLocal3);
    *pArg5 = UnitGetGameY(pLocal3);
    return pLocal3;
}
