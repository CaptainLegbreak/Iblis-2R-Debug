// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct UNIT;

int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140E900A0
int sub_0000000140E900A0(UNIT* hUnit, int nArg2, int nArg3)
{
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(hUnit);
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hUnit);
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(hPath);
    int nLocal1 = sub_00000001409E8C20(hPath) - nArg2;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    int nLocal2 = sub_00000001409E8C70(hPath) - nArg3;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    return nLocal1 > nLocal2 ? (nLocal2 + nLocal1 * 2) / 2 : (nLocal1 + nLocal2 * 2) / 2;
}
