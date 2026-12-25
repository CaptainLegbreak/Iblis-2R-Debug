// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C7C2D0;
struct Object_140C7C2D0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C7C2D0
void sub_0000000140C7C2D0(void* pArg1, Object_140C7C2D0* pArg2)
{
    D2GAME_PACKETS_SendPacket(pArg1, pArg2, (void*)((unsigned long long)(unsigned int)pArg2->n06 + 7));
}
