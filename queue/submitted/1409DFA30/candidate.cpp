// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409DFA30
int sub_00000001409DFA30(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    if (!UnitGetType(pArg2))
    {
        int nLocal2 = StatsGetCurrentStat(pArg2, 0, 0);
        nLocal1 = nLocal2 + StatsGetCurrentStat(pArg2, 2, 0);
        nLocal1 -= 20;
    }
    else
        nLocal1 = StatsGetCurrentStat(pArg2, 12, 0) * 3;
    nLocal1 = nLocal1 < 1 ? 1 : nLocal1;
    int nLocal3 = 0;
    if (nArg4 != 0)
        nLocal3 = nLocal1 / 4;
    else
        nLocal3 = nLocal1 / 3;
    return nLocal3 << 8;
}
