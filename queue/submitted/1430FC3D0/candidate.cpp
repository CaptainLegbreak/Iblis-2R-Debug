// iblis: std:c++17
#include "D2Assert.h"

enum : unsigned long long
{
    Mask = 0xFFFFF,
};

// 0x00000001430FC3D0
void* sub_00000001430FC3D0(long long** pArg1, unsigned int value)
{
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\draw_call.h"
    D2_ASSERT((value & Mask) == value);
    **pArg1 &= -1048576LL;
    **pArg1 |= value & Mask;
    return pArg1;
}
