// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct Object_140C7D1B0;
#pragma pack(push, 1)
struct Object_140C7D1B0
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    char _unk0x03;
    int _unk0x04;
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7D1B0
void sub_0000000140C7D1B0(D2ClientStrc* pArg1, unsigned short nArg2)
{
    Object_140C7D1B0 tLocal1;
    memset(&tLocal1, 0, 3);
    tLocal1.n00 = 63;
    tLocal1.n01 = nArg2;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 3);
}
