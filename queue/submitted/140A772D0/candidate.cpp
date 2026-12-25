// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A77040(void*, void*, void*);   // 0x0000000140A77040

// 0x0000000140A772D0
int sub_0000000140A772D0(UNIT* pArg1, void* pArg2, void* pArg3)
{
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1610));
    while (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)sub_0000000140A72430(pLocal1);
        UNIT* pLocal3 = (UNIT*)sub_0000000140A72320(pLocal1);
        if (sub_0000000140A43D20(pLocal2) == 2 && !sub_0000000140A77040(pArg2, pLocal2, pArg3))
            return 0;
        pLocal1 = pLocal3;
    }
    return 1;
}
