// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1403A2840;
struct UNIT;
struct Object_1403A2840
{
    char _unk0x00[0x14C];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
};

void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001403A2840
int sub_00000001403A2840(UNIT* pArg1, Object_1403A2840* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    sub_00000001409D1500(&nLocal1, &nLocal2);
    int nLocal3 = nLocal1 + pArg2->n14C;
    int nLocal4 = nLocal2 + pArg2->n150;
    int nLocal5 = nLocal3 + pArg2->n154;
    int nLocal6 = nLocal4 + pArg2->n158;
    if (nArg3 < nLocal3 || nArg4 < nLocal4 || nArg3 > nLocal5 || nArg4 > nLocal6)
        return 0;
    return 1;
}
