// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct UNIT;
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2CC];
    int n2CC;                               // 0x2CC
    char _unk0x2D0[0x8];
    unsigned char n2D8;                     // 0x2D8
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140E03B80(void*);   // 0x0000000140E03B80
int sub_0000000140E03C40(UNIT*, unsigned short);   // 0x0000000140E03C40

// 0x0000000140D89FE0
void sub_0000000140D89FE0(D2MonsterRegionListStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2) != 1)
        return;
    if (sub_00000001409F67C0(pArg2))
        return;
    if (sub_0000000140E03C40(pArg2, 2))
        return;
    D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0(pArg1, sub_0000000140E03B80(pArg2));
    if (!pLocal1 || pLocal1->n2D8)
        return;
    if (nArg3 != nArg4)
    {
        if (nArg3 == 0 && (nArg4 == 1 || nArg4 == 2))
            --pLocal1->n2CC;
        if (nArg4 == 0 && nArg3 != 4)
            ++pLocal1->n2CC;
    }
}
