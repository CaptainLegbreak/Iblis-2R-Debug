// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2StatListStrc
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

// 0x0000000140914A40
void sub_0000000140914A40(D2StatListStrc* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    D2StatListStrc* pLocal1 = pArg1;
    pLocal1->n20 = nArg2;
}
