// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C76320;
#pragma pack(push, 1)
struct Object_140C76320
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    int n07;                                // 0x07
    unsigned char n0B;                      // 0x0B
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C76320
void sub_0000000140C76320(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned short nArg8, unsigned short nArg9)
{
    Object_140C76320 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n0B = nArg7;
    tLocal1.n0C = nArg8;
    tLocal1.n0E = nArg9;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)16);
}
