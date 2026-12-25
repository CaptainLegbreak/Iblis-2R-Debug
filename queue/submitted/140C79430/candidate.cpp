// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C79430;
#pragma pack(push, 1)
struct Object_140C79430
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned short n07;                 // 0x07
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C79430
void D2GAME_PACKETS_SendPacket0x23(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned short nArg5, int nArg6)
{
    Object_140C79430 tLocal1;
    tLocal1.n00 = 35;
    tLocal1.n01 = nArg2;
    tLocal1.n06 = *(unsigned char*)&nArg4;
    tLocal1.n02 = nArg3;
    tLocal1.n07 = nArg5;
    tLocal1.n09 = nArg6;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 13);
}
