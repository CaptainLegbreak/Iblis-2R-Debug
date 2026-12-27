// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_0000000140B3E690(void*);   // 0x0000000140B3E690
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A2A2E0
void* sub_0000000140A2A2E0(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    return ptRoom->eRoomType == 2 ? sub_0000000140B3E690(ptRoom) : (void*)"None";
}
