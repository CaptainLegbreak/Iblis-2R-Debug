// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;
struct sub_0000000140A6AC50_Record;

int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
unsigned char sub_0000000140A6AC50(sub_0000000140A6AC50_Record const*);   // 0x0000000140A6AC50
int sub_0000000140A70680(D2InventoryStrc*);   // 0x0000000140A70680

// 0x0000000140CCD5A0
int sub_0000000140CCD5A0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5)
{
    if (!pArg3 || !STATES_CheckState(pArg3, 186) || sub_0000000140A70680(UNITS_GetInventory(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 841)) != UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 841))
        return 1;
    int nLocal1 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 844);
    D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 844);
    sub_0000000140A6AC50_Record* pLocal3 = (sub_0000000140A6AC50_Record*)sub_0000000140A6AB90(pLocal2, nLocal1);
    if (nArg5 && sub_0000000140A6AC30(pLocal3))
        return 2;
    if (!sub_0000000140A6AC50((sub_0000000140A6AC50_Record const*)pLocal3))
        return 4;
    if (nArg4 != 4)
        return 3;
    return 0;
}
