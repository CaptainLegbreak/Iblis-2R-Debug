// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ECE430;
struct UNIT;
struct Object_140ECE430
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};

int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140ECE430
int sub_0000000140ECE430(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE430* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}
