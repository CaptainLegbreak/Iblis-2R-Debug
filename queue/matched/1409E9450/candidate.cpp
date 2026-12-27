// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x64];
    int n64;                                // 0x64
};

// 0x00000001409E9450
void sub_00000001409E9450(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->n64 = nArg2;
}
