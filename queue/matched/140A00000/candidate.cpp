// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110

// 0x0000000140A00000
int sub_0000000140A00000(UNIT* pArg1)
{
    unsigned int nLocal1 = StatsGetCurrentMaxHP(pArg1);
    unsigned int nLocal2 = sub_0000000140916110(pArg1);
    unsigned int nLocal3 = StatsGetCurrentStat(pArg1, 6, 0);
    unsigned int nLocal4 = StatsGetCurrentStat(pArg1, 8, 0);
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nLocal1 > nLocal3)
        nLocal5 = nLocal1 - nLocal3 >> 8;
    if (nLocal2 > nLocal4)
        nLocal6 = nLocal2 - nLocal4 >> 8;
    if (nLocal5 != 0 || nLocal6 != 0)
    {
        int nLocal7 = nLocal5 + nLocal6;
        return (unsigned int)(nLocal7 * StatsGetCurrentStat(pArg1, 12, 0)) >> 2;
    }
    else
        return 0;
}
