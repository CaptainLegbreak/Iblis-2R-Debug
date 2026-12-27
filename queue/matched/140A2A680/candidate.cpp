// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


int sub_0000000140B7FC90(DRLG_ROOM*);   // 0x0000000140B7FC90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A2A680
int sub_0000000140A2A680(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    switch (ptRoom->eRoomType)
    {
    case 1:
        return sub_0000000140B7FC90(ptRoom);
    }
    return 0;
}
