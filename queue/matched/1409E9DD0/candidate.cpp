// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc
{
    char _unk0x00[0xBF];
    unsigned char nBF;                      // 0xBF
};

// 0x00000001409E9DD0
void sub_00000001409E9DD0(D2DynamicPathStrc* pArg1, bool bArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    if (bArg2 > 0 && bArg2 < 20)
    {
        pLocal1->nBF = (unsigned char)(bArg2 - 1);
        return;
    }
    pLocal1->nBF = 0;
}
