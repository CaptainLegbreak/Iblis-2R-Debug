// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C79760;
#pragma pack(push, 1)
struct Object_140C79760
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    char _unk0x08[0x68];
};
#pragma pack(pop)

void* sub_00000001409A55B0(void**, void*, unsigned short, int);   // 0x00000001409A55B0
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C79760
void D2GAME_SendPacket0x28(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    Object_140C79760 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg6;
    sub_00000001409A55B0((void**)pArg5, &tLocal1.n07, 96, 0);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 103);
}
