// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"



// 0x0000000140A2A560
void sub_0000000140A2A560(DRLG_ROOM* pArg1, void* pArg2)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 1180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    (*(void **)&ptRoom->hRoom) = pArg2;
}
