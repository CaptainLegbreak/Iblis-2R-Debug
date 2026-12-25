// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C764B0;
#pragma pack(push, 1)
struct Object_140C764B0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C764B0
void sub_0000000140C764B0(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5)
{
    Object_140C764B0 tLocal1 = {};
    tLocal1.n00 = 109;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n07 = nArg4;
    tLocal1.n09 = nArg5;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)10);
}
