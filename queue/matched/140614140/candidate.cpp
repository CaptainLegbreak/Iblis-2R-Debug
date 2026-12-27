// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140614140;
struct Object_140614140
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};


// 0x0000000140614140
int sub_0000000140614140(void* pArg1)
{
    Object_140614140* pLocal1 = (Object_140614140*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return -1;
    return pLocal1->n54;
}
