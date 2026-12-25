// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070

// 0x0000000140BF76F0
int sub_0000000140BF76F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 5;
    Record_1400C5F30* ptStats = sub_00000001403A81B0(pArg1->nDataSet, nArg3);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
#line 5309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptStats);
    if (!pLocal2)
        return 0;
    D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal5);
    if (nLocal4 == 0 || nLocal5 == 0)
        return 0;
    nLocal3 = ptStats->n1B2;
    return !COLLISION_CheckMaskWithSizeXY(pLocal2, nLocal4, nLocal5, nLocal3, nLocal3, nLocal1) ? 1 : 0;
}
