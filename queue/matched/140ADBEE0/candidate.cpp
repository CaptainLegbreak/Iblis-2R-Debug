// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBEE0;
struct UNIT;
struct Object_140ADBEE0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3900(void*, int);   // 0x00000001409F3900
// iblis: differs the result is used here
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140ADBEE0
int sub_0000000140ADBEE0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 236);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140ADBEE0* pLocal3 = (Object_140ADBEE0*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[0])
        return 1;
    if (pLocal3->an3C[1] & gdwBitMasks[2])
        return 1;
    if (sub_00000001409F3900(pArg1, 0x80000000))
        return 1;
    return 0;
}
