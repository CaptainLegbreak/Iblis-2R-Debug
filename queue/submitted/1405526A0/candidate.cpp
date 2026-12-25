// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A70680(D2InventoryStrc*);   // 0x0000000140A70680

// 0x00000001405526A0
bool sub_00000001405526A0(UNIT* pArg1)
{
    bool bLocal1 = false;
    if (pArg1 && pArg1 != sub_000000014039CEC0(sub_0000000140367E00()))
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6DA);
        bLocal1 = STATES_CheckState(pArg1, 186) && sub_0000000140A70680(pLocal2) == UNITS_GetUnitId(sub_000000014039CEC0(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6DB);
    }
    return bLocal1;
}
