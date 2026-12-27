// Decoy's kind of summon for a player: raises the skill's monster beside the unit, with its first thought in 20 frames.
#include "D2Assert.h"
#include <cstring>

struct Defaults_140377340_1404118E0;
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x1];
    int dwPetMax;                           // 0x114
    char _unk0x118[0x78];
    int dwCalc[6];                          // 0x190
};
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    unsigned short wMonster;                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    int nPetMax;                            // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
int sub_0000000140E2B150(Defaults_140377340_1404118E0*, Unit*, Unit*, int, int);   // 0x0000000140E2B150
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0

// 0x0000000140E28650
int sub_0000000140E28650(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.n14 = 0;
    tSummon.n18 = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)sub_0000000140BF2F90(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E2B150((Defaults_140377340_1404118E0*)ptGame, (Unit*)hUnit, (Unit*)hPet, 0, nSkillLevel);
    int nArg7 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nSkillLevel);
    sub_0000000140E2A610(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nArg7);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->nFrame + 20, 0, 0, 0);
    SKILLS_GetPassiveState(hPet, 93, 1);
    sub_00000001409FBB80(hPet, hUnit);
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    return 1;
}
