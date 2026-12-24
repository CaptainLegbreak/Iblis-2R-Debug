// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403418A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

// This local view extends beyond the current shared path declaration.
struct D2DynamicPathStrc
{
    unsigned char pad0[0x22C];
    unsigned char nField22C;
};

// 0x00000001409EAE10
void* PATH_GetDataAddress22C(D2DynamicPathStrc* ptPath)
{
#line 3184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT(ptPath);
    return &ptPath->nField22C;
}

