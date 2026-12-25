// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct Object_140C7CD10;
#pragma pack(push, 1)
struct Object_140C7CD10
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7CD10
void sub_0000000140C7CD10(D2ClientStrc* pArg1, int nArg2, unsigned short nArg3)
{
    Object_140C7CD10 tLocal1;
    memset(&tLocal1, 0, 7);
    tLocal1.n00 = 152;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 7);
}
