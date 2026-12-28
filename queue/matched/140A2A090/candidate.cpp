// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_000000014090E3B0(ROOM*);   // 0x000000014090E3B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B395C0(unsigned char, void*, int, void*, void*);   // 0x0000000140B395C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A2A090
int sub_0000000140A2A090(unsigned char nArg1, void* hRoom, int nArg3)
{
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(hRoom);
    void* pLocal1;
    int nLocal2;
    ROOM* hDungeonRoomOther = (ROOM*)sub_0000000140B395C0(nArg1, hRoom, nArg3, &nLocal2, &pLocal1);
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(hDungeonRoomOther);
    DRLG_ROOM* ptRoomOther = (DRLG_ROOM*)sub_000000014090E3B0(hDungeonRoomOther);
#line 767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoomOther);
#line 768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoomOther->ptDrlgLevel);
    return ptRoomOther->ptDrlgLevel->eLevelId;
}
