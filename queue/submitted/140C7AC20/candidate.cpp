// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C7AC20;
#pragma pack(push, 1)
struct Object_140C7AC20
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    char _unk0x0A[0x6];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7AC20
void D2GAME_PACKETS_SendPacket0x8E(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140C7AC20 tLocal1;
    tLocal1.n00 = 142;
    tLocal1.n02 = nArg2;
    tLocal1.n06 = nArg3;
    tLocal1.n01 = *(unsigned char*)&nArg4;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 10);
}
