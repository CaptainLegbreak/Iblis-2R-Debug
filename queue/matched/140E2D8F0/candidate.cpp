// Iron Golem: makes the golem at the item's place and gives it the item.
#include "D2Assert.h"
#include <cstring>

struct D2ClientStrc;
struct D2UnitStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x1];
    int dwPetMax;                           // 0x114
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

int sub_0000000140E2BDC0(void*, UNIT*, int, int);   // 0x0000000140E2BDC0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
void sub_0000000140DD9E50(void*, UNIT*);   // 0x0000000140DD9E50
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C63420(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140C63420
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000140E32300(void*, void*, void*, int, int, int);   // 0x0000000140E32300
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void SCMD_SendUnitLifeAndPositionUpdate(void*, void*);   // 0x0000000140C77800
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0

// 0x0000000140E2D8F0
int sub_0000000140E2D8F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (!sub_0000000140E2BDC0(ptGame, hUnit, nSkillId, nSkillLevel))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 2007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 2013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nFlags |= 1;
    tSummon.nX = UnitGetGameX(hUnit);
    tSummon.nY = UnitGetGameY(hUnit);
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    UNIT* hItem = SUNIT_GetTargetUnit(ptGame, hUnit);
    unsigned char nBodyLoc;
    unsigned char nBodyLoc2;
    sub_0000000140A42160(hItem, &nBodyLoc, &nBodyLoc2);
    tSummon.nX = UnitGetGameX(hItem);
    tSummon.nY = UnitGetGameY(hItem);
    UNIT* hGolem = (UNIT*)sub_0000000140BF2F90(ptGame, &tSummon);
    if (!hGolem)
        return 0;
    sub_0000000140DD9E50(SUNIT_GetGameFromUnit(hItem), hItem);
    UNITS_FreeCollisionPath(hItem);
    UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)hItem);
    bool added = sub_0000000140C63420(ptGame, hGolem, hItem, nBodyLoc);
#line 2049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(added);
    if (0)
        sub_0000000140BBFFF0(&added);
    sub_0000000140E32300(ptGame, hUnit, hGolem, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    SCMD_SendUnitLifeAndPositionUpdate(UnitGetClient(hUnit), hGolem);
    sub_0000000140E7F4E0(ptGame, hGolem, 0, UnitGetTargetListNo(hUnit));
    return 1;
}
