// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419F3AF0;
struct Object_1419F3AF0
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

// 0x00000001419F3AF0
void sub_00000001419F3AF0(Object_1419F3AF0* ptBuffer, void* pArg2, long long nArg3)
{
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BitManip.cpp"
    D2_ASSERT(ptBuffer);
    ptBuffer->p00 = pArg2;
    ptBuffer->n08 = nArg3 << 3;
    ptBuffer->p10 = nullptr;
    ptBuffer->p18 = nullptr;
    ptBuffer->n20 = 0;
}
