// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EEF60;
struct UNIT;
struct Object_1409EEF60
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001409EEF60
int sub_00000001409EEF60(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x5AD);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_1409EEF60* pLocal3 = (Object_1409EEF60*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1);
    if (pLocal3->an3C[1] & gdwBitMasks[6])
        return 0x1804;
    else if (pLocal3->an3C[0] & gdwBitMasks[3])
        return 0x3401;
    else
        return 0x3C01;
}
