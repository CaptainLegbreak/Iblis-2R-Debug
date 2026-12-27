// iblis: std:c++17
// Rolls whether Bind Demon takes a monster, and logs the roll.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct UNIT;
struct Object_140DE3C20;
struct D2SeedStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct D2SkillsTxt;
struct D2MonStats2Txt
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
unsigned char sub_0000000140DE3C20(UNIT*, UNIT*, Object_140DE3C20*);   // 0x0000000140DE3C20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
int sub_0000000140AE79A0(unsigned char nVersion, UNIT* hTarget, UNIT* hUnit, int nArg4);   // 0x0000000140AE79A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC6210(void*, void*, void*, void*, int, void*, int, unsigned char);   // 0x0000000140BC6210
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
extern int g_0000000149EAA434;   // 0x0000000149EAA434

// 0x0000000140DE3D30
bool sub_0000000140DE3D30(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId)
{
    if (UnitIsDead(hTarget))
        return false;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!sub_0000000140DE3C20(hUnit, hTarget, (Object_140DE3C20*)ptSkillsTxt))
        return false;
    D2MonStats2Txt* ptRecord = (D2MonStats2Txt*)sub_0000000140A8FA20(hTarget);
    if (!ptRecord)
        return false;
    int nChance = sub_0000000140AE79A0(ptGame->gameVersion, hTarget, hUnit, ptRecord->n40);
    if (g_0000000149EAA434)
        nChance = g_0000000149EAA434;
    if (nChance <= 0)
    {
        sub_0000000140BC6210(ptGame, hUnit, hTarget, (void*)"BindDemon", 999, (void*)"<=", nChance, false);
        return false;
    }
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    bool bSuccess = nRoll <= nChance ? true : false;
    sub_0000000140BC6210(ptGame, hUnit, hTarget, (void*)"BindDemon", nRoll, (void*)"<=", nChance, bSuccess);
    return bSuccess;
}
