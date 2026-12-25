// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140C305C0(void*, void*, void*, void*);   // 0x0000000140C305C0

// 0x0000000140C31D80
void sub_0000000140C31D80(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    sub_0000000140C305C0(pArg1, pArg2, pArg3, pArg4);
    if (UnitGetType(pArg3) == 1 && !MONSTERS_GetHirelingAct(pArg3))
    {
        int nLocal1 = StatsGetCurrentStat(pArg2, 120, 0);
        if (nLocal1 != 0)
        {
            int nLocal2 = StatsGetCurrentStat(pArg3, 31, 0);
            int nLocal3 = nLocal1;
            int nLocal4 = nLocal2 + nLocal3;
            if (nLocal4 < 0)
                nLocal4 = 0;
            STATLIST_SetUnitStat(pArg3, 31, nLocal4, 0);
        }
    }
}
