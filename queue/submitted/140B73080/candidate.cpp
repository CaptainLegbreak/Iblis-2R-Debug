// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B73080_1;
struct Object_140B73080_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void* sub_000000014090E3B0(ROOM*);   // 0x000000014090E3B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B73080
int sub_0000000140B73080(ROOM* pArg1)
{
    if (!pArg1)
        return 0;
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)sub_000000014090E3B0(pArg1);
    return (*(Object_140B73080_1 **)&pLocal1->ptDrlgTiles)->n18;
}
