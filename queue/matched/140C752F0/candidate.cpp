// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C752F0;
#pragma pack(push, 1)
struct Object_140C752F0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C752F0
void D2GAME_SendPacketSize05(void* pArg1, unsigned char nArg2, int nArg3)
{
    Object_140C752F0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 5);
}
