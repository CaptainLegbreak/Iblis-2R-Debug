// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C796E0;
#pragma pack(push, 1)
struct Object_140C796E0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C796E0
void sub_0000000140C796E0(void* pArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned char nArg6)
{
    Object_140C796E0 tLocal1;
    tLocal1.n00 = 147;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = (unsigned char)nArg3;
    tLocal1.n06 = nArg4;
    tLocal1.n07 = (unsigned char)(nArg5 != 0 ? nArg6 : 4);
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)8);
}
