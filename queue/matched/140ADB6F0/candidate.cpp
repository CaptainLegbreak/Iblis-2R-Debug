// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADB6F0;
struct Object_140ADB6F0_1;
struct UNIT;
struct Object_140ADB6F0_1
{
    char _unk0x00[0x104];
    unsigned char an104[1];                 // 0x104
};
struct Object_140ADB6F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140ADB6F0
int sub_0000000140ADB6F0(UNIT* pArg1, Object_140ADB6F0* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    if (pArg2->n04 == 0 || pArg2->n00 >= 16)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 0x408);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140ADB6F0_1* pLocal3 = (Object_140ADB6F0_1*)sub_00000001403A83B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->an104[pArg2->n00 >> 3] & gdwBitMasks[pArg2->n00 & 7];
}
