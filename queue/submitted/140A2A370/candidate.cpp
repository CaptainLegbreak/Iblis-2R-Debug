// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_0000000140B3E780(void*, void*, void*);   // 0x0000000140B3E780
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A2A370
void sub_0000000140A2A370(DRLG_ROOM* pArg1, int* pArg2, int* pArg3)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->eRoomType == 2)
    {
        sub_0000000140B3E780(ptRoom, pArg2, pArg3);
        return;
    }
    *pArg2 = 0;
    *pArg3 = 0;
}
