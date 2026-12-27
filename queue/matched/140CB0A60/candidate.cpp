// A corpse explodes: takes a part of a full life of its kind as damage to what is around it, half of it fire.
struct D2SeedStrc;
struct Local;
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
enum class GameType : unsigned char
{
    Local = 0
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Classic;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct D2MonsterInitStrc
{
    int nMinimumLife;                       // 0x00
    int nMaximumLife;                       // 0x04
    int an08[3];                            // 0x08
    int nMinimumDamage;                     // 0x14
    int nMaximumDamage;                     // 0x18
    int an1C[7];                            // 0x1C
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x60];
    int nCorpseExplosion;                   // 0x60
    int n64;                                // 0x64
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc* ptGame, UNIT* hMissile, int nX, int nY, int nRange, D2DamageStrc* ptDamage, int nArg7, int nArg8, void* pArg9, int nFlags);   // 0x0000000140C231B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CB0A60
void MONSTERUNIQUE_CastCorpseExplode(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nCastId = GameGetNextCastId((D2GameStrc*)ptGame);
    UNIT* hMissile = sub_0000000140BF0E50(ptGame, 117, hUnit, 0, 1, nCastId, 0, 0, nX, nY, 1);
    if (!hMissile)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    D2MonsterInitStrc tInit = {};
#line 2232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), bExpansion, gameCreateInfo.bDifficultyLevel, StatsGetCurrentStat(hUnit, 12, 0), 1, &tInit, 0);
    D2DifficultyLevelsTxt* ptDifficulty = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, gameCreateInfo.bDifficultyLevel);
    if (!ptDifficulty)
        return;
#line 2240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    int nLife = sub_000000014040F460(tInit.nMaximumLife, ptDifficulty->nCorpseExplosion, 100, __FILE__, __LINE__);
#line 2243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    nLife = sub_000000014040F460(nLife, ptDifficulty->n64, 100, __FILE__, __LINE__);
#line 2245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    int nMinimum = sub_000000014040F460(nLife, 60, 100, __FILE__, __LINE__);
    int nPhysical = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nLife - nMinimum);
    int nFire = nPhysical;
    int nRange = gameCreateInfo.bDifficultyLevel + 4;
    D2DamageStrc tDamage = {};
    tDamage.tHead.nPhysicalDamage = nPhysical << 6;
    tDamage.tHead.n20 = nFire << 6;
    int nFlags = 0x581;
    SUNITDMG_SetMissileDamageFlagsForNearbyUnits(ptGame, hMissile, nX, nY, nRange, &tDamage, 0, 0, nullptr, nFlags);
}
