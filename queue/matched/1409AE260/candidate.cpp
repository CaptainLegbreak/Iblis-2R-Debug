// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

// 0x00000001409AE260
DRLG_ROOM* sub_00000001409AE260(DRLG* ptDrlg, unsigned char nArg2)
{
    DRLG_ROOM* ptRoom = ptDrlg->at130[(unsigned long long)(unsigned int)nArg2].p40;
    if (ptRoom != &ptDrlg->at130[(unsigned long long)(unsigned int)nArg2])
        return ptRoom;
    else
        return nullptr;
}
