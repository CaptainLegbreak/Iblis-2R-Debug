// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140C111B0
void sub_0000000140C111B0(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return;
    if (!pArg1)
        return;
    if (ITEMS_GetPrimaryType(pArg1) == 4)
    {
        int nLocal1 = sub_0000000140912590(pArg2, 79, 0) + 100;
        void* pLocal2 = sub_0000000140CC44A0(pArg2);
        if (pLocal2)
            nLocal1 += sub_0000000140912590(pLocal2, 79, 0);
        int nLocal3 = StatsGetCurrentStat(pArg1, 14, 0);
        sub_0000000140BC3370(pArg1, 14, nLocal1 * nLocal3 / 100);
    }
}
