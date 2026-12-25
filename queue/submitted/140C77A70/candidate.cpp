// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C77A70;
struct Object_140C77A70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C77A70
void sub_0000000140C77A70(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_140C77A70 tLocal1;
    memset(&tLocal1, 0, 24);
    tLocal1.n00 = 129;
    tLocal1.n01 = (unsigned char)nArg3;
    tLocal1.n08 = nArg4;
    tLocal1.n04 = nArg5;
    tLocal1.n02 = nArg6;
    tLocal1.n0C = nArg7;
    tLocal1.n10 = nArg8;
    tLocal1.n14 = nArg9;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)24);
}
