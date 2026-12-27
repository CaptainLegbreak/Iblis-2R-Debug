// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140BF3390(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BF3390
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E3DEC0(void*, void*, void*, int, int);   // 0x0000000140E3DEC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140E3E110
int sub_0000000140E3E110(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = sub_0000000140E47DC0(pArg2, nArg3);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    sub_0000000140BF3390(ptGame, pArg2, pArg2, nMissile, nArg3, nArg4, GetUnitCastId(pArg2), 0);
    sub_0000000140E3DEC0(ptGame, pArg2, pArg2, nArg3, nArg4);
    return 1;
}
