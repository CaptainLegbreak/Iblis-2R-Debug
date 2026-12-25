// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10

// 0x0000000140C6CD00
void sub_0000000140C6CD00(UNIT* pArg1, UNIT** pArg2, UNIT** pArg3)
{
    *pArg3 = nullptr;
    *pArg2 = nullptr;
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 781);
    if (!pLocal1)
        return;
    *pArg2 = (UNIT*)sub_0000000140A6CA10(pLocal1);
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 4);
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 5);
    if (*pArg2 == pLocal2)
        *pArg3 = pLocal3;
    else
        *pArg3 = pLocal2;
    if (*pArg3 && !ITEMS_CheckItemTypeId(*pArg3, 45))
        *pArg3 = nullptr;
}
