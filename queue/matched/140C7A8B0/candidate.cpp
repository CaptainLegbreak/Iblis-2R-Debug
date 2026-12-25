// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_140C7A8B0;
#pragma pack(push, 1)
struct Object_140C7A8B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x3];
    unsigned short n05;                 // 0x05
    unsigned short n07;                 // 0x07
    unsigned short n09;                 // 0x09
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x194];
};
#pragma pack(pop)

void sub_00000001404D1020(Registry_1409A3300*, void*);   // 0x00000001404D1020
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C7A8B0
void D2GAME_PACKETS_SendPacket0x88(void* pArg1, void* pArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5, void* pArg6)
{
    Object_140C7A8B0 tLocal1;
    tLocal1.n00 = 136;
    sub_00000001404D1020((Registry_1409A3300*)(&tLocal1.n01), pArg2);
    tLocal1.n05 = nArg4;
    tLocal1.n07 = nArg3;
    tLocal1.n09 = nArg5;
    memcpy(&tLocal1.n0B, pArg6, (unsigned long long)(unsigned int)nArg3);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), (unsigned long long)(unsigned int)nArg3 + 11);
}
