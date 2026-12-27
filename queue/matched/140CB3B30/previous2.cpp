// A suicide minion blows up, with fire, with cold or plainly, as its class says.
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

struct D2MonStatsTxt
{
    char _unk0x00[0x90];
    short awKind[3];                        // 0x90
    char _unk0x96[0xC];
    short awRange[3];                       // 0xA2
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc* ptGame, UNIT* hMissile, int nX, int nY, int nRange, D2DamageStrc* ptDamage, int nArg7, int nArg8, void* pArg9, int nFlags);   // 0x0000000140C231B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CB3B30
void MONSTERUNIQUE_CastSuicideExplodeMissile(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
#line 3191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__));
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    UNIT* hMissile = nullptr;
    int nKind = ptMonsterStats->awKind[gameCreateInfo.bDifficultyLevel];
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nDifficulty = gameCreateInfo.bDifficultyLevel;
    D2MonsterInitStrc tInit = {};
#line 3202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), bExpansion, nDifficulty, StatsGetCurrentStat(hUnit, 12, 0), 8, &tInit, 0);
    int nMinimum = tInit.nMinimumDamage;
    int nMaximum = tInit.nMaximumDamage;
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum);
    nDamage <<= 8;
    D2DamageStrc tDamage = {};
    tDamage.tHead.nPhysicalDamage = nDamage;
    tDamage.tHead.wResultFlags |= 8;
    int nCastId = GameGetNextCastId((D2GameStrc*)ptGame);
    if (nKind == 1)
    {
        tDamage.tHead.n20 = nDamage;
        hMissile = sub_0000000140BF0E50(ptGame, 427, hUnit, 0, 1, nCastId, 0, 0, UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1);
    }
    else if (nKind >= 2)
    {
        tDamage.tHead.n34 = nDamage;
        tDamage.tTail.n00 = nKind;
        hMissile = sub_0000000140BF0E50(ptGame, 428, hUnit, 0, 1, nCastId, 0, 0, UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1);
    }
    else
    {
        hMissile = sub_0000000140BF0E50(ptGame, 426, hUnit, 0, 1, nCastId, 0, 0, UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1);
    }
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nRange = ptMonsterStats->awRange[nDifficulty];
    int nFlags = 0x581;
    if (hMissile)
        SUNITDMG_SetMissileDamageFlagsForNearbyUnits(ptGame, hMissile, nX, nY, nRange, &tDamage, 0, 0, nullptr, nFlags);
}
