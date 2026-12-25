// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409E9FC0
void sub_00000001409E9FC0(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    pLocal1->n5C = nArg2;
}
