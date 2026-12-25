// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EACDD0;
struct Object_143EACDD0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x0000000143EACDD0
int sub_0000000143EACDD0(Object_143EACDD0* pArg1)
{
    Object_143EACDD0* pCel = pArg1;
#line 851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCel);
    return pCel->n04;
}
