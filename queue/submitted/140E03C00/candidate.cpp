// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140E03C00;
struct Object_140E03C00
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};


// 0x0000000140E03C00
int sub_0000000140E03C00(void* pArg1)
{
    Object_140E03C00* pLocal1 = (Object_140E03C00*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 1;
    return pLocal1->n68;
}
