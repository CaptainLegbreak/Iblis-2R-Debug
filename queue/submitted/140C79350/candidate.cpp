// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C79350;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C79350
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)

int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140C79350
void sub_0000000140C79350(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned char nArg5)
{
    Object_140C79350 tLocal1;
    tLocal1.n00 = 34;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = 0;
    tLocal1.n03 = nArg3;
    tLocal1.n07 = nArg4;
    tLocal1.n09 = nArg5;
    tLocal1.n0A = 0;
    UNIT* pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)sub_0000000140C82120(pArg1), nArg2, nArg3);
    if (pLocal2 && STATES_CheckState(pLocal2, 7))
        tLocal1.n0B = 1;
    else
        tLocal1.n0B = 0;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)12);
}
