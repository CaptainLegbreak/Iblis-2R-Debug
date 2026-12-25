// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x26C];
    int n26C;                               // 0x26C
    int n270;                               // 0x270
    char _unk0x274[0x4];
    UNIT* p278;                             // 0x278
    char _unk0x280[0x30];
    D2GameStrc* p2B0;                       // 0x2B0
    char _unk0x2B8[0x228];
    int n4E0;                               // 0x4E0
};

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140C82910
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc* pArg1, int nArg2)
{
    D2ClientStrc* ptClient = pArg1;
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (ptClient->n4E0 & 1)
        return ptClient->p278;
    if (nArg2 != 0)
        return ptClient->p278;
    if (!ptClient->p278)
        return nullptr;
    UNIT* pLocal1 = SUNIT_GetServerUnit(ptClient->p2B0, ptClient->n26C, ptClient->n270);
    if (!pLocal1)
        ptClient->p278 = pLocal1;
    return pLocal1;
}
