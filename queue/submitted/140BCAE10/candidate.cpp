// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct UNIT;

void sub_0000000140B99A50(void*);   // 0x0000000140B99A50
void sub_0000000140BD35B0(void*, void*, void*, void*);   // 0x0000000140BD35B0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C831A0(void*);   // 0x0000000140C831A0
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0

// 0x0000000140BCAE10
void sub_0000000140BCAE10(void* ptGame, void* pArg2)
{
#line 2730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT(ptGame);
    for (D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(ptGame); pLocal1; pLocal1 = CLIENTS_GetNext(pLocal1))
    {
        UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pLocal1, 0);
        if (pLocal2)
            sub_0000000140BD35B0(ptGame, pLocal2, sub_0000000140C831A0(pLocal1), pLocal1);
    }
    sub_0000000140B99A50(ptGame);
}
