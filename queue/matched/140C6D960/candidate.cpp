// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140C6D960
int sub_0000000140C6D960(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140A42910(pArg2, pArg1, 0, nullptr, nullptr, nullptr, 0);
    if (nLocal1 != 0 && sub_0000000140A45FC0(pArg2))
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x616);
        UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 4);
        if (pLocal3 == pArg2)
            pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 5);
        if (!pLocal3 || !ITEMS_CheckItemTypeId(pLocal3, sub_0000000140A45FC0(pArg2)))
            nLocal1 = 0;
    }
    return nLocal1;
}
