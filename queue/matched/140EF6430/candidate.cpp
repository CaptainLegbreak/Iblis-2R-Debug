// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct Object_140EF6430;
struct UNIT;
struct Object_140EF6430
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020

// 0x0000000140EF6430
int sub_0000000140EF6430(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    if (pArg1 == pArg2)
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (sub_00000001409F67C0(pArg2))
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xCB9);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140EF6430* pLocal3 = (Object_140EF6430*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[0])
        return 0;
    if (!(pLocal3->an3C[1] & gdwBitMasks[7]))
        return 0;
    if (!UnitGetType(pArg2))
        return 1;
    if (sub_0000000140ADBD30(nullptr, pArg2))
        return 1;
    if (sub_0000000140ADC020(pArg2))
        return 1;
    if (sub_0000000140A80620(pArg2, 14))
        return 1;
    return 0;
}
