// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C427B0;
struct UNIT;
struct Object_140C427B0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140C42050(void*, void*, void*, void*);   // 0x0000000140C42050
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C427B0
void sub_0000000140C427B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C427B0* pArg4)
{
    if (!pArg3 || UnitGetType(pArg3) != 1)
        return;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (pLocal1)
    {
        int nLocal2 = pArg4->n18 * StatsGetCurrentStat(pLocal1, 25, 0) / 100;
        int nLocal3 = pArg4->n18;
        pArg4->n18 = nLocal3 + nLocal2;
    }
    sub_0000000140C42050(pArg1, pArg2, pArg3, pArg4);
}
