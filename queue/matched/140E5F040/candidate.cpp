// A monster's second kind of breath: one more missile and the next one's event, until the time the skill remembers.
#include "D2Assert.h"
#include <cstring>

struct Game;
struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
struct Object_140E5C1A0_1;
struct Object_140E634A0;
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
    char _unk0x00[0x68];
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x126];
    int dwCalc[6];                          // 0x190
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Record_1400C5F30
{
    char _unk0x00[0xC0];
    unsigned char bC0;                      // 0xC0
    unsigned char bC1;                      // 0xC1
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int sub_0000000140E63720(D2GameStrc*, UNIT*);   // 0x0000000140E63720
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E634A0(Object_140E634A0*, UNIT*, UNIT*, int, int);   // 0x0000000140E634A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E5C1A0(Object_140E5C1A0_1*, UNIT*);   // 0x0000000140E5C1A0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E5F040
int sub_0000000140E5F040(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkillData = hSkill;
    int nMissile = ptSkill->awSrvMissile[0];
#line 1298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    Record_1400C5F30* ptMissile = sub_00000001403A81B0(ptGame->gameVersion, nMissile);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x25;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n38 = ptMissile->bC0 + ptMissile->bC1 * nSkillLevel / 8;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
    {
        sub_0000000140E63720(ptGame, hUnit);
        return 0;
    }
    UNIT* hMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    if (!hMissile)
    {
        sub_0000000140E63720(ptGame, hUnit);
        return 0;
    }
    sub_0000000140E634A0((Object_140E634A0*)ptGame, hUnit, hMissile, nSkillId, nSkillLevel);
    sub_0000000140E5C1A0((Object_140E5C1A0_1*)ptSkill, hUnit);
    int nEndFrame = ptSkillData->nParam1;
    if (ptGame->nFrame < nEndFrame && StatsGetState_1409D1C80(hUnit, 12))
    {
        int nFrames = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[2], nSkillId, nSkillLevel);
        nFrames = nFrames < 1 ? 1 : nFrames;
        EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
        EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 0, ptGame->nFrame + nFrames, 0, 0, 0);
    }
    else
    {
        sub_0000000140E63720(ptGame, hUnit);
    }
    return 1;
}
