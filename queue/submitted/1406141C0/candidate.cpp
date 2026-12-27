// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1406141C0;
struct Object_1406141C0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
};


// 0x00000001406141C0
int sub_00000001406141C0(void* pArg1)
{
    Object_1406141C0* pLocal1 = (Object_1406141C0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return (int)(&pLocal1->n4C);
}
