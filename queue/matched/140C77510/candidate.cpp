// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C77510;
#pragma pack(push, 1)
struct Object_140C77510
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned char n06;                      // 0x06
    int n07;                                // 0x07
    unsigned char n0B;                      // 0x0B
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C77510
void sub_0000000140C77510(void* pArg1, unsigned char nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, int nArg8, int nArg9, int nArg10)
{
    Object_140C77510 tLocal1;
    memset(&tLocal1, 0, 24);
    tLocal1.n00 = 163;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n04 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n0B = nArg7;
    tLocal1.n0C = nArg8;
    tLocal1.n10 = nArg9;
    tLocal1.n14 = nArg10;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)24);
}
