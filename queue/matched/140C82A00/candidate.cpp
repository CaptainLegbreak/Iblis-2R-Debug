// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct Object_140C82A00;
struct UNIT;
struct Object_140C82A00
{
    char _unk0x00[0x2A0];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    char _unk0x2A8[0x238];
    int n4E0;                               // 0x4E0
};

int sub_0000000140C82BB0(void*, void*);   // 0x0000000140C82BB0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140C82A00
void* sub_0000000140C82A00(D2GameStrc* pArg1, Object_140C82A00* pArg2)
{
    Object_140C82A00* ptClient = pArg2;
#line 1893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (!(ptClient->n4E0 & 2))
        return nullptr;
    UNIT* pLocal1 = SUNIT_GetServerUnit(pArg1, ptClient->n2A0, ptClient->n2A4);
    if (pLocal1 && !sub_0000000140C82BB0(pLocal1, pArg2))
        pLocal1 = nullptr;
    if (!pLocal1)
        ptClient->n4E0 &= -3;
    return pLocal1;
}
