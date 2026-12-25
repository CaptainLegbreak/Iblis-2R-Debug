// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419DA570;
struct Object_1419DA570
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001406BAB00(void*);   // 0x00000001406BAB00

// 0x00000001419DA570
unsigned char sub_00000001419DA570(Object_1419DA570* hIndex, int nArg2)
{
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    Object_1419DA570* pLocal1 = hIndex;
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001406BAB00(&pLocal1->n18))
        return 0;
    return 1;
}
