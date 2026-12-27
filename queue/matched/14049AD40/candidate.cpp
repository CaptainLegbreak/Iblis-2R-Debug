// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct UNIT;

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void*, void*, void*);   // 0x00000001409E91D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x000000014049AD40
void sub_000000014049AD40(UNIT* hUnit)
{
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT(hUnit);
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hUnit);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT(hPath);
    if (!sub_00000001409E9240((D2DynamicPathStrc*)hPath))
        return;
    int nLocal1;
    int nLocal2;
    PATH_GetTargetTypeAndGUID(hPath, &nLocal2, &nLocal1);
    void* pLocal3 = sub_000000014039C750(nLocal1, nLocal2);
    if (pLocal3 != sub_00000001409E9240((D2DynamicPathStrc*)hPath))
        PATH_SetPathTarget(hPath, nullptr);
}
