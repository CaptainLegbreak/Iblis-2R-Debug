// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A2A910;
struct Object_140A2A910_1;
struct Object_140A2A910_1
{
    char _unk0x00[0x1C8];
    void* ptDrlg;                           // 0x1C8
};
struct Object_140A2A910
{
    char _unk0x00[0x98];
    Object_140A2A910_1* ptDrlgLevel;        // 0x98
};

// 0x0000000140A2A910
void* sub_0000000140A2A910(Object_140A2A910* ptRoom)
{
#line 1251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom);
#line 1252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom->ptDrlgLevel);
#line 1253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom->ptDrlgLevel->ptDrlg);
    return ptRoom->ptDrlgLevel->ptDrlg;
}
