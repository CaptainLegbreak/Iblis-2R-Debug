// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct Object_140C775E0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C775E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
#pragma pack(pop)

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140C775E0
void sub_0000000140C775E0(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5)
{
    Object_140C775E0 tLocal1;
    memset(&tLocal1, 0, 12);
    tLocal1.n00 = 165;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n06 = nArg4;
    tLocal1.n08 = 0;
    UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pArg1, 0);
    if (pLocal2 && UnitGetType(pLocal2) == nArg2 && UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x518) == nArg3)
        tLocal1.n08 = nArg5;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)12);
}
