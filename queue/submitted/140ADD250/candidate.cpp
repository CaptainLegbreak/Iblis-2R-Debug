// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140ADD250;
struct UNIT;
struct Object_140ADD250
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140ADD250
D2InventoryStrc* sub_0000000140ADD250(UNIT* pArg1)
{
    if (pArg1 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 841);
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140ADD250* pLocal3 = (Object_140ADD250*)sub_00000001403A85A0(nLocal2, nLocal1);
        if (pLocal3 && pLocal3->an3C[3] & gdwBitMasks[0] || MONSTERS_GetHirelingAct(pArg1))
            return UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 844);
    }
    return nullptr;
}
