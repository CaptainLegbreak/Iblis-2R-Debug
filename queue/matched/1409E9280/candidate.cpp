// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};

// 0x00000001409E9280
int sub_00000001409E9280(D2DynamicPathStrc* pArg1)
{
    if (!pArg1)
        return 0xFFFF;
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->n60;
}
