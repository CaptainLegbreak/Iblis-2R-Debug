// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

// 0x00000001409EA1D0
int sub_00000001409EA1D0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->nC0;
}
