// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

// 0x00000001409EA200
void sub_00000001409EA200(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    int nLocal2 = pLocal1->nC0 + nArg2;
    if (nLocal2 < 0)
    {
        pLocal1->nC0 = 0;
        return;
    }
    if (nLocal2 > 255)
    {
        pLocal1->nC0 = 255;
        return;
    }
    pLocal1->nC0 = (unsigned char)nLocal2;
}
