// A corpse burns what is around it: fire damage from its class, a range from its level.
struct D2SeedStrc;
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
    char _unk0x000[0x9C];
    short awRange[3];                       // 0x9C
    char _unk0x0A2[0xBE];
    short awMinimum[3][3];                  // 0x160
    short awMaximum[3][3];                  // 0x172
};

int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc* ptGame, UNIT* hMissile, int nX, int nY, int nRange, D2DamageStrc* ptDamage, int nArg7, int nArg8, void* pArg9, int nFlags);   // 0x0000000140C231B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CB3760
void MONSTERUNIQUE_ApplyCorpseFireDamage(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
#line 3140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    short nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, nClassId);
    int nDamage = sub_0000000140491100(UNITS_GetSeed(hUnit), ptMonsterStats->awMaximum[0][0] - ptMonsterStats->awMinimum[0][0]) + ptMonsterStats->awMinimum[0][0];
    nDamage <<= 8;
    int nRange = ptMonsterStats->awRange[gameCreateInfo.bDifficultyLevel] * StatsGetCurrentStat(hUnit, 12, 0);
    D2DamageStrc tDamage = {};
    tDamage.tHead.n20 = nDamage;
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    SUNITDMG_SetMissileDamageFlagsForNearbyUnits(ptGame, hUnit, nX, nY, nRange, &tDamage, 0, 0, nullptr, 0);
}
