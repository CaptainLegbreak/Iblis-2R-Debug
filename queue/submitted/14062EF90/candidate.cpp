// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct UNIT;

void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1A60(void*);   // 0x0000000140AF1A60
int sub_0000000140AF21E0(void*);   // 0x0000000140AF21E0

// 0x000000014062EF90
void sub_000000014062EF90(UNIT* pArg1, float fArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = nLocal2 - sub_0000000140AF1A60(pArg1);
    int nLocal5 = nLocal3 - sub_0000000140AF21E0(pArg1);
    sub_00000001409E8EF0(pLocal1, nLocal2 + nLocal5, nLocal3 - nLocal4);
    PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
