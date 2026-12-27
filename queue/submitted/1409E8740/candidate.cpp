// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};

// 0x00000001409E8740
void sub_00000001409E8740(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->nAC = nArg2;
}
