// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"



// 0x0000000140A2A5E0
int sub_0000000140A2A5E0(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    switch (ptRoom->eRoomType)
    {
    case 2:
        return ptRoom->dwFlags & 0x80000;
    case 1:
        return 1;
    }
    return 0;
}
