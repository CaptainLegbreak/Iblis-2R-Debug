// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_0000000140B745B0(void*);   // 0x0000000140B745B0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B6F4B0
void sub_0000000140B6F4B0(DRLG_ROOM* ptRoom)
{
#line 1495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->ptDrlgTiles)
        return;
    ptRoom->ptDrlgTiles = sub_0000000140B745B0(sub_0000000141A00380());
}
