// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
void* sub_0000000140A72320(void*);   // 0x0000000140A72320
void* sub_0000000140A72430(void*);   // 0x0000000140A72430
int sub_0000000140A725A0(void*);   // 0x0000000140A725A0

// 0x0000000140BE30A0
int sub_0000000140BE30A0(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1)
        return 0;
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 371);
    if (!pLocal1)
        return 0;
    void* pLocal2 = sub_0000000140A6F520(pLocal1);
    UNIT* pLocal3 = nullptr;
    while (pLocal2)
    {
        pLocal3 = (UNIT*)sub_0000000140A72430(pLocal2);
        if (pLocal3 && UnitGetType(pLocal3) == 4 && UNITS_GetUnitId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 383) == UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 383))
            return sub_0000000140A725A0(pLocal2);
        pLocal2 = sub_0000000140A72320(pLocal2);
    }
    return 0;
}
