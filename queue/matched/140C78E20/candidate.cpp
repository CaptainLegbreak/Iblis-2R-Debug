// The code of 0x0000000140C79B00 with other addresses and constants; the names are placeholders.
struct Object_140C7DA80_Arg2;
struct Object_140C7DA80_Arg2
{
    char _unk0x00[0x6];
};

void D2GAME_PACKETS_SendPacket(void*, Object_140C7DA80_Arg2, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C78E20
void sub_0000000140C78E20(void* pArg1, void* pArg2)
{
    D2GAME_PACKETS_SendPacket(pArg1, *(Object_140C7DA80_Arg2*)pArg2, (void*)6);
}
