// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2ClientStrc;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x4D3];
    int n4E0;                               // 0x4E0
};

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* ClientGetGame(void*);   // 0x0000000140C82120
void sub_0000000140C821E0(void*, void*, void*, void*, int, int);   // 0x0000000140C821E0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000140C85800(void*, void*, void*, int, int);   // 0x0000000140C85800
// iblis: differs the types here are placeholders, and the code is the same
void ClientSetRoom(void*, void*);   // 0x0000000140C86D70
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C82E50
void sub_0000000140C82E50(D2ClientStrc* pArg1, int nArg2)
{
    D2ClientStrc* ptClient = pArg1;
#line 2203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    ptClient->n0C = (unsigned char)nArg2;
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(pArg1, 0);
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    ptClient->n0C = (unsigned char)nArg2;
    int nLocal3 = UnitGetGameX(pLocal1);
    int nLocal4 = UnitGetGameY(pLocal1);
    void* pLocal5 = ClientGetGame(pArg1);
    int nLocal6 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x8A8);
    int nLocal7 = UnitGetType(pLocal1);
    ROOM* pLocal8 = UnitGetRoom(pLocal1);
    sub_000000014090CBB0(pLocal8, nLocal7, nLocal6);
    sub_0000000140C98F80(pLocal5, pLocal1);
    sub_0000000140C85800(pArg1, pLocal5, pLocal2, nLocal3, nLocal4);
    UNIT* pLocal9 = CLIENTS_GetPlayerFromClient(pArg1, 1);
    sub_0000000140C821E0(pArg1, pLocal9, pLocal5, pLocal2, nLocal3, nLocal4);
    ptClient->n4E0 &= -2;
    ClientSetRoom(pArg1, pLocal2);
}
