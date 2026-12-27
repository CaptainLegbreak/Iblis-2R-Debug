// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"



// 0x0000000140A2A4A0
void* sub_0000000140A2A4A0(DRLG_ROOM* hRoom)
{
#line 1151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(hRoom);
    DRLG_ROOM* pLocal1 = hRoom;
    if (pLocal1->dwFlags & 0x40000)
        return pLocal1->pA0;
    if (pLocal1->dwFlags & 0x4000000)
        return nullptr;
    pLocal1->dwFlags |= 0x4000000;
    return pLocal1->pA0;
}
