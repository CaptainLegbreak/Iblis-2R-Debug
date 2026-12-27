// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140CAB180;
struct Object_140CAB180
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};


// 0x0000000140CAB180
void sub_0000000140CAB180(void* pArg1, int nArg2)
{
    Object_140CAB180* pLocal1 = (Object_140CAB180*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n1C = nArg2;
}
