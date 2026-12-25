// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EACE90;
struct Object_143EACE90
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

// 0x0000000143EACE90
int sub_0000000143EACE90(Object_143EACE90* pArg1)
{
    Object_143EACE90* pCel = pArg1;
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCel);
    return pCel->n0C;
}
