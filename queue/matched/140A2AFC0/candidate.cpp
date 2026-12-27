// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

void sub_0000000140A2BB20(void*, void*, int);   // 0x0000000140A2BB20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A2AFC0
void sub_0000000140A2AFC0(void* ptRoomA, void* ptRoomB, int nArg3)
{
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomA);
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomB);
    int nLocal1 = nArg3 + 2 & 3;
    sub_0000000140A2BB20(ptRoomA, ptRoomB, nArg3);
    sub_0000000140A2BB20(ptRoomB, ptRoomA, nLocal1);
}
