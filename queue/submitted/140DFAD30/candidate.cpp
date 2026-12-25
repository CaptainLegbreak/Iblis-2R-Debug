// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240

// 0x0000000140DFAD30
int sub_0000000140DFAD30(void* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 14, 0);
    if (StatsGetCurrentStat(pArg2, 15, 0) + nLocal1 < nArg3)
        return 0;
    if (nArg3 <= nLocal1)
    {
        sub_0000000140BC3240(pArg2, 14, -nArg3);
        return 1;
    }
    sub_0000000140BC3240(pArg2, 14, -nLocal1);
    sub_0000000140BC3240(pArg2, 15, -(nArg3 - nLocal1));
    return 1;
}
