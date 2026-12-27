// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1406928F0;
struct Object_1406928F0
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
};


// 0x00000001406928F0
unsigned short sub_00000001406928F0(void* pArg1)
{
    Object_1406928F0* pLocal1 = (Object_1406928F0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return pLocal1->n18;
}
