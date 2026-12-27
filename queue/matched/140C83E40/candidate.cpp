// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0x10];
    void* nSession;                     // 0x10
};

// 0x0000000140C83E40
void sub_0000000140C83E40(D2ClientStrc* pArg1, void** pArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    *pArg2 = pLocal1->nSession;
}
