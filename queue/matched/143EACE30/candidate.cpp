// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EACE30;
struct Object_143EACE30
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000143EACE30
int sub_0000000143EACE30(Object_143EACE30* pArg1)
{
    Object_143EACE30* pCel = pArg1;
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCel);
    return pCel->n08;
}
