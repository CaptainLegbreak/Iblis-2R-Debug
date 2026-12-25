// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C77790;
struct Object_140C77790;
struct Object_140C77790
{
    char _unk0x00[0x42];
};

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C77790
void sub_0000000140C77790(void* pArg1, void* pArg2)
{
    Object_140C77790 tLocal1;
    tLocal1 = *(Object_140C77790*)pArg2;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 66);
}
