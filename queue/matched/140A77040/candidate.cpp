// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A77040;
struct UNIT;
struct Object_140A77040
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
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
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
// iblis: differs this caller does not show the class behind the pointer
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A77040
int sub_0000000140A77040(UNIT* pArg1, void* pArg2, Object_140A74310* hInventory)
{
#line 5588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A74310* pInventory = hInventory;
#line 5594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    int nLocal1 = sub_00000001409F8DC0(pArg1, 0, 1);
    Object_140A74310_3 tLocal2;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg1), nLocal1, 0, &tLocal2);
    int nLocal3 = 2;
    Object_140A77040* pLocal4 = (Object_140A77040*)sInventoryGetGrid(pInventory, (Object_140A74310_1*)(long long)nLocal3, &tLocal2);
    if (!pLocal4)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!sub_0000000140A6B630(hInventory, pArg2, nLocal1, &nLocal5, &nLocal6, 0))
        return 0;
    unsigned char nLocal7;
    unsigned char nLocal8;
    sub_0000000140A42040(pArg2, &nLocal7, &nLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x15F3);
    if (!nLocal7 || !nLocal8)
        return 0;
    if (nLocal5 < 0 || nLocal5 + nLocal7 > pLocal4->n10 || nLocal6 < 0 || nLocal6 + nLocal8 > pLocal4->n11)
        return 0;
    for (int nLocal9 = nLocal6; nLocal9 < nLocal6 + nLocal8; ++nLocal9)
    {
        for (int nLocal10 = nLocal5; nLocal10 < nLocal5 + nLocal7; ++nLocal10)
        {
            pLocal4->p18[nLocal9 * pLocal4->n10 + nLocal10] = (void*)-1;
        }
    }
    return 1;
}
