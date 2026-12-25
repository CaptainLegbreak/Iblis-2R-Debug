// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140552AD0;
struct UNIT;
struct Object_140552AD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

bool sub_000000014036B040();   // 0x000000014036B040
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(void*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630

// 0x0000000140552AD0
bool sub_0000000140552AD0(UNIT* pArg1, void* pArg2, unsigned char nArg3, Object_140552AD0* pArg4)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x707);
    int nLocal2 = sub_00000001409F8DC0(pArg1, nArg3, !sub_000000014036B040() ? 1 : 0);
    return sub_0000000140A6B630(pLocal1, pArg2, nLocal2, &pArg4->n00, &pArg4->n04, nArg3) ? true : false;
}
