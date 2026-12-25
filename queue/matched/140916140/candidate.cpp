// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140916140
int STATLIST_GetMaxStaminaFromUnit(UNIT* pArg1)
{
    return StatsGetCurrentStat(pArg1, 11, 0);
}
