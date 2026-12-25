// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2GameStrc
{
    char _unk0x00[0x1D8];
    void* ap1D8[1];                         // 0x1D8
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x310];
    unsigned char n310;                     // 0x310
};

bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0

// 0x0000000140D8A750
void* sub_0000000140D8A750(D2GameStrc* pArg1, int nArg2)
{
    if (sub_0000000140C8F820(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), nArg2);
        return &pLocal1->n310;
    }
    else
        return nullptr;
}
