// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_0000000140A48100(void*, int);   // 0x0000000140A48100
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A481F0
unsigned char sub_0000000140A481F0(UNIT* pArg1, int nArg2, void* pArg3)
{
    if (!pArg1)
        return 0;
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x113C);
    if (!pLocal1)
        return 0;
    for (int nLocal2 = 1; nLocal2 < 13; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140A6C8B0(pLocal1, nLocal2);
        if (!pLocal3 || pLocal3 == pArg3)
            continue;
        if (sub_0000000140A48100(pLocal3, nArg2))
            return 1;
    }
    return 0;
}
