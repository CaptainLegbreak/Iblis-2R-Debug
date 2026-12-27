// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x4];
    int dwPrecisionY;                   // 0x04
};

// 0x00000001409E9AD0
void sub_00000001409E9AD0(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->dwPrecisionY = nArg2;
}
