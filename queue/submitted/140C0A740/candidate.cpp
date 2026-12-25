// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void sub_0000000140BC3240(void*, int, int);   // 0x0000000140BC3240
void sub_0000000140C0A440(void*, void*, int);   // 0x0000000140C0A440

// 0x0000000140C0A740
void sub_0000000140C0A740(void* pArg1, UNIT* pArg2, int nArg3)
{
    unsigned int nLocal1 = sub_0000000140A000F0(pArg2);
    int nLocal2 = StatsGetCurrentStat(pArg2, 14, 0);
    if (nLocal2 == nLocal1)
    {
        sub_0000000140C0A440(pArg1, pArg2, nArg3);
        return;
    }
    if (nLocal2 + nArg3 > nLocal1)
    {
        sub_0000000140BC3240(pArg2, 14, nLocal1 - nLocal2);
        sub_0000000140C0A440(pArg1, pArg2, nLocal2 + nArg3 - nLocal1);
        return;
    }
    sub_0000000140BC3240(pArg2, 14, nArg3);
}
