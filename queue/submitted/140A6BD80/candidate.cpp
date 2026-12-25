// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct Object_140A6BD80;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A75910_1;
struct UNIT;
struct Object_140A6BD80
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
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void ITEMS_GetDimensions(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A75910(Object_140A75910_1*, UNIT*, int, int, int);   // 0x0000000140A75910
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A6BD80
int INVENTORY_CanItemsBeExchanged(Object_140A74310* hInventory, UNIT* hItem, int nArg3, int nArg4, int nArg5, UNIT** pArg6, unsigned char nArg7, int nArg8)
{
#line 1863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A74310* pInventory = hInventory;
#line 1874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 1880 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (nArg7 == 255)
        return 0;
    if (nArg3 < 0 || nArg4 < 0)
        return 0;
    unsigned char bWidth;
    unsigned char bHeight;
    ITEMS_GetDimensions(hItem, &bWidth, &bHeight, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x769);
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(bWidth > 0 && bHeight > 0);
    if (bWidth <= 0 || bHeight <= 0)
        return 0;
    Object_140A74310_3 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)hItem), nArg5, 0, &tLocal1);
    int nLocal2 = nArg7 + 2;
    Object_140A6BD80* pLocal3 = (Object_140A6BD80*)sInventoryGetGrid(pInventory, (Object_140A74310_1*)(long long)nLocal2, &tLocal1);
    if (!pLocal3)
        return 0;
    if (nArg4 + bHeight > pLocal3->n11 || nArg3 + bWidth > pLocal3->n10)
        return 0;
    UNIT* pLocal4 = nullptr;
    int nLocal5 = 0;
    for (int nLocal6 = nArg4; nLocal6 < nArg4 + bHeight; ++nLocal6)
    {
        for (int nLocal7 = nArg3; nLocal7 < nArg3 + bWidth; ++nLocal7)
        {
            UNIT* pLocal8 = pLocal3->p18[nLocal6 * pLocal3->n10 + nLocal7];
            if (pLocal8)
            {
                sub_0000000140A75910((Object_140A75910_1*)pInventory, pLocal8, nLocal2, nLocal7, nLocal6);
                *pArg6 = pLocal8;
                int nLocal9 = UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x78C);
                unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)hItem);
                D2ItemsTxt* pLocal11 = DATATBLS_GetItemsTxtRecord(nLocal10, nLocal9);
                if (nArg8 != 0 && pLocal11->n80 == 0x20786F62)
                    return 0;
                if (pLocal8 != pLocal4)
                {
                    pLocal4 = pLocal8;
                    ++nLocal5;
                }
            }
        }
    }
    if (nLocal5 > 1)
    {
        *pArg6 = nullptr;
        return 0;
    }
    return 1;
}
