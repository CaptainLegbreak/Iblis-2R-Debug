// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x44];
    D2StatListExStrc* p68;              // 0x68
    char _unk0x70[0x20];
    D2StatListExStrc* p90;              // 0x90
    D2StatListExStrc* p98;              // 0x98
};

// 0x0000000140919B40
void* sub_0000000140919B40(D2StatListExStrc* pArg1, int dwState)
{
    if (!pArg1)
        return nullptr;
#line 2351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(dwState);
    if (dwState == 0)
        return nullptr;
    if (pArg1->n1C & 0x80000000)
    {
        D2StatListExStrc* pLocal1 = pArg1;
        pLocal1 = pLocal1->p90;
        while (pLocal1)
        {
            if (pLocal1->n20 == dwState)
                return pLocal1;
            pLocal1 = pLocal1->p68;
        }
    }
    if (!(pArg1->n1C & 0x80000000))
        return nullptr;
    D2StatListExStrc* pLocal2 = pArg1->p98;
    while (pLocal2)
    {
        if (pLocal2->n20 == dwState)
            return pLocal2;
        pLocal2 = pLocal2->p68;
    }
    return nullptr;
}
