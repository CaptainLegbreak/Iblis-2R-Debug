// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409EAC80
int sub_00000001409EAC80(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (!pLocal1)
        return 0;
    if (pLocal1->n30 >= pLocal1->n34)
        return 0;
    return 1;
}
