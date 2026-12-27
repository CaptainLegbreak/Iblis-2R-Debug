// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


// 0x000000014090DF90
void* sub_000000014090DF90(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    if (pLocal1)
        return &pLocal1->tSeed;
    else
        return nullptr;
}
