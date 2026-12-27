// A monster starts to die: drops its treasure, tells its area, and does what its kind does then.
struct D2SeedStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x64];
    void* apRegions[1];                     // 0x1D8
    char _unk0x1E0[0x1A3F4];
    int n1A5D4;                             // 0x1A5D4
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

struct D2ModeChangeStrc
{
    char _unk0x00[0x8];
    UNIT* hUnit;                            // 0x08
    char _unk0x10[0x10];
    unsigned char b20;                      // 0x20
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x60];
    int nCorpseExplosion;                   // 0x60
};

GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int SUNIT_SetCombatMode(D2GameStrc*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_CleanupDeath(D2GameStrc*, void*, unsigned char);   // 0x0000000140C18590
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_TryDropTreasure(D2GameStrc* ptGame, D2ModeChangeStrc* ptModeChange, int nArg3);   // 0x0000000140C17DE0
// iblis: differs the records it takes are written out in this unit
void MONSTERREGION_RecordMonsterKill(void*, void*);   // 0x0000000140D8A1E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_000000014090D850(ROOM* hRoom, int nUnitId);   // 0x000000014090D850
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc* ptGame, UNIT* hMissile, int nX, int nY, int nRange, D2DamageStrc* ptDamage, int nArg7, int nArg8, void* pArg9, int nFlags);   // 0x0000000140C231B0
// iblis: differs the records it takes are written out in this unit
void MONSTERMODE_HandleSiegeBeastDeath(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C19D00
void MONSTERMODE_ApplyDeathAreaDamage(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C19AE0
bool sub_0000000140CAA430(UNIT* hUnit);   // 0x0000000140CAA430
int RoomGetLevelID(void*);   // 0x000000014090C630
float sub_0000000140D8A670(D2GameStrc* ptGame, int nLevelId);   // 0x0000000140D8A670
bool sub_0000000140CAA4F0(D2GameStrc* ptGame, D2SeedStrc* ptSeed, float fChance);   // 0x0000000140CAA4F0
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140CAA5B0(D2GameStrc*);   // 0x0000000140CAA5B0
// iblis: differs the types here are placeholders, and the code is the same
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
const int& sub_0000000140502C70(const int& nValue, const int& nLowest, const int& nHighest);   // 0x0000000140502C70
// iblis: differs it is a clamp on numbers
const int& bcMax(const int& nFirst, const int& nSecond);   // 0x00000001404AA3B0
// iblis: differs it is a maximum of numbers

// 0x0000000140C19EE0
int MONSTERMODE_StartDeath(D2GameStrc* ptGame, D2ModeChangeStrc* ptModeChange)
{
    UNIT* hUnit = ptModeChange->hUnit;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    SUNIT_SetCombatMode((D2GameStrc*)ptGame, hUnit, 0);
    MONSTERMODE_CleanupDeath((D2GameStrc*)ptGame, hUnit, ptModeChange->b20);
    MONSTERMODE_TryDropTreasure(ptGame, ptModeChange, 0);
    MONSTERREGION_RecordMonsterKill(&ptGame->apRegions[0], hUnit);
    ROOM* hRoom = UnitGetRoom(hUnit);
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    sub_000000014090D850(hRoom, UnitGetIdEx(hUnit, __FILE__, __LINE__));
#line 1122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    if (sub_000000014041E790(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 20))
    {
        switch (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hUnit)))
        {
        case 212:
        {
            int nX = UnitGetGameX(hUnit);
            int nY = UnitGetGameY(hUnit);
            int nCastId = GameGetNextCastId((D2GameStrc*)ptGame);
            UNIT* hMissile = sub_0000000140BF0E50(ptGame, 117, hUnit, 0, 1, nCastId, 0, 0, nX, nY, 1);
            if (!hMissile)
                break;
            D2DifficultyLevelsTxt* ptDifficulty = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, gameCreateInfo.bDifficultyLevel);
            if (!ptDifficulty)
                break;
            D2MonsterInitStrc tInit = {};
#line 1144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
            DATATBLS_CalculateMonsterStatsByLevel(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), gameCreateInfo.bExpansion, gameCreateInfo.bDifficultyLevel, StatsGetCurrentStat(hUnit, 12, 0), 1, &tInit, 0);
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
            int nLife = sub_000000014040F460(tInit.nMaximumLife, ptDifficulty->nCorpseExplosion, 100, __FILE__, __LINE__);
#line 1148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
            int nMinimum = sub_000000014040F460(nLife, 60, 100, __FILE__, __LINE__);
            int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nLife - nMinimum);
            nDamage <<= 7;
            D2DamageStrc tDamage = {};
            tDamage.tHead.nPhysicalDamage = nDamage;
            int nFlags = 0x581;
            SUNITDMG_SetMissileDamageFlagsForNearbyUnits(ptGame, hMissile, nX, nY, 5, &tDamage, 0, 0, nullptr, nFlags);
        }
        break;
        case 441:
            MONSTERMODE_HandleSiegeBeastDeath(ptGame, hUnit);
            break;
        case 392:
        case 393:
        default:
            MONSTERMODE_ApplyDeathAreaDamage(ptGame, hUnit);
            break;
        }
    }
    if (sub_0000000140CAA430(hUnit))
    {
        int nLevelId = RoomGetLevelID(hRoom);
        float fChance = sub_0000000140D8A670(ptGame, nLevelId);
        if (sub_0000000140CAA4F0(ptGame, UNITS_GetSeed(hUnit), fChance))
            sub_0000000140CAA5B0((D2GameStrc*)ptGame);
    }
    else if (MonsterUniqueTestFlag(hUnit, 0x200))
    {
        int nMost = sub_0000000140A0D700(ptGame->gameVersion, ptGame->bDifficultyLevel);
        ptGame->n1A5D4 = sub_0000000140502C70(ptGame->n1A5D4 + 1, 1, bcMax(nMost, 1));
    }
    return 1;
}
