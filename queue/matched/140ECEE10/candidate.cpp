// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ECEE10;
struct UNIT;
struct Object_140ECEE10
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140ECEE10
int sub_0000000140ECEE10(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECEE10* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (sub_00000001409F67C0(pArg3))
        return 0;
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 > 0x400)
        return 0;
    ++pArg4->n40;
    if (nLocal1 <= 225)
        ++pArg4->n34;
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    int nLocal2 = StatsGetCurrentStat(pArg3, 6, 0) >> 8;
    if (nLocal2 < pArg4->n38)
    {
        pArg4->p10 = pArg3;
        pArg4->n38 = nLocal2;
    }
    if (nLocal1 < pArg4->n1C && !UnitGetType(pArg3))
    {
        pArg4->p08 = pArg3;
        pArg4->n1C = nLocal1;
    }
    return 0;
}
