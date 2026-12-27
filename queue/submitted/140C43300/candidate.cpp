// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Game;
struct UNIT;
struct Unit;

int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void SKILLS_ApplyAreaEffectAtCoordinates(void*, int, int, int, void*, int, int, void*);   // 0x0000000140BF44B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C43260(Game*, Unit*, Unit*, int);   // 0x0000000140C43260
int sub_0000000140C432B0(Game*, Unit*, Unit*, int);   // 0x0000000140C432B0

// 0x0000000140C43300
int sub_0000000140C43300(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg2);
    if (nLocal1 > 1 && nLocal1 < 25)
    {
        int nLocal2 = UnitGetGameY(pArg2);
        int nLocal3 = UnitGetGameX(pArg2);
        SKILLS_ApplyAreaEffectAtCoordinates(pArg1, 0x3002, nLocal3, nLocal2, pArg2, 124, 1, (void*)sub_0000000140C43260);
    }
    else if (nLocal1 == 1)
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        SKILLS_ApplyAreaEffectAtCoordinates(pArg1, 0x3002, nLocal5, nLocal4, pArg2, 124, 1, (void*)sub_0000000140C432B0);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
