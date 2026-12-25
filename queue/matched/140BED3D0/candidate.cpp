// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140BED3D0;
struct UNIT;
struct Object_140BED3D0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450

// 0x0000000140BED3D0
int sub_0000000140BED3D0(UNIT*** pArg1, Object_140BED3D0* pArg2)
{
    if (pArg2->n00 == 4)
    {
        UNIT* pLocal1 = INVENTORYGetHandItem(UNITS_GetInventory(**pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1012));
        return pLocal1 ? UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1013) : -1;
    }
    else
    {
        int nLocal2 = pArg2->n0C;
        D2InventoryStrc* pLocal3 = UNITS_GetInventory(**pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1017);
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal3, nLocal2);
        return pLocal4 ? UNITS_GetUnitId(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1018) : -1;
    }
}
