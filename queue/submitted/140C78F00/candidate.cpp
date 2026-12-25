// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C78F00;
#pragma pack(push, 1)
struct Object_140C78F00
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    unsigned char n05;                  // 0x05
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C78F00
void sub_0000000140C78F00(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4)
{
    Object_140C78F00 tLocal1;
    tLocal1.n00 = 8;
    tLocal1.n01 = nArg3;
    tLocal1.n03 = nArg4;
    tLocal1.n05 = *(unsigned char*)&nArg2;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 6);
}
