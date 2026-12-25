// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EACF50;
struct Object_143EACF50
{
    char _unk0x00[0x20];
    unsigned char an20[1];                  // 0x20
};

// 0x0000000143EACF50
void* sub_0000000143EACF50(Object_143EACF50* pArg1)
{
    Object_143EACF50* ptCel = pArg1;
#line 911 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(ptCel);
    return &ptCel->an20[0];
}
