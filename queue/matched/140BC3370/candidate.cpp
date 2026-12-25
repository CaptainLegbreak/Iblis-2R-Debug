// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0

// 0x0000000140BC3370
void sub_0000000140BC3370(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    if (nArg3 < 0)
    {
        STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
        return;
    }
    if (!UnitGetType(pArg1))
    {
        switch (nArg2)
        {
        case 14:
            if (nArg3 > sub_0000000140A000F0(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
            break;
        case 15:
            if (nArg3 > sub_00000001409FF0E0(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
        }
    }
    STATLIST_SetUnitStat(pArg1, nArg2, nArg3, 0);
}
