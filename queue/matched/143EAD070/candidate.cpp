// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EAD070;
struct Object_143EAD070
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

// 0x0000000143EAD070
void* sub_0000000143EAD070(Object_143EAD070* pArg1)
{
    Object_143EAD070* ptCel = pArg1;
#line 968 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(ptCel);
    return &ptCel->n18;
}
