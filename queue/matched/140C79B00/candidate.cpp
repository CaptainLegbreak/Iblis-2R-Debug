// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C7DA80_Arg2;
struct Object_140C7DA80_Arg2
{
    char _unk0x00[0x7];
};

void D2GAME_PACKETS_SendPacket(void*, Object_140C7DA80_Arg2, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C79B00
void sub_0000000140C79B00(void* pArg1, void* pArg2)
{
    D2GAME_PACKETS_SendPacket(pArg1, *(Object_140C7DA80_Arg2*)pArg2, (void*)7);
}
