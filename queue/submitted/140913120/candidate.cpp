// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct Object_140913120;
struct UNIT;
struct Object_140913120
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x80];
    void* pA0;                              // 0xA0
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x58];
    Object_140913120* p78;                  // 0x78
};

D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140913120
void* sub_0000000140913120(UNIT* hUnit, int* pArg2)
{
#line 2764 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    if (!pLocal1->p78)
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    if (!(pLocal1->p78->n1C & 0x80000000))
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    Object_140913120* pLocal2 = pLocal1->p78;
    if (pArg2)
        *pArg2 = !(pLocal1->n1C & 0x40000000) ? 1 : 0;
    return pLocal2->pA0;
}
