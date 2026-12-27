// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct UNIT;

void sub_000000014039ECF0(void*);   // 0x000000014039ECF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_00000001409E8B60(void*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
bool sub_00000001409FBE30(void*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408AAD50
int sub_00000001408AAD50(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = GetUnitCastId(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = UnitGetGameX(pArg1);
    UNIT* pLocal4 = (UNIT*)sub_000000014061BCA0(pArg1, nArg2, nLocal3, nLocal2, nArg3, nArg4, nLocal1, 0, 0);
    if (!pLocal4)
        return 0;
    bool bLocal5 = sub_00000001409FBE30(pArg1);
    D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pLocal4);
    sub_00000001409E8B60(pLocal6, bLocal5);
    sub_00000001409E9CF0(pLocal6, 0);
    if (nArg5 != 0)
        sub_000000014039ECF0(pLocal4);
    return 1;
}
