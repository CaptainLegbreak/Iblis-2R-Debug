// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"


// 0x0000000140A2A910
void* sub_0000000140A2A910(DRLG_ROOM* ptRoom)
{
#line 1251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom);
#line 1252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom->ptDrlgLevel);
#line 1253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom->ptDrlgLevel->ptDrlg);
    return ptRoom->ptDrlgLevel->ptDrlg;
}
