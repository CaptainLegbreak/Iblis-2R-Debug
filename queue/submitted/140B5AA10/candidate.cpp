// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"

struct Object_140B5AA10_1;
struct Object_140B5AA10_1
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
};

// 0x0000000140B5AA10
int sub_0000000140B5AA10(DRLG_LEVEL* ptDrlgLevel)
{
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT(ptDrlgLevel);
    Object_140B5AA10_1* ptMazeDef = (*(Object_140B5AA10_1 **)&ptDrlgLevel->p18);
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT(ptMazeDef);
    return ptMazeDef->an04[(unsigned long long)(unsigned int)ptDrlgLevel->ptDrlg->n850] == 1 ? 1 : 0;
}
