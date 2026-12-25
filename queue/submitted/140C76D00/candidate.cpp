// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C76D00;
#pragma pack(push, 1)
struct Object_140C76D00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    char _unk0x0B[0x5];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C76D00
void sub_0000000140C76D00(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7)
{
    Object_140C76D00 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n09 = nArg7;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)11);
}
