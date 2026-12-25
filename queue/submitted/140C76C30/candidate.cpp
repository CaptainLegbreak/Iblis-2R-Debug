// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C76C30;
#pragma pack(push, 1)
struct Object_140C76C30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C76C30
void sub_0000000140C76C30(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7, int nArg8)
{
    Object_140C76C30 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n08 = nArg6;
    tLocal1.n0A = 0;
    if (nArg7 != 0)
        tLocal1.n0A |= 1;
    if (nArg8 != 0)
        tLocal1.n0A |= 2;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)11);
}
