// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"



// 0x00000001409AD910
void sub_00000001409AD910(DRLG_ROOM* ptRoom)
{
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->p1B8 && ptRoom->p40)
    {
        ptRoom->p1B8->p40 = ptRoom->p40;
        ptRoom->p40->p1B8 = ptRoom->p1B8;
        ptRoom->p1B8 = nullptr;
        ptRoom->p40 = nullptr;
    }
}
