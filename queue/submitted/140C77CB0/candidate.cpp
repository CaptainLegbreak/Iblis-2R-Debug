// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct Object_140C77CB0;
#pragma pack(push, 1)
struct Object_140C77CB0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C77CB0
void sub_0000000140C77CB0(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4)
{
    Object_140C77CB0 tLocal1;
    memset(&tLocal1, 0, 7);
    tLocal1.n00 = 171;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n06 = nArg4;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 7);
}
