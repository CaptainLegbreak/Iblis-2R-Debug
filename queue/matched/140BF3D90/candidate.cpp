// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BF96A0_Arg3;
struct Object_140C026A0;
struct ROOM;
struct UNIT;
struct Object_140BF96A0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_140C026A0
{
    ROOM* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BF96A0(void*, void*, Object_140BF96A0_Arg3, int, int, void*, void*, int, void*, int);   // 0x0000000140BF96A0
void* sub_0000000140C026A0(Object_140C026A0*);   // 0x0000000140C026A0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140BF3D90
void sub_0000000140BF3D90(void* ptGame, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8, int nArg9, void* pArg10, int nArg11)
{
    if (!ptGame || !hUnit)
    {
        DebugTrace((char const*)"error in DoToAllUnitsInArea from file:%s  line:%d", pArg10, nArg11);
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame && hUnit);
        return;
    }
    Object_140C026A0 tLocal1;
    sub_0000000140C026A0(&tLocal1);
    tLocal1.p00 = UnitGetRoom(hUnit);
    tLocal1.n08 = nArg3;
    tLocal1.n0C = nArg4;
    sub_0000000140BF96A0(ptGame, hUnit, *(Object_140BF96A0_Arg3*)(&tLocal1), nArg5, nArg6, pArg7, pArg8, nArg9, pArg10, nArg11);
}
