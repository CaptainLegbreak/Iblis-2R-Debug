// Grim Ward's scare: a monster near the ward runs away.
struct UNIT;
struct Object_140C9ED20;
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
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};

int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
void sub_0000000140E8EBD0(D2GameStrc* ptGame, void* pSource, UNIT* hUnit, int nSkillId, int nLength, int nDistance);   // 0x0000000140E8EBD0
// iblis: differs the fifth argument is an int here

// 0x0000000140C3E2D0
int MISSMODE_SrvHit28_GrimWardScare(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    int nSkillId = sub_0000000140AF0260(hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    if (!hTarget || UnitGetType(hTarget) != 1)
        return 1;
    UNIT* hWard = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 3, sub_0000000140AF1AE0(hMissile));
    if (!hWard)
        return 1;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[1], nSkillId, nLevel);
    if (PATH_ComputeSquaredDistance(UnitGetGameX(hWard), UnitGetGameY(hWard), UnitGetGameX(hTarget), UnitGetGameY(hTarget)) >= nRange * nRange)
        return 1;
    int nLength = sub_0000000140860CA0(ptGame->gameVersion, nSkillId);
    int nDistance = sub_0000000140899EF0(ptGame->gameVersion, nSkillId);
    sub_0000000140E8EBD0(ptGame, hWard, hTarget, nSkillId, nLength, nDistance);
    return 1;
}
