// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0x2C8];
    void* p2C8;                             // 0x2C8
};

// 0x0000000140C83E10
void* sub_0000000140C83E10(D2ClientStrc* pArg1)
{
    D2ClientStrc* pLocal1 = pArg1;
    return pLocal1->p2C8;
}
