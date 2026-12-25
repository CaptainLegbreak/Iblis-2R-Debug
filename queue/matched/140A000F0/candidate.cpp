// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, int);   // 0x0000000140912380
// iblis: differs the result is used here

// 0x0000000140A000F0
int sub_0000000140A000F0(UNIT* pArg1)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 12, 0) * 0x2710;
    return nLocal1;
}
