// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C7CD70;
#pragma pack(push, 1)
struct Object_140C7CD70
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7CD70
void sub_0000000140C7CD70(D2ClientStrc* pArg1, unsigned short nArg2, int nArg3)
{
    Object_140C7CD70 tLocal1;
    tLocal1.n00 = 155;
    tLocal1.n01 = nArg2;
    tLocal1.n03 = nArg3;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 7);
}
