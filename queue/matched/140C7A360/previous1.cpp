// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_140C7A360;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C7A360
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    char _unk0x09[0x8];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    int n13;                                // 0x13
    unsigned char n17;                      // 0x17
};
#pragma pack(pop)

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140C7A360
void sub_0000000140C7A360(D2ClientStrc* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, unsigned char nArg5)
{
    Object_140C7A360 tLocal1 = {};
    UNIT* control = CLIENTS_GetPlayerFromClient(pArg1, 0);
#line 3296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(control);
    tLocal1.n00 = 131;
    tLocal1.n01 = UNITS_GetUnitId(CLIENTS_GetPlayerFromClient(pArg1, 0), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xCE3);
    tLocal1.n05 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xCE4);
    tLocal1.n13 = nArg4;
    tLocal1.n11 = nArg3;
    tLocal1.n17 = nArg5;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)24);
}
