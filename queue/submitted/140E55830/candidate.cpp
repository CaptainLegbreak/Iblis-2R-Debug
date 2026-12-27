// Raven, wolves and bear: summons the druid's animal with its life, stats and skill, and sends it at the target.
#include "D2Assert.h"
#include <cstring>

struct UNIT;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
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
    char _unk0x118[0x78];
    int dwCalc[6];                          // 0x190
};
struct D2MonStatsTxt
{
    char _unk0x000[0x1C4];
    short awSkill[1];                       // 0x1C4
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E2B150(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140E2B150
int sub_0000000140E2A610(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E2A610
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E5BB70(UNIT* hUnit, int nTargetId);   // 0x0000000140E5BB70
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140E5BC80(UNIT* hUnit, int nTargetType);   // 0x0000000140E5BC80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0

// 0x0000000140E55830
int sub_0000000140E55830(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)sub_0000000140BF2F90(ptGame, &tSummon);
    if (!hPet)
        return 0;
    UNITS_SetUnitFlag04(hPet, 0);
    STATLIST_SetUnitStat(hPet, 74, 0, 0);
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    sub_0000000140E2B150(ptGame, hUnit, hPet, nLevel, nSkillLevel);
    sub_0000000140E2A610(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
    {
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        sub_0000000140E5BB70(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
        sub_0000000140E5BC80(hUnit, UnitGetType(hTarget));
    }
    D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, nMonster);
    if (ptMonStatsTxt)
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        sub_00000001409D4EB0(hPet, ptMonStatsTxt->awSkill[0], nSkillLevel, 0, (void*)__FILE__, __LINE__);
    return 1;
}
