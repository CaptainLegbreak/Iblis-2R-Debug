// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct D2AiControlStrc
{
    char _unk0x00[0x38];
    unsigned short n38;                     // 0x38
};

// 0x0000000140E905A0
void sub_0000000140E905A0(D2AiControlStrc* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        pArg1->n38 |= nArg2;
        return;
    }
    pArg1->n38 &= nArg2 ^ 0xFFFF;
}
