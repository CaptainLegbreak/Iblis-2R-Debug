// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_00000001409160E0(UNIT*);   // 0x00000001409160E0
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
int sub_0000000140ADBBB0(void*);   // 0x0000000140ADBBB0

// 0x0000000140E68370
int sub_0000000140E68370(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4 || !sub_0000000140ADBBB0(pArg4))
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 == 0)
        return 0;
    int nLocal2 = nLocal1 << 8;
    int nLocal3 = sub_00000001409160E0(pArg3);
    int nLocal4 = StatsGetCurrentStat(pArg3, 6, 0);
    if (nLocal4 >= nLocal3)
        return 0;
    nLocal4 += nLocal2;
    nLocal4 = (nLocal4 > 0 ? nLocal4 : 0) < nLocal3 ? nLocal4 > 0 ? nLocal4 : 0 : nLocal3;
    STATLIST_SetUnitStat(pArg3, 6, nLocal4, 0);
    sub_00000001409FFC40(pArg3, 151, 0);
    return 1;
}
