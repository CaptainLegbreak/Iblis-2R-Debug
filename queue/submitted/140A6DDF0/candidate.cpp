// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct Object_140A6DDF0;
struct Object_140A6DDF0_1;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct UNIT;
struct Object_140A6DDF0_1
{
    char _unk0x00[0x18];
    UNIT** p18;                             // 0x18
};
struct Object_140A6DDF0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x11B];
};
struct Object_140A74310
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* hUnit;                            // 0x08
};
struct D2ItemsTxt
{
    char _unk0x00[0x141];
    unsigned char n141;                     // 0x141
};

extern char g_00000001499A4C38[];   // 0x00000001499A4C38
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int sub_0000000140A45500(UNIT*, UNIT*);   // 0x0000000140A45500
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140B10880(unsigned char, int, int, void*);   // 0x0000000140B10880

// 0x0000000140A6DDF0
int sub_0000000140A6DDF0(Object_140A74310* hInventory, UNIT* hItem, int* pArg3, unsigned char nArg4)
{
#line 2924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A74310* pInventory = hInventory;
#line 2934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 2940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
#line 2946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!ITEMSIsBeltable(hItem))
        return 0;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42040(hItem, &nLocal2, &nLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xB8D);
    if (nLocal2 != 1 || nLocal1 != 1)
        return 0;
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(hInventory, 8);
    int nLocal4 = 2;
    if (pLocal3)
        nLocal4 = sub_00000001409F8A90(pLocal3);
#line 2972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory->hUnit);
    Object_140A6DDF0 tLocal5;
    sub_0000000140B10880(UnitGetGameVersion((UNIT const*)hInventory->hUnit), nLocal4, 0, &tLocal5);
    Object_140A6DDF0_1* pLocal6 = (Object_140A6DDF0_1*)sInventoryGetGrid(pInventory, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal6)
        return 0;
    for (int nLocal7 = 0; nLocal7 < 4; ++nLocal7)
    {
        UNIT* pLocal8 = pLocal6->p18[nLocal7];
        if (pLocal8 && sub_0000000140A45500(hItem, pLocal8))
        {
            for (int nLocal9 = nLocal7; nLocal9 < tLocal5.n04; nLocal9 += 4)
            {
                if (!pLocal6->p18[nLocal9])
                {
                    *pArg3 = nLocal9;
                    return 1;
                }
            }
        }
    }
    if (!nArg4)
    {
        int nLocal10 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xBBD);
        unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)hItem);
        D2ItemsTxt* pLocal12 = DATATBLS_GetItemsTxtRecord(nLocal11, nLocal10);
        if (!pLocal12 || !pLocal12->n141)
            return 0;
    }
    for (int nLocal13 = 0; nLocal13 < 4; ++nLocal13)
    {
        if (!pLocal6->p18[nLocal13])
        {
            *pArg3 = nLocal13;
            return 1;
        }
    }
    return 0;
}
