// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5AF30_1;
struct Object_140B5AF30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};

int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5AF30
void* sub_0000000140B5AF30(DRLG_ROOM* ptRoom, int nArg2, int nArg3, int nArg4)
{
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B5AEA0(ptRoom), "sGetChamberReplaceable(ptRoom)");
    Object_140B5AF30_1* ptInfo = (*(Object_140B5AF30_1 **)&ptRoom->p48);
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    ptInfo->n00 = nArg2;
    ptInfo->n04 = nArg3;
    if (nArg4 != 0)
        ptInfo->n10 &= -3;
    else
        ptInfo->n10 |= 2;
    return ptRoom;
}
