// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C7B350;
struct Object_140C7B350
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
    int n04;                                // 0x04
    void* _unk0x08[1];
};

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7B350
void sub_0000000140C7B350(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned int nArg4)
{
    Object_140C7B350 tLocal1;
    tLocal1.n00 = 169;
    tLocal1.n01 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.n02 = (short)nArg4;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 8);
}
