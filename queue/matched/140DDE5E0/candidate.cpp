// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_140DDE5E0;
struct UNIT;
struct Object_140DDE5E0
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
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
void sub_0000000140BF34E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140BF34E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140DDE5E0
int sub_0000000140DDE5E0(Object_140DDE5E0* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = sub_0000000140E47DC0(pArg2, nArg3);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nLocal2 = sub_0000000140B01F60(ptGame->gameVersion, nMissile, nArg4);
    nLocal2 += sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)pArg2, pLocal1->an190[2], nArg3, nArg4);
    int nLocal3 = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)pArg2, pLocal1->an190[1], nArg3, nArg4);
    sub_0000000140BF34E0(ptGame, pArg2, pArg2, nLocal3, nMissile, nArg3, nArg4, GetUnitCastId(pArg2), nLocal2);
    return 1;
}
