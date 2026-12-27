// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F8D40;
struct Object_1409F8D40
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};

// 0x00000001409F8D40
void* sub_00000001409F8D40(Object_1409F8D40* pArg1)
{
    Object_1409F8D40* ptUnit = pArg1;
#line 2758 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    void* pLocal1 = ptUnit->pA8;
    ptUnit->pA8 = nullptr;
    return pLocal1;
}
