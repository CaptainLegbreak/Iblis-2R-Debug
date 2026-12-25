// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_00000001409160E0(UNIT*);   // 0x00000001409160E0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x0000000140C244F0
int sub_0000000140C244F0(UNIT* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    if (sub_00000001409F67C0(pArg1) || STATES_CheckState(pArg1, 92))
        return 0;
    int nLocal1 = sub_00000001409160E0(pArg1);
    int nLocal2 = StatsGetCurrentStat(pArg1, 6, 0);
    int nLocal3 = nLocal2 + nArg2 < nLocal1 ? nLocal2 + nArg2 : nLocal1;
    STATLIST_SetUnitStat(pArg1, 6, nLocal3, 0);
    if (nLocal3 != nLocal1)
        return nArg2;
    else
        return nLocal1 - nLocal2;
}
