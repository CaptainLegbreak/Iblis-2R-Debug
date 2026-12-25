// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C79E60;
struct Object_140C79E60;
struct Object_140C79E60_2;
struct Object_140C79E60_3;
struct Object_140C79E60_3
{
    char _unk0x00[0x43];
};
#pragma pack(push, 1)
struct Object_140C79E60
{
    char _unk0x00[0x9];
    int n09;                            // 0x09
    char _unk0x0D[0x7];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x33];
    Object_140C79E60_3 a48[4];
    char _unk0x154[0x10];
};
#pragma pack(pop)
struct Object_140C79E60_2
{
    char _unk0x00[0x43];
};

void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
void sub_0000000140C7E500(void*);   // 0x0000000140C7E500

// 0x0000000140C79E60
void sub_0000000140C79E60(void* pArg1, void* pArg2)
{
    Object_140C79E60 tLocal1;
    tLocal1 = *(Object_140C79E60*)pArg2;
    void* pLocal2 = (void*)21;
    pLocal2 = &((Object_140C79E60_2*)pLocal2)[(unsigned int)tLocal1.n14];
    if (tLocal1.n09 != -1)
    {
        tLocal1.n09 |= 0x80000000;
    }
    unsigned char nLocal3 = 0;
    for (; nLocal3 < tLocal1.n14; ++nLocal3)
    {
        sub_0000000140C7E500(&tLocal1.a48[(unsigned int)nLocal3]);
    }
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), (long long)pLocal2);
}
