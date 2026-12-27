// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140CAB140;
struct Object_140CAB140
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};


// 0x0000000140CAB140
int sub_0000000140CAB140(void* pArg1)
{
    Object_140CAB140* pLocal1 = (Object_140CAB140*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return pLocal1->n1C;
}
