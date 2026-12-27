// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_00000001409AD400(unsigned char, void*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B3A0E0
void* sub_0000000140B3A0E0(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptRoom);
    sub_00000001409AD400(nArg1, ptRoom);
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(ptRoom->hRoom, "ptRoom->hRoom");
    return ptRoom->hRoom;
}
