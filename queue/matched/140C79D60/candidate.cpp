// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C79D60;
struct Object_140C79D60
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x16];
};

void* sub_0000000140B2B5D0(void*, void*);   // 0x0000000140B2B5D0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80

// 0x0000000140C79D60
void sub_0000000140C79D60(void* pArg1, void* pArg2)
{
    Object_140C79D60 tLocal1;
    tLocal1.n00 = 99;
    sub_0000000140B2B5D0(pArg2, &tLocal1.n01);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), 17);
}
