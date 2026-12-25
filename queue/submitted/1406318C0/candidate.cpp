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
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AF0B40(void*);   // 0x0000000140AF0B40

// 0x00000001406318C0
int sub_00000001406318C0(UNIT* pArg1)
{
    int nLocal1 = 3;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, sub_0000000140AF0B40(pArg1));
    if (!(pLocal3->an24[0] & gdwBitMasks[2]))
        return nLocal1;
    int nLocal4 = StatsGetCurrentStat(pArg1, 328, 0);
    if (nLocal4 != 0)
    {
        if (nLocal4 != 0)
            nLocal1 &= -2;
        --nLocal4;
        STATLIST_SetUnitStat(pArg1, 328, nLocal4, 0);
    }
    return nLocal1;
}
