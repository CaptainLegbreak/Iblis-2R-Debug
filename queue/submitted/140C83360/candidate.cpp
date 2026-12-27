// Written from the disassembly by a translator (chat 2d-8osc).

struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0xE];
    unsigned short nCharFlags;          // 0x0E
};

// 0x0000000140C83360
int ClientTestFlag(D2ClientStrc* pArg1, unsigned short nArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    return pLocal1->nCharFlags & nArg2;
}
