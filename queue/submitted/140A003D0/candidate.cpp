// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct Object_1409E96E0;
struct UNIT;

int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140A003D0
bool sub_0000000140A003D0(UNIT* hUnit)
{
    bool bLocal1 = false;
#line 6663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(hUnit);
    if (pLocal2 && sub_00000001409E96E0((Object_1409E96E0*)pLocal2) == 17)
        bLocal1 = true;
    return bLocal1;
}
