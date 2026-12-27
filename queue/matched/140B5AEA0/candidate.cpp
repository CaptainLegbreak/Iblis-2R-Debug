// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5AEA0;
struct Object_140B5AEA0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};


// 0x0000000140B5AEA0
int sub_0000000140B5AEA0(DRLG_ROOM* pArg1)
{
    Object_140B5AEA0* ptInfo = (*(Object_140B5AEA0 **)&pArg1->p48);
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    return !(ptInfo->n10 & 2) ? 1 : 0;
}
