// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140E764E0;
struct Object_140E764E0_1;
struct Object_140E764E0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140E764E0_1* p30;                // 0x30
};
struct Object_140E764E0
{
    char _unk0x00[0xE0];
    Object_140E764E0_1* pE0;                // 0xE0
};

// 0x0000000140E764E0
unsigned char sub_0000000140E764E0(void* pArg1, Object_140E764E0* hUnit, int nArg3, int nArg4, int nArg5)
{
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    Object_140E764E0* pLocal1 = hUnit;
    Object_140E764E0_1* pLocal2 = pLocal1->pE0;
    while (pLocal2)
    {
        Object_140E764E0_1* pLocal3 = pLocal2->p30;
        if (pLocal2->n04 == nArg3 && pLocal2->n08 == nArg4 && pLocal2->n0C == nArg5)
            return 1;
        pLocal2 = pLocal3;
    }
    return 0;
}
