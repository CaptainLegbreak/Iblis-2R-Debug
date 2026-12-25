// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C78410;
#pragma pack(push, 1)
struct Object_140C78410
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char a0A[86];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80

// 0x0000000140C78410
void sub_0000000140C78410(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    Object_140C78410 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.a0A[0] = 0;
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), 90);
}
