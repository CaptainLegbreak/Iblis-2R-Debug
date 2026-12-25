// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ECEB30;
struct UNIT;
struct Object_140ECEB30
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_00000001409160E0(UNIT*);   // 0x00000001409160E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140ECEB30
int sub_0000000140ECEB30(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECEB30* pArg4)
{
    if (UnitGetType(pArg3) != 1 && UnitGetType(pArg3))
        return 0;
    if (pArg2 == pArg3)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 > pArg4->n18)
        return 0;
    int nLocal2 = StatsGetCurrentStat(pArg3, 6, 0);
    int nLocal3 = sub_00000001409160E0(pArg3);
    if (nLocal2 > nLocal3 / 100 * pArg4->n30)
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal1;
    return 0;
}
