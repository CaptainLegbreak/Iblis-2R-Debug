// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5B080_1;
struct Object_140B5B080_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

int sub_0000000140B5AEA0(DRLG_ROOM*);   // 0x0000000140B5AEA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B5B080
void* sub_0000000140B5B080(DRLG_ROOM* ptRoom, int nArg2)
{
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B5AEA0((DRLG_ROOM*)ptRoom), "sGetChamberReplaceable(ptRoom)");
    Object_140B5B080_1* ptInfo = (*(Object_140B5B080_1 **)&ptRoom->p48);
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    ptInfo->n04 = nArg2;
    return ptRoom;
}
