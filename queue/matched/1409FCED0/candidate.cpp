// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_00000001409F8920(void*);   // 0x00000001409F8920
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
bool sub_0000000140A00A00(void*, unsigned char, void*, void*, unsigned short, int);   // 0x0000000140A00A00
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001409FCED0
bool sub_00000001409FCED0(UNIT* pArg1, unsigned short nArg2, int nArg3)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x135C);
    void* pLocal2 = pLocal1 ? sub_0000000140A6C8B0(pLocal1, 5) : nullptr;
    void* pLocal3 = pLocal1 ? sub_0000000140A6C8B0(pLocal1, 4) : nullptr;
    bool bLocal4 = sub_00000001409FF3C0(pArg1) && sub_00000001409F8920(pArg1);
    return sub_0000000140A00A00(pArg1, bLocal4, pLocal2, pLocal3, nArg2, nArg3);
}
