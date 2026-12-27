// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2ClientStrc;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x2A0];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    char _unk0x2A8[0x238];
    int dwFlags;                        // 0x4E0
};

int sub_0000000140C82BB0(void*, void*);   // 0x0000000140C82BB0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C82A00
void* sub_0000000140C82A00(D2GameStrc* pArg1, D2ClientStrc* pArg2)
{
    D2ClientStrc* ptClient = pArg2;
#line 1893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (!(ptClient->dwFlags & 2))
        return nullptr;
    UNIT* pLocal1 = SUNIT_GetServerUnit(pArg1, ptClient->n2A0, ptClient->n2A4);
    if (pLocal1 && !sub_0000000140C82BB0(pLocal1, pArg2))
        pLocal1 = nullptr;
    if (!pLocal1)
        ptClient->dwFlags &= -3;
    return pLocal1;
}
