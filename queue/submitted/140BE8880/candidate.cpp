// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_1409E88A0;
struct Object_1409E97E0;
struct ROOM;
struct Room;
struct UNIT;

int Town(Room*);   // 0x000000014090D300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E88A0(Object_1409E88A0*);   // 0x00000001409E88A0
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
void sub_00000001409E97E0(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BE87B0(void*, void*, int, int, int);   // 0x0000000140BE87B0
// iblis: differs the function keeps 4 parameters
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140C9BF50(void*, void*);   // 0x0000000140C9BF50

// 0x0000000140BE8880
void sub_0000000140BE8880(D2GameStrc* ptGame, UNIT* pArg2, int nArg3)
{
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    ROOM* pLocal2;
    switch (nArg3)
    {
    case 3:
        if (!StatsGetCurrentStat(pArg2, 10, 0))
            nArg3 = 2;
        else
            break;
    case 2:
    case 6:
        pLocal2 = UnitGetRoom(pArg2);
        if (Town((Room*)pLocal2))
            nArg3 = 6;
        else
            nArg3 = 2;
        break;
    case 19:
        sub_00000001409E9480(pLocal1, 8);
        sub_00000001409E97E0((Object_1409E97E0*)pLocal1, 5);
    }
    sub_00000001409E7B60(pLocal1, pArg2, 0, 1);
    sub_00000001409F6540(pArg2, nullptr, -1);
    if (!sub_00000001409E88A0((Object_1409E88A0*)pLocal1))
    {
        sub_0000000140BE87B0(ptGame, pArg2, 1, 0, 0);
        return;
    }
    sub_0000000140C9B2D0(ptGame, pArg2, nArg3);
    sub_0000000140C9BBE0(ptGame, pArg2);
    sub_0000000140C9BF50(ptGame, pArg2);
}
