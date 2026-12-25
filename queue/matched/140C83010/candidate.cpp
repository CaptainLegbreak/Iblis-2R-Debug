// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_140C82C40;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x4D3];
    int n4E0;                               // 0x4E0
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* ClientGetGame(void*);   // 0x0000000140C82120
void sub_0000000140C821E0(void*, void*, void*, void*, int, int);   // 0x0000000140C821E0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C82C40(Object_140C82C40*, UNIT*);   // 0x0000000140C82C40
int sub_0000000140C85800(void*, void*, void*, int, int);   // 0x0000000140C85800
void sub_0000000140C86D70(void*, void*);   // 0x0000000140C86D70
void sub_0000000140C874F0(void*, void*);   // 0x0000000140C874F0

// 0x0000000140C83010
void* sub_0000000140C83010(D2ClientStrc* pArg1, int nArg2, void* pArg3)
{
    D2ClientStrc* ptClient = pArg1;
#line 2240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(pArg1, 0);
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    unsigned char nLocal3 = ptClient->n0C;
    ptClient->n0C = (unsigned char)nArg2;
    int nLocal4 = (int)pArg3;
    int nLocal5 = *(int*)((char*)&pArg3 + 4);
    void* pLocal6 = ClientGetGame(pArg1);
    sub_0000000140C85800(pArg1, pLocal6, pLocal2, nLocal4, nLocal5);
    UNIT* pLocal7 = CLIENTS_GetPlayerFromClient(pArg1, 1);
    sub_0000000140C821E0(pArg1, pLocal7, pLocal6, pLocal2, nLocal4, nLocal5);
    ptClient->n4E0 &= -2;
    sub_0000000140C86D70(pArg1, pLocal2);
    ptClient->n0C = nLocal3;
    sub_0000000140C82C40((Object_140C82C40*)pArg1, pLocal1);
    sub_0000000140C874F0(pArg1, pLocal1);
    return pLocal7;
}
