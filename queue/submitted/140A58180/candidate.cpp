// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

enum
{
    ITEM_FLAG_IDENTIFIED = 16,
};
struct D2InventoryStrc;
struct Object_1419F3B90;
struct UNIT;

extern unsigned long long g_0000000149E92040;   // 0x0000000149E92040
extern unsigned long long g_0000000149E92050;   // 0x0000000149E92050
extern long long g_0000000149E92060;   // 0x0000000149E92060
extern long long g_0000000149E92070;   // 0x0000000149E92070
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int ITEMSDataGetFlags(void*);   // 0x0000000140A40370
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A505E0(void*);   // 0x0000000140A505E0
void sub_0000000140A55890(void*, void*, int, void*);   // 0x0000000140A55890
void ITEMS_SerializeItemComplete(void*, void*, int, int, void*);   // 0x0000000140A55E60
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, void*, void*, int);   // 0x00000001419F3BD0
// iblis: differs the types here are placeholders, and the code is the same
void BITMANIP_GoToNextByte(void*);   // 0x00000001419F40F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A58180
int sub_0000000140A58180(UNIT* pArg1, Object_1419F3B90* pArg2, int nArg3, int nArg4, int fGambleItem, void* pArg6)
{
    long long nLocal1 = (long long)sub_00000001419F3B90(pArg2);
    int flags = ITEMSDataGetFlags(pArg1);
    int nLocal2;
    if (0)
    {
        flags |= 0x80000;
        nLocal2 = flags;
    }
    else
    {
        flags &= -524289;
        nLocal2 = flags;
    }
    int nLocal3;
    if (0 != 1)
    {
        flags |= 0x800000;
        nLocal3 = flags;
    }
    else
    {
        flags &= -8388609;
        nLocal3 = flags;
    }
    if (sub_0000000140A505E0(pArg1))
    {
        int nLocal4;
        if (0 != 1)
        {
            flags |= 0x200000;
            nLocal4 = flags;
        }
        else
        {
            flags &= -2097153;
            nLocal4 = flags;
        }
    }
    if (fGambleItem != 0)
    {
        int nLocal5;
        if (0)
        {
            flags |= 0x400000;
            nLocal5 = flags;
        }
        else
        {
            flags &= -4194305;
            nLocal5 = flags;
        }
        int nLocal6;
        if (0 != 1)
        {
            flags |= 0x2000000;
            nLocal6 = flags;
        }
        else
        {
            flags &= -33554433;
            nLocal6 = flags;
        }
    }
    if (nArg3 == 0 && !(flags & 0x10))
    {
        int nLocal7;
        if (0)
        {
            flags |= 0x800;
            nLocal7 = flags;
        }
        else
        {
            flags &= -2049;
            nLocal7 = flags;
        }
    }
#line 8547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(!fGambleItem || !((flags) & (ITEM_FLAG_IDENTIFIED)));
    BitBufferPushInt(pArg2, flags, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x2165);
    if (flags & 0x200000)
        sub_0000000140A55890(pArg1, pArg2, nArg3, pArg6);
    else
        ITEMS_SerializeItemComplete(pArg1, pArg2, nArg3, fGambleItem, pArg6);
    if (fGambleItem == 0 && nArg4 != 0)
    {
        D2InventoryStrc* pLocal8 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x2173);
        if (pLocal8)
        {
            UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal8);
            while (pLocal9)
            {
                void* pLocal10 = sub_0000000140A72430(pLocal9);
                BITMANIP_GoToNextByte(pArg2);
                sub_0000000140A58180((UNIT*)pLocal10, pArg2, nArg3, nArg4, 0, pArg6);
                pLocal9 = (UNIT*)sub_0000000140A72320(pLocal9);
            }
        }
    }
    unsigned long long nLocal11 = (long long)sub_00000001419F3B90(pArg2) - nLocal1;
    g_0000000149E92050 += nLocal11;
    ++g_0000000149E92060;
    if (g_0000000149E92050 / g_0000000149E92060 != g_0000000149E92070)
    {
        g_0000000149E92070 = g_0000000149E92050 / g_0000000149E92060;
        sub_0000000141969E50((void*)"ITEMSAVE: AVG Item Size of %zu\n", g_0000000149E92070);
    }
    if (nLocal11 > g_0000000149E92040)
    {
        g_0000000149E92040 = nLocal11;
        sub_0000000141969E50((void*)"ITEMSAVE: MAX Item Size of %zu\n", g_0000000149E92040);
    }
    return sub_0000000140382210((unsigned long long)(sub_00000001419F3B90(pArg2)));
}
