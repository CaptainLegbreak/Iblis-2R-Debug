// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270

// 0x0000000140705260
void* sub_0000000140705260(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return nullptr;
    if (nLocal1 == 0 || nLocal2 == 0)
        return nullptr;
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal1;
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = UnitGetGameX(pArg1);
    if (PATH_ComputeSquaredDistance(nLocal6, nLocal5, nLocal4, nLocal3) > 0x2710)
        return nullptr;
    return sub_000000014061BCA0(pArg1, nArg2, nLocal1, nLocal2, nArg3, nArg4, nArg5, 0, 0);
}
