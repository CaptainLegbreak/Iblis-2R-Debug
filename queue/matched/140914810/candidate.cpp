// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2StatListStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000140914810
int sub_0000000140914810(D2StatListStrc* pArg1)
{
    if (!pArg1)
        return 6;
    D2StatListStrc* pLocal1 = pArg1;
    return pLocal1->n08;
}
