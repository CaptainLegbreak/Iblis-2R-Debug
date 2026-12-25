// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140C7AAC0;
#pragma pack(push, 1)
struct Object_140C7AAC0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned short n09;                 // 0x09
    char _unk0x0B[0x5];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C7AAC0
void D2GAME_PACKETS_SendPacket0x8C(void* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    Object_140C7AAC0 tLocal1;
    tLocal1.n00 = 140;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    D2GAME_PACKETS_SendPacket(UnitGetClient((UNIT*)pArg1), &tLocal1, 11);
}
