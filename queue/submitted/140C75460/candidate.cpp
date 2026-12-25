// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_UNITTYPE = 6,
};
struct Object_140C75460;
#pragma pack(push, 1)
struct Object_140C75460
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C75460
void sub_0000000140C75460(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9)
{
    Object_140C75460 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = bTOU;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n09 = nArg7;
    tLocal1.n0B = nArg8;
    tLocal1.n0C = nArg9;
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(bTOU < NUM_UNITTYPE);
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)13);
}
