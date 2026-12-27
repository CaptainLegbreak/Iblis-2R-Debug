// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;

void sub_000000014090DCB0(void*, void*, void*);   // 0x000000014090DCB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8E50(void*, int);   // 0x00000001409E8E50
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8700(void*);   // 0x00000001409F8700
// iblis: differs the types here are placeholders, and the code is the same
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C9E3B0(D2GameStrc*, UNIT*);   // 0x0000000140C9E3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA3CE0(UNIT*, void*);   // 0x0000000140CA3CE0
void SUNITMSG_SendUnitToClient(void*, void*, void*);   // 0x0000000140DED050
// iblis: differs the types here are placeholders, and the code is the same
void UnitSendRemoveToClient(void*, void*);   // 0x0000000140DEDBA0

// 0x0000000140C9A590
void sub_0000000140C9A590(D2GameStrc* pArg1, UNIT* pArg2, ROOM* pArg3)
{
    if (!sub_00000001409F8700(pArg2))
        return;
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pArg3)
        pArg3 = (ROOM*)sub_0000000140C9E3B0(pArg1, pArg2);
    if (pArg3 && pLocal1 == pArg3)
        return;
    if (UnitGetType(pArg2) == 1)
        sub_0000000140CA3CE0(pArg2, nullptr);
    D2ClientStrc** phClientsCurr = nullptr;
    unsigned long long nLocal2 = 0;
    if (pLocal1)
        sub_000000014090DCB0(pLocal1, &phClientsCurr, &nLocal2);
    D2ClientStrc** phClientsPrev = nullptr;
    unsigned long long nLocal3 = 0;
    if (pArg3)
        sub_000000014090DCB0(pArg3, &phClientsPrev, &nLocal3);
    unsigned long long nLocal4 = 0;
    unsigned long long nLocal5 = 0;
    while (nLocal4 < nLocal2 && nLocal5 < nLocal3)
    {
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsCurr);
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsPrev);
        if (phClientsCurr[nLocal4] < phClientsPrev[nLocal5])
        {
            if (pArg2 != CLIENTS_GetPlayerFromClient(phClientsCurr[nLocal4], 0))
                SUNITMSG_SendUnitToClient(pArg1, pArg2, phClientsCurr[nLocal4]);
            ++nLocal4;
        }
        else if (phClientsCurr[nLocal4] > phClientsPrev[nLocal5])
        {
            if (pArg2 != CLIENTS_GetPlayerFromClient(phClientsPrev[nLocal5], 0))
                UnitSendRemoveToClient(pArg2, phClientsPrev[nLocal5]);
            ++nLocal5;
        }
        else
        {
            ++nLocal4;
            ++nLocal5;
        }
    }
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsCurr);
        if (pArg2 != CLIENTS_GetPlayerFromClient(phClientsCurr[nLocal4], 0))
            SUNITMSG_SendUnitToClient(pArg1, pArg2, phClientsCurr[nLocal4]);
    }
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsPrev);
        if (pArg2 != CLIENTS_GetPlayerFromClient(phClientsPrev[nLocal5], 0))
            UnitSendRemoveToClient(pArg2, phClientsPrev[nLocal5]);
    }
    D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pArg2);
    sub_00000001409E8E50(pLocal6, 0);
}
