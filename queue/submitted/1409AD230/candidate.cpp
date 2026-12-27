// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


DRLG_ROOM* sub_00000001409AE260(DRLG*, unsigned char);   // 0x00000001409AE260
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD230
void* sub_00000001409AD230(DRLG* pArg1, DRLG_ROOM* pArg2)
{
    DRLG* ptDrlg = pArg1;
#line 662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    DRLG_ROOM* ptRoom = pArg2;
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    unsigned char nLocal3 = ptRoom->bZoneCurr;
    DRLG_ROOM* pLocal4 = ptRoom->p40;
    if (!nLocal3 && pLocal4 == &ptDrlg->at130[(unsigned long long)(unsigned int)nLocal3])
        pLocal4 = sub_00000001409AE260(ptDrlg, 1);
    if (pLocal4)
        return pLocal4->hRoom;
    else
        return nullptr;
}
