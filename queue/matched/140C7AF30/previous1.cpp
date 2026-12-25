// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_140C7AF30;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C7AF30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    char _unk0x06[0x4];
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
};
#pragma pack(pop)

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140C7AF30
void sub_0000000140C7AF30(D2ClientStrc* hClient, unsigned char nArg2, unsigned int nArg3)
{
#line 3639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return;
    Object_140C7AF30 tLocal1;
    memset(&tLocal1, 0, 21);
    tLocal1.n00 = 135;
    tLocal1.n01 = 1;
    tLocal1.n0C = nArg2;
    tLocal1.n0A = (short)nArg3;
    UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(hClient, 0);
    tLocal1.n02 = UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xE47);
    D2GAME_PACKETS_SendPacket(hClient, &tLocal1, (void*)21);
}
