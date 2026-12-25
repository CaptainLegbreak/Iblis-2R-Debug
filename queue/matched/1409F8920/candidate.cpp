// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30

// 0x00000001409F8920
unsigned char sub_00000001409F8920(UNIT* pArg1)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1066);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6CD30(pLocal1, 6);
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6CD30(pLocal1, 5);
    if (!pLocal2 || !ITEMS_CheckItemTypeId(pLocal2, 46) || !sub_0000000140A4A4B0(pLocal2))
        return 0;
    if (!pLocal3 || !ITEMS_CheckItemTypeId(pLocal3, 46) || !sub_0000000140A4A4B0(pLocal3))
        return 0;
    return 1;
}
