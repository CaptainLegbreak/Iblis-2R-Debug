// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};

// 0x00000001409E86E0
void sub_00000001409E86E0(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->nA8 = nArg2;
}
