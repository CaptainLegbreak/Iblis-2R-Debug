// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

// 0x00000001409E88A0
int sub_00000001409E88A0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->n34;
}
