// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0xC];
    unsigned char nClass;               // 0x0C
    char _unk0x0D[0x4D3];
    int dwFlags;                        // 0x4E0
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* ClientGetGame(void*);   // 0x0000000140C82120
void sub_0000000140C821E0(void*, void*, void*, void*, int, int);   // 0x0000000140C821E0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C82C40(D2ClientStrc*, UNIT*);   // 0x0000000140C82C40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C85800(void*, void*, void*, int, int);   // 0x0000000140C85800
// iblis: differs the types here are placeholders, and the code is the same
void ClientSetRoom(void*, void*);   // 0x0000000140C86D70
void ClientSend_SCMD_UNITCTRL(void*, void*);   // 0x0000000140C874F0

// 0x0000000140C83010
void* sub_0000000140C83010(D2ClientStrc* pArg1, int nArg2, void* pArg3)
{
    D2ClientStrc* ptClient = pArg1;
#line 2240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(pArg1, 0);
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    unsigned char nLocal3 = ptClient->nClass;
    ptClient->nClass = (unsigned char)nArg2;
    int nLocal4 = (int)pArg3;
    int nLocal5 = *(int*)((char*)&pArg3 + 4);
    void* pLocal6 = ClientGetGame(pArg1);
    sub_0000000140C85800(pArg1, pLocal6, pLocal2, nLocal4, nLocal5);
    UNIT* pLocal7 = CLIENTS_GetPlayerFromClient(pArg1, 1);
    sub_0000000140C821E0(pArg1, pLocal7, pLocal6, pLocal2, nLocal4, nLocal5);
    ptClient->dwFlags &= -2;
    ClientSetRoom(pArg1, pLocal2);
    ptClient->nClass = nLocal3;
    sub_0000000140C82C40((D2ClientStrc*)pArg1, pLocal1);
    ClientSend_SCMD_UNITCTRL(pArg1, pLocal1);
    return pLocal7;
}
