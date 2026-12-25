// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B5AA10;
struct Object_140B5AA10_1;
struct Object_140B5AA10_2;
struct Object_140B5AA10_2
{
    char _unk0x00[0x850];
    unsigned char n850;                     // 0x850
};
struct Object_140B5AA10_1
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
};
struct Object_140B5AA10
{
    char _unk0x00[0x18];
    Object_140B5AA10_1* p18;                // 0x18
    char _unk0x20[0x1A8];
    Object_140B5AA10_2* p1C8;               // 0x1C8
};

// 0x0000000140B5AA10
int sub_0000000140B5AA10(Object_140B5AA10* ptDrlgLevel)
{
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT(ptDrlgLevel);
    Object_140B5AA10_1* ptMazeDef = ptDrlgLevel->p18;
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT(ptMazeDef);
    return ptMazeDef->an04[(unsigned long long)(unsigned int)ptDrlgLevel->p1C8->n850] == 1 ? 1 : 0;
}
