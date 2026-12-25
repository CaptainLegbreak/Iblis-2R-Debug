// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C787E0;
struct Object_140C787E0;
struct Object_140C787E0
{
    long long _unk0x00[5];
};

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C787E0
void D2GAME_PACKETS_SendPacket0x27(void* pArg1, void* pArg2)
{
    Object_140C787E0 tLocal1;
    tLocal1 = *(Object_140C787E0*)pArg2;
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
    }
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 40);
}
