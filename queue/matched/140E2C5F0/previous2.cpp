// Raise Skeleton: makes a skeleton of the corpse the necromancer points at; its look goes with the monster's.
#include "D2Assert.h"
#include <cstring>

struct D2UnitStrc;
struct UNIT;
struct D2GameStrc;
struct Object_140E7F4E0;
struct ROOM;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    unsigned short wMonster;                // 0x10
    int nMonAI;                         // 0x14
    int nMonMode;                       // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    int nPetMax;                            // 0x28
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x1];
    int dwPetMax;                           // 0x114
};
struct D2MonStatsTxt
{
    char _unk0x00[0x50];
    short wMonStatsEx;                      // 0x50
};
struct D2MonStats2Txt
{
    char _unk0x00[0xA];
    unsigned char nHeight;                  // 0x0A
};

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int SkillsCheckRaisableCorpse(void*, int);   // 0x00000001409D7C20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E31090(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E31090
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_00000001408ED390(unsigned char, int);   // 0x00000001408ED390
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140BF7F10(UNIT*);   // 0x0000000140BF7F10
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
int sub_0000000140E2B150(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140E2B150
void sub_0000000140E320D0(D2GameStrc*, UNIT*, UNIT*, int, int, int);   // 0x0000000140E320D0
int sub_0000000140E2A610(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E2A610
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140E2AFD0(UNIT*, UNIT*);   // 0x0000000140E2AFD0
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0

// 0x0000000140E2C5F0
int sub_0000000140E2C5F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hCorpse = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hCorpse || !SkillsCheckRaisableCorpse(hCorpse, 0))
        return 0;
    sub_0000000140E31090(ptGame, hUnit, nSkillId, nSkillLevel);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 1634 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    int nX = UnitGetGameX(hCorpse);
    int nY = UnitGetGameY(hCorpse);
#line 1643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hCorpse, __FILE__, __LINE__));
    D2MonStats2Txt* ptMonStats2Txt = (D2MonStats2Txt*)sub_00000001408ED390(ptGame->gameVersion, ptMonStatsTxt->wMonStatsEx);
    int nHeight = ptMonStats2Txt->nHeight;
    if (UnitGetType(hCorpse) == 1)
        sub_0000000140BF7F10(hCorpse);
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    DUNGEON_AllocDrlgDelete(UnitGetRoom(hCorpse), UnitGetType(hCorpse), UnitGetIdEx(hCorpse, __FILE__, __LINE__));
    sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hCorpse);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 1;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nX = nX;
    tSummon.nY = nY;
    tSummon.nPetType = nType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)sub_0000000140BF2F90(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E2B150(ptGame, hUnit, hPet, 0, nSkillLevel);
    sub_0000000140E320D0(ptGame, hUnit, hPet, nHeight, nSkillId, nSkillLevel);
    sub_0000000140E2A610(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    sub_0000000140E2AFD0(hUnit, hPet);
    sub_0000000140E7F4E0((Object_140E7F4E0*)ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    return 1;
}
