// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
// iblis: differs this caller does not show the class behind the pointer
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920

// 0x0000000140A4A1A0
int sub_0000000140A4A1A0(UNIT* pArg1)
{
    if (pArg1)
    {
        if (StatsGetCurrentStat(pArg1, 70, 0) > 0)
            return 1;
        else if (sub_0000000140912590(pArg1, 125, 0))
        {
            STATLIST_SetUnitStat(pArg1, 70, 0, 0);
            return 1;
        }
        else if (ITEMSGetMaxStack(pArg1) <= 0)
            return 1;
    }
    return 0;
}
