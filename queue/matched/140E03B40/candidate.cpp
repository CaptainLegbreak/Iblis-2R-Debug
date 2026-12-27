// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140E03B40;
struct Object_140E03B40
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};


// 0x0000000140E03B40
void sub_0000000140E03B40(void* pArg1, int nArg2)
{
    Object_140E03B40* pLocal1 = (Object_140E03B40*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n6C = nArg2;
}
