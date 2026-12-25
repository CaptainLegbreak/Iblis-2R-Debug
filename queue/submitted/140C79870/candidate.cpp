// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C79870;
#pragma pack(push, 1)
struct Object_140C79870
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x4];
    int n07;                            // 0x07
    int n0B;                            // 0x0B
    char _unk0x0F[0x1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C79870
void sub_0000000140C79870(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Object_140C79870 tLocal1;
    memset(&tLocal1, 0, 15);
    tLocal1.n00 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n0B = nArg4;
    tLocal1.n07 = nArg5;
    tLocal1.n01 = nArg6;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 15);
}
