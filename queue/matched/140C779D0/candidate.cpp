// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C779D0;
#pragma pack(push, 1)
struct Object_140C779D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned short n03;                 // 0x03
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C779D0
void sub_0000000140C779D0(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    Object_140C779D0 tLocal1;
    memset(&tLocal1, 0, 13);
    tLocal1.n00 = 122;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = *(unsigned char*)&nArg3;
    tLocal1.n03 = nArg6;
    tLocal1.n09 = nArg4;
    tLocal1.n05 = nArg5;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 13);
}
