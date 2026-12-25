// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C75540;
#pragma pack(push, 1)
struct Object_140C75540
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    int n08;                                // 0x08
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C75540
void sub_0000000140C75540(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7, unsigned short nArg8, unsigned short nArg9)
{
    Object_140C75540 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n08 = nArg7;
    tLocal1.n0C = nArg8;
    tLocal1.n0E = nArg9;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)16);
}
