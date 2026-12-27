// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140A806F0;
struct Object_140A806F0
{
    char _unk0x00[0x1A];
    unsigned short n1A;                     // 0x1A
};


// 0x0000000140A806F0
unsigned short sub_0000000140A806F0(void* pArg1)
{
    Object_140A806F0* pLocal1 = (Object_140A806F0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return pLocal1->n1A;
}
