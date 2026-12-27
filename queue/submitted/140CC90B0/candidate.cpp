// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct UNIT;
struct D2MonsterModeEvent
{
    void* _unk0x00[3];
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    void* _unk0x20[3];
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90

// 0x0000000140CC90B0
void sub_0000000140CC90B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 1;
    int nLocal2 = sub_0000000140E8FF90(pArg2, pArg3);
    if (nLocal2 < nArg6)
        nLocal1 = -1;
    int nLocal3 = sub_000000014041DF40(nLocal2 - nArg6);
    if (nLocal3 > nArg5)
        nLocal3 = nArg5;
    int nLocal4 = UnitGetGameX(pArg3);
    int nLocal5 = UnitGetGameY(pArg3);
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = sub_000000014041DF40(nLocal4 - nLocal6);
    int nLocal11 = sub_000000014041DF40(nLocal5 - nLocal7);
    int nLocal12 = nLocal10 + nLocal11;
    if (nLocal12 < nLocal3)
        nLocal12 = nLocal3;
    if (nLocal12 > 0)
    {
        nLocal8 = nLocal3 * nLocal10 / nLocal12;
        nLocal9 = nLocal3 * nLocal11 / nLocal12;
        while (nLocal8 + nLocal9 < nLocal3)
        {
            ++nLocal8;
            ++nLocal9;
        }
    }
    int nLocal13 = 0;
    int nLocal14 = 0;
    if (nLocal4 > nLocal6)
        nLocal13 = 1;
    if (nLocal4 < nLocal6)
        nLocal13 = -1;
    if (nLocal5 > nLocal7)
        nLocal14 = 1;
    if (nLocal5 < nLocal7)
        nLocal14 = -1;
    D2MonsterModeEvent tLocal15;
    MONSTERMODE_GetModeChangeInfo(pArg2, nArg4, &tLocal15);
    sub_00000001409E9DD0(sub_00000001409F41F0(pArg2), true);
    tLocal15.nX = nLocal6 + nLocal13 * nLocal1 * nLocal8;
    tLocal15.nY = nLocal7 + nLocal14 * nLocal1 * nLocal9;
    D2GAME_ModeChange(pArg1, &tLocal15, 1);
}
