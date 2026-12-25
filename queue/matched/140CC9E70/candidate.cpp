// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    AIMOVE_EVENTDELETE = 4,
};
struct D2AiControlStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2SeedStrc;
struct UNIT;
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    void* pOwner;                           // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    void* _unk0x20[2];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the result is used here
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B60(void*);   // 0x0000000140CC9B60
void sub_0000000140E905A0(void*, unsigned short, int);   // 0x0000000140E905A0

// 0x0000000140CC9E70
int sub_0000000140CC9E70(D2GameStrc* ptGame, UNIT* hUnit, void* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, unsigned short fFlags)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(ptGame && hUnit);
    if (nArg4 == 15 && StatsGetState(hUnit, 60))
    {
        sub_0000000140CC9B60(hUnit);
        nArg4 = 2;
    }
    sub_00000001409E9DD0(sub_00000001409F41F0(hUnit), *(bool*)&nArg7);
    D2MonsterModeEvent tLocal1;
    sub_0000000140C16DB0(hUnit, nArg4, &tLocal1);
    if (pArg3)
        tLocal1.pOwner = pArg3;
    else
    {
        tLocal1.nX = nArg5;
        tLocal1.nY = nArg6;
    }
    int nLocal2 = D2GAME_ModeChange(ptGame, &tLocal1, 1);
    if (nLocal2 == 0)
    {
        if (fFlags & 4)
            EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        if (fFlags & 1)
        {
            D2AiControlStrc* pLocal3 = CMNACCESS_GetMonsterUnk30(hUnit);
            if (pLocal3)
                sub_0000000140E905A0(pLocal3, 64, 1);
        }
        if (fFlags & 2)
        {
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
            D2_ASSERT(fFlags & AIMOVE_EVENTDELETE);
            nLocal2 = 1;
            if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < 70)
                sub_0000000140CC8570(ptGame, hUnit, 4);
            else
                sub_0000000140CC9980(ptGame, hUnit, 10);
        }
    }
    return nLocal2;
}
