// iblis: std:c++17
// Checks that the unit's target is one of its pets: of the skill's pet type, or of any when the skill names none.
#include "D2Common/CmnAccess.h"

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
};

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
bool PlayerPetsIsPetOfType(UNIT* hUnit, int nPetId, int nPetType, unsigned char bArg4);   // 0x0000000140D78830
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0

// 0x0000000140DE0BD0
int sub_0000000140DE0BD0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (ptSkill->bPetType > 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
        int nPetType = ptSkill->bPetType;
        const bool bCheckAlive = true;
#line 1288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        if (!PlayerPetsIsPetOfType(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__), nPetType, bCheckAlive))
            return 0;
    }
    else
    {
#line 1296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        int nPetType = sub_0000000140D771C0(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
        if (nPetType <= 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
            return 0;
    }
    return 1;
}
