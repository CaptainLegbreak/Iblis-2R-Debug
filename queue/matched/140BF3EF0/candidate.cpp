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

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BF96A0(void*, void*, Object_140BF96A0_Arg3, int, int, void*, void*, int, void*, int);   // 0x0000000140BF96A0
void* sub_0000000140C026A0(Object_140C026A0*);   // 0x0000000140C026A0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140BF3EF0
void sub_0000000140BF3EF0(void* ptGame, UNIT* hTarget, void* hUnit, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8, void* pArg9, int nArg10)
{
    if (!ptGame || !hUnit || !hTarget)
    {
        DebugTrace((char const*)"error in DoToAllUnitsInTargetAreaFN from file:%s  line:%d", pArg9, nArg10);
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame && hUnit && hTarget);
        return;
    }
    Object_140C026A0 tLocal1;
    sub_0000000140C026A0(&tLocal1);
    tLocal1.p00 = UnitGetRoom(hTarget);
    tLocal1.n08 = UNITS_GetXPosition(hTarget);
    tLocal1.n0C = UNITS_GetYPosition(hTarget);
    sub_0000000140BF96A0(ptGame, hUnit, *(Object_140BF96A0_Arg3*)(&tLocal1), nArg4, nArg5, pArg6, pArg7, nArg8, pArg9, nArg10);
}
