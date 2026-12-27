// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0xE];
    unsigned short nCharFlags;          // 0x0E
};

// 0x0000000140C83290
void sub_0000000140C83290(D2ClientStrc* pArg1, unsigned short nArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    pLocal1->nCharFlags = nArg2;
}
