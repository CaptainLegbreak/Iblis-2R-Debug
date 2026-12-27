// Fires missiles from one place in a ring, every nSkip-th of 64 directions, on curving ways.
#include <cstring>

struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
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

void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E4F650
void SKILLS_CreateCurvingMissileRing(D2GameStrc* ptGame, UNIT* hUnit, int nSeed, int nMissile, int nX, int nY, int nSkillId, int nSkillLevel, int nSkip)
{
    D2SeedStrc tSeed;
    D2SeedStrc* ptSeed = &tSeed;
    sub_0000000140A3EC10(ptSeed, nSeed);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.n24 = nX;
    tMissile.n28 = nY;
    tMissile.p08 = hUnit;
    tMissile.n20 = nMissile;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n70 = 3;
    int anOffsetX[64] = {
        30, 29, 29, 28, 27, 26, 24, 23, 21, 19, 16, 14, 11, 8, 5, 2,
        0, -2, -5, -8, -11, -14, -16, -19, -21, -23, -24, -26, -27, -28, -29, -29,
        -30, -29, -29, -28, -27, -26, -24, -23, -21, -19, -16, -14, -11, -8, -5, -2,
        0, 2, 5, 8, 11, 14, 16, 19, 21, 23, 24, 26, 27, 28, 29, 29 };
    int anOffsetY[64] = {
        0, 2, 5, 8, 11, 14, 16, 19, 21, 23, 24, 26, 27, 28, 29, 29,
        30, 29, 29, 28, 27, 26, 24, 23, 21, 19, 16, 14, 11, 8, 5, 2,
        0, -2, -5, -8, -11, -14, -16, -19, -21, -23, -24, -26, -27, -28, -29, -29,
        -30, -29, -29, -28, -27, -26, -24, -23, -21, -19, -16, -14, -11, -8, -5, -2 };
    int nCount = 64;
    for (int i = 0; i < nCount; i += nSkip)
    {
        tMissile.nDX = anOffsetX[i];
        tMissile.nDY = anOffsetY[i];
        tMissile.n74 = SEED_RollRandomNumber(ptSeed);
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
}
