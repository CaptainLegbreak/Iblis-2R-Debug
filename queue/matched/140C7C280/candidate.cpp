// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C7C280;
#pragma pack(push, 1)
struct Object_140C7C280
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7C280
void sub_0000000140C7C280(void* pArg1)
{
    Object_140C7C280 tLocal1 = {};
    tLocal1.n00 = 121;
    tLocal1.n01 = 2;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 5);
}
