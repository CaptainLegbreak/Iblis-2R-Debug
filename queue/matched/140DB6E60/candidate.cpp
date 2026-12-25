// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_140C83F60;
struct Object_140DB6E60;
struct UNIT;
struct Object_140DB6E60
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
void sub_0000000140C83F60(Object_140C83F60*, void**);   // 0x0000000140C83F60

// 0x0000000140DB6E60
bool sub_0000000140DB6E60(void* pArg1, D2ClientStrc* pArg2, UNIT* pArg3, int nArg4, Object_140DB6E60** pArg5, D2ClientStrc** pArg6, UNIT** pArg7)
{
    if (nArg4 == 0)
        return false;
    int nLocal1 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x5FD);
    unsigned char found = 0;
    for (D2ClientStrc* pLocal2 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1); pLocal2; pLocal2 = CLIENTS_GetNext(pLocal2))
    {
        if (pLocal2 == pArg2)
            continue;
        Object_140DB6E60* pState = nullptr;
        sub_0000000140C83F60((Object_140C83F60*)pLocal2, (void**)(&pState));
#line 1544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT(pState);
        if (pState->n08 != nLocal1 || pState->n00 != nArg4)
            continue;
#line 1550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT(!found);
        found = 1;
        *pArg7 = CLIENTS_GetPlayerFromClient(pLocal2, 0);
        if (!*pArg7)
        {
            *pArg5 = nullptr;
            *pArg6 = nullptr;
            continue;
        }
        *pArg5 = pState;
        *pArg6 = pLocal2;
    }
    return found && *pArg6 && CLIENTS_GetPlayerFromClient(*pArg6, 0);
}
