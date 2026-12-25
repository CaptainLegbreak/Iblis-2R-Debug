// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
// iblis: differs the function keeps parameters of other sizes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0

// 0x0000000140BC3240
void sub_0000000140BC3240(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    int nLocal1 = StatsGetCurrentStat(pArg1, nArg2, 0);
    int nLocal2 = nLocal1 + nArg3;
    if (nLocal2 < 0)
    {
        STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
        return;
    }
    if (!UnitGetType(pArg1))
    {
        switch (nArg2)
        {
        case 14:
            if (nLocal2 > sub_0000000140A000F0(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
            break;
        case 15:
            if (nLocal2 > sub_00000001409FF0E0(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
        }
    }
    sub_0000000140912830(pArg1, nArg2, nArg3, 0);
}
