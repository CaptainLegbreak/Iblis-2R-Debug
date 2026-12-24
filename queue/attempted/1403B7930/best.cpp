// D2Common (States.cpp): asserts the unit, then returns 0x1402F62D0's value for it. Written from the disassembly.
#include "D2Assert.h"

struct D2UnitStrc;

void* sub_0000000143A6B550(D2UnitStrc* pUnit);   // 0x0000000143A6B550

// 0x00000001403B7930
void* sub_00000001403B7930(D2UnitStrc* pUnit)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT(string != nullptr);
    return sub_0000000143A6B550(pUnit);
}
