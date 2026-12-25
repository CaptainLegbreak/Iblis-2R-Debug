// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C79D20;
struct Object_140C79D20
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C79D20
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc* pArg1, unsigned char nArg2)
{
    Object_140C79D20 tLocal1;
    tLocal1.n00 = 97;
    tLocal1.n01 = nArg2;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 2);
}
