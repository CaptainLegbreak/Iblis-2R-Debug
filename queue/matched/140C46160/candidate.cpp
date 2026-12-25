// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140C46160
int sub_0000000140C46160(UNIT* pArg1)
{
    int nLocal1 = 3;
    int nLocal2 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1EFA);
    unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal4 = sub_00000001403A81B0(nLocal3, nLocal2);
    if (!(pLocal4->an24[0] & gdwBitMasks[2]))
        return nLocal1;
    int nLocal5 = StatsGetCurrentStat(pArg1, 328, 0);
    if (nLocal5 != 0)
    {
        if (nLocal5 != 0)
            nLocal1 &= -2;
        --nLocal5;
        STATLIST_SetUnitStat(pArg1, 328, nLocal5, 0);
    }
    return nLocal1;
}
