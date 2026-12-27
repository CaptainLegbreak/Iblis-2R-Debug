// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_000000014039A110(void*);   // 0x000000014039A110
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0

// 0x0000000140A29DF0
int sub_0000000140A29DF0(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    return sub_00000001403D26B0(sub_000000014039A110(&ptRoom->ptVisibleRooms));
}
