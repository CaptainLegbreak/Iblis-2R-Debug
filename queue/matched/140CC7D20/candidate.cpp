// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_MONSTERMODES = 16,
};
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct UNIT;
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    void* pOwner;                           // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    void* _unk0x20[1];
    char _unk0x28;
    unsigned char n29;                      // 0x29
    short _unk0x2A;
    int _unk0x2C;
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
int sub_0000000140B99640(void*);   // 0x0000000140B99640
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the result is used here
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140CC7D20
int sub_0000000140CC7D20(D2GameStrc* pArg1, UNIT* pArg2, unsigned char bMode, int nArg4, void* pArg5, int nArg6, int nArg7, unsigned char nArg8)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(bMode < NUM_MONSTERMODES);
    if (bMode >= 16)
        return 0;
    D2MonsterModeEvent tLocal1;
    sub_0000000140C16DB0(pArg2, bMode, &tLocal1);
    int nLocal2 = sub_0000000140B99640(pArg1);
    void* pLocal3 = sub_00000001409D4A50(pArg2, nArg4, -1);
    sub_00000001409F6540(pArg2, pLocal3, nLocal2);
    UNITS_SetUnitFlag40(pArg2, 1);
    sub_00000001409E9DD0(sub_00000001409F41F0(pArg2), true);
    tLocal1.pOwner = pArg5;
    tLocal1.nX = nArg6;
    tLocal1.nY = nArg7;
    tLocal1.n29 = nArg8;
    if (D2GAME_ModeChange(pArg1, &tLocal1, 0))
        return 1;
    else
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return 0;
    }
}
