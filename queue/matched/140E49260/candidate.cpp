// Rains the skill's missiles on random places in a circle around the target's place.
#include <cstring>

struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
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
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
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
struct D2SeedStrc
{
    unsigned int dwLow;                     // 0x00
    unsigned int dwHigh;                    // 0x04
    int n08;                                // 0x08
};

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int sub_0000000140E4EB80(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E4EB80
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E49260
int sub_0000000140E49260(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nSeed = SEED_RollRandomNumber(UNITS_GetSeed(hUnit));
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nMissile = sub_0000000140E47DC0(hUnit, nSkillId);
    if (nMissile <= 0)
        return 0;
    int nRange = sub_0000000140E4EB80(ptGame, hUnit, nSkillId, nSkillLevel);
    if (!nRange)
        nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwAuraRangeCalc, nSkillId, nSkillLevel);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hUnit;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    D2SeedStrc tSeed;
    D2SeedStrc* ptSeed = &tSeed;
    sub_0000000140A3EC10(ptSeed, nSeed);
    ROOM* hRoom = UnitGetRoom(hUnit);
    int nDiameter = nRange * 2;
    int nSquare = nRange * nRange;
    int nCount = nSquare;
    for (int i = 0; i < nCount; ++i)
    {
        int nDX = nRange - sub_0000000140491090(ptSeed, nDiameter);
        int nDY = nRange - sub_0000000140491090(ptSeed, nDiameter);
        if (nDX * nDX + nDY * nDY <= nSquare)
        {
            tMissile.n24 = nX + nDX;
            tMissile.n28 = nY + nDY;
            ROOM* hMissileRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tMissile.n24, tMissile.n28);
            if (hMissileRoom)
                MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
        }
    }
    return 1;
}
