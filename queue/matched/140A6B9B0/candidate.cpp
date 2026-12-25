// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
    UNIT_ITEM = 4,
};
struct Object_140A6B9B0;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A75910_1;
struct UNIT;
struct Object_140A6B9B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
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
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void ITEMS_GetDimensions(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A75910(Object_140A75910_1*, UNIT*, int, int, int);   // 0x0000000140A75910
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A6B9B0
int INVENTORY_CanItemBePlaced(Object_140A74310* hInventory, UNIT* hItem, int nArg3, int nArg4, int nArg5, UNIT** pArg6, int* pArg7, unsigned char nArg8)
{
    *pArg7 = 0;
#line 1763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A74310* pInventory = hInventory;
#line 1774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 1780 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (nArg8 == 255)
        return 0;
    if (nArg3 < 0 || nArg4 < 0)
        return 0;
    unsigned char bWidth;
    unsigned char bHeight;
    ITEMS_GetDimensions(hItem, &bWidth, &bHeight, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x705);
#line 1798 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(bWidth > 0 && bHeight > 0);
    if (bWidth <= 0 || bHeight <= 0)
        return 0;
    Object_140A74310_3 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)hItem), nArg5, 0, &tLocal1);
    int nLocal2 = nArg8 + 2;
    Object_140A6B9B0* pLocal3 = (Object_140A6B9B0*)sInventoryGetGrid(pInventory, (Object_140A74310_1*)(long long)nLocal2, &tLocal1);
    if (!pLocal3)
        return 0;
    int nLocal4 = 1;
    for (int nLocal5 = nArg4; nLocal5 < nArg4 + bHeight; ++nLocal5)
    {
        if (nLocal5 >= pLocal3->n11)
        {
            nLocal4 = 0;
            break;
        }
        for (int nLocal6 = nArg3; nLocal6 < nArg3 + bWidth; ++nLocal6)
        {
            if (nLocal6 >= pLocal3->n10)
            {
                nLocal4 = 0;
                break;
            }
            UNIT* pLocal7 = pLocal3->p18[nLocal5 * pLocal3->n10 + nLocal6];
            if (pLocal7)
            {
                sub_0000000140A75910((Object_140A75910_1*)pInventory, pLocal7, nLocal2, nLocal6, nLocal5);
                nLocal4 = 0;
                int nLocal8 = 0;
                if (pArg6[0] == pLocal7)
                {
                    nLocal8 = 1;
                    break;
                }
                if (nLocal8 == 0)
                {
                    pArg6[0] = pLocal7;
                    ++*pArg7;
                }
            }
        }
    }
    return nLocal4;
}
