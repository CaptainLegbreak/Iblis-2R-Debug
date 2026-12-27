// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0xC];
    unsigned char nClass;               // 0x0C
};

// 0x0000000140C83260
void sub_0000000140C83260(D2ClientStrc* pArg1, int nArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    pLocal1->nClass = (unsigned char)nArg2;
}
