// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct UNIT;

void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1A60(void*);   // 0x0000000140AF1A60
int sub_0000000140AF21E0(void*);   // 0x0000000140AF21E0

// 0x00000001406309B0
void MISSILE_CltDoRotateTargetPoint(void* pArg1, float fArg2)
{
    int nLocal1 = sub_0000000140AF0A60((UNIT*)pArg1);
    if (!(nLocal1 % 2))
    {
        void* pLocal2 = sub_00000001409F41F0((UNIT*)pArg1);
        int nLocal3 = UnitGetGameX((UNIT*)pArg1);
        int nLocal4 = UnitGetGameY((UNIT*)pArg1);
        int nLocal5 = nLocal3 - sub_0000000140AF1A60(pArg1);
        int nLocal6 = nLocal4 - sub_0000000140AF21E0(pArg1);
        PATH_SetTargetPos(pLocal2, nLocal3 + nLocal6, nLocal4 - nLocal5);
        PATH_CalculatePath(pLocal2, pArg1, 0, 1);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
