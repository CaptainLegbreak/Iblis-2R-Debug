// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C78F60;
#pragma pack(push, 1)
struct Object_140C78F60
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned short n0B;                 // 0x0B
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    char _unk0x15[0x3];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C78F60
void SCMD_SendUnitActionAtPosition(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, int nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11)
{
    Object_140C78F60 tLocal1;
    tLocal1.n00 = nArg11 ? (unsigned char)154 : (unsigned char)77;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n0B = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n06 = nArg6;
    tLocal1.n0F = nArg7;
    tLocal1.n11 = nArg8;
    tLocal1.n0A = nArg10;
    tLocal1.n13 = nArg9;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 21);
}
