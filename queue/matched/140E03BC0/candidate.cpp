// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140E03BC0;
struct Object_140E03BC0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};


// 0x0000000140E03BC0
void sub_0000000140E03BC0(void* pArg1, int nArg2)
{
    Object_140E03BC0* pLocal1 = (Object_140E03BC0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n68 = nArg2;
}
