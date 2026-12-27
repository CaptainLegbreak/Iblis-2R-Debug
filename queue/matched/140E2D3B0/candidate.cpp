// Golems: makes the skill's golem, from a dead monster when the skill asks for one.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_140CAB2E0;
struct D2GameStrc;
struct ROOM;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0xE6];
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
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
enum D2MonsterMode
{
    NUM_MONSTERMODES = 16
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140BEF530(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId);   // 0x0000000140BEF530
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_00000001409FF570(UNIT*);   // 0x00000001409FF570
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
void sub_0000000140E32300(void*, void*, void*, int, int, int);   // 0x0000000140E32300
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140CA9A90(Object_140CAB2E0*, UNIT*, UNIT*);   // 0x0000000140CA9A90
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void SCMD_SendUnitLifeAndPositionUpdate(void*, void*);   // 0x0000000140C77800
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0

// 0x0000000140E2D3B0
int sub_0000000140E2D3B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wSummon >= 0 && ptSkill->wSummon < DataTablesGetMonsterCount(ptGame->gameVersion));
    if (ptSkill->wSummon < 0 || ptSkill->wSummon >= DataTablesGetMonsterCount(ptGame->gameVersion))
        return 0;
    bool bCorpse = (ptSkill->an24[2] & gdwBitMasks[4]) && (ptSkill->an24[3] & gdwBitMasks[0]);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (bCorpse)
    {
        if (!hTarget)
            return 0;
        if (UnitGetType(hTarget) != 1)
            return 0;
        if (!sub_0000000140BEF530(ptGame, hUnit, nSkillId))
            return 0;
        if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
            return 0;
        if (!sub_00000001409FF570(hTarget))
            return 0;
        if (!sub_00000001409D7C20(hTarget, 1))
            return 0;
    }
    unsigned char nPetType = ptSkill->bPetType;
#line 1933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    unsigned char bSummonMode = ptSkill->bSummonMode;
#line 1939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(bSummonMode >= 0 && bSummonMode < NUM_MONSTERMODES);
    if (bSummonMode < 0 || bSummonMode >= NUM_MONSTERMODES)
        bSummonMode = 1;
    D2SummonStrc tSummon = {};
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = ptSkill->wSummon;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = bSummonMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    UNIT* hGolem = (UNIT*)sub_0000000140BF2F90(ptGame, &tSummon);
    if (!hGolem)
        return 0;
    sub_0000000140E32300(ptGame, hUnit, hGolem, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    if (bCorpse)
    {
        sub_0000000140CA9A90((Object_140CAB2E0*)ptGame, hGolem, hTarget);
        if (UnitGetType(hTarget) == 1)
            sub_0000000140BF7F10(hTarget);
#line 1972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        sub_000000014090CBB0(UnitGetRoom(hTarget), UnitGetType(hTarget), UnitGetIdEx(hTarget, __FILE__, __LINE__));
        sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hTarget);
    }
    SCMD_SendUnitLifeAndPositionUpdate(UnitGetClient(hUnit), hGolem);
    sub_0000000140E7F4E0(ptGame, hGolem, 0, UnitGetTargetListNo(hUnit));
    return 1;
}
