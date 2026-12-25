// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int sub_0000000140A6E520(void*, void*, void*, void*, void*, void*);   // 0x0000000140A6E520

// 0x0000000140A6F450
int sub_0000000140A6F450(UNIT* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    if (!pArg4 || !pArg2)
        return 0;
    if (nArg6 != 0)
    {
        int nLocal1;
        int nLocal2;
        if (!sub_0000000140A6E520(pArg1, pArg2, pArg3, pArg4, &nLocal1, &nLocal2))
            return 0;
    }
    else
    {
        D2InventoryStrc* pLocal3 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xDD1);
        int nLocal4;
        int nLocal5;
        if (!sub_0000000140A6B630(pLocal3, pArg4, nArg5, &nLocal4, &nLocal5, 0))
            return 0;
    }
    return 1;
}
