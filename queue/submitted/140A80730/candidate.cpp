// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140A80730;
struct Object_140A80730
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};


// 0x0000000140A80730
int sub_0000000140A80730(void* pArg1)
{
    Object_140A80730* pLocal1 = (Object_140A80730*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return (int)(&pLocal1->n20);
}
