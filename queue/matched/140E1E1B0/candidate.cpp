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
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];              // 0x68
    char _unk0x6A[0x1BA];
    short nStartMana;                   // 0x224
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140E22370(void*, void*, int, int, int);   // 0x0000000140E22370
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E1E1B0
int sub_0000000140E1E1B0(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    if (!StatsGetState_1409D1C80(pArg2, 12) && !UnitGetType(pArg2) && StatsGetCurrentStat(pArg2, 8, 0) < pLocal1->nStartMana << 8)
        return 0;
    int nMissile = pLocal1->awSrvMissile[0];
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    return sub_0000000140E22370(ptGame, pArg2, nArg3, nArg4, nMissile);
}
