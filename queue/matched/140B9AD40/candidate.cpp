// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140B9AD40;
struct Object_140B9AD40_1;
struct Object_140B9AD40
{
    int n00;                            // 0x00
    char _unk0x04[0x28];
    unsigned char n2C;                  // 0x2C
};
struct Object_140B9AD40_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
};

void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
void D2GAME_PACKETS_SendHeaderOnlyPacket(void*, unsigned char);   // 0x0000000140C750D0
void sub_0000000140C75110(void*, unsigned char, D2GameStrc*);   // 0x0000000140C75110
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B9AD40
void SrvSendGameInit(void* pArg1, Object_140B9AD40_1* pArg2)
{
    sub_0000000140C75110(pArg1, 1, (D2GameStrc*)pArg2);
    D2GAME_PACKETS_SendHeaderOnlyPacket(pArg1, 0);
    Object_140B9AD40* pLocal1 = (Object_140B9AD40*)pArg1;
    SrvPrint(6, (void*)"[SERVER]  sSrvSendGameInit:      Sent game init to client %u '%s' for game %d '%s'", pLocal1->n00, &pLocal1->n2C, pArg2->n08, &pArg2->n0A);
}
