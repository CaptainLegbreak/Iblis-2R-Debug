// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct UNIT;
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2C8];
    int n2C8;                               // 0x2C8
    int n2CC;                               // 0x2CC
};

int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void sub_0000000140E03B40(void*, int);   // 0x0000000140E03B40

// 0x0000000140D8A0E0
void sub_0000000140D8A0E0(D2MonsterRegionListStrc* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, UNIT* pArg7)
{
    D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0(pArg1, nArg2);
    D2MonsterRegionStrc* pLocal2 = sub_0000000140D89DA0(pArg1, nArg3);
    if (pArg7)
    {
        if (pLocal2 != pLocal1)
            sub_0000000140E03B40(pArg7, nArg2);
        if (nArg6 != 0)
            return;
        if (!sub_00000001409136A0(pArg7))
        {
            --pLocal2->n2CC;
            if (sub_0000000140A80620(pArg7, 1))
                --pLocal2->n2C8;
        }
        return;
    }
    if (nArg6 != 0)
        return;
    if (nArg5 == 0 && nArg4 == 0)
        --pLocal1->n2CC;
}
