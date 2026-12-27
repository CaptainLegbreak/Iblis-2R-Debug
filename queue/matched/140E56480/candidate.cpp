// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int sub_0000000140E59890(void*, void*, int, int, int, int, int);   // 0x0000000140E59890
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E56480
int sub_0000000140E56480(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = sub_0000000140E47DC0(pArg2, nArg3);
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)pArg2, pLocal1->an190[0], nArg3, nArg4);
    if (nLocal2 <= 0)
        return 0;
    return sub_0000000140E59890(ptGame, pArg2, nLocal2, nMissile, nArg3, nArg4, 1);
}
