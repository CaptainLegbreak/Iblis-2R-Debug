// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140614380;
struct Object_140614380
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};


// 0x0000000140614380
void sub_0000000140614380(void* pArg1, int nArg2)
{
    Object_140614380* pLocal1 = (Object_140614380*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n58 = nArg2;
}
