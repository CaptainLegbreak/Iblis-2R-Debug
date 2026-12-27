// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

// 0x00000001409E8930
void sub_00000001409E8930(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    nArg2 = nArg2 > 77 ? 77 : nArg2;
    pLocal1->n34 = nArg2;
}
