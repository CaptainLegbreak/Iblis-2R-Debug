// Gives a pet its level, by its owner's when none is given, and the to hit and defence the level table has for it.
struct Local;
struct UNIT;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameType : unsigned char
{
    Local = 0
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    unsigned char nDataSet = 0;             // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2PetLevelStrc
{
    int anDefence[2][3];                    // 0x00
    int anToHit[2][3];                      // 0x18
};

D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140AC1780(unsigned char);   // 0x0000000140AC1780
D2PetLevelStrc* sub_0000000140AC17C0(unsigned char nVersion, int nRecord);   // 0x0000000140AC17C0
// iblis: differs it returns a record, which is used here
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830

// 0x0000000140E2B150
int sub_0000000140E2B150(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nLevel, int nBonus)
{
    D2UnitLevelSettingsStrc tSettings = sub_0000000140C99B60(ptGame, hUnit);
    const D2UnitLevelSettingsStrc& tLevelSettings = tSettings;
    if (nLevel <= 0)
    {
        int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
        nLevel = nUnitLevel * 3 / 4 + nBonus;
        nLevel = D2_MIN(D2_MAX(nLevel, 1), nUnitLevel);
    }
    if (nLevel)
        STATLIST_SetUnitStat(hPet, 12, nLevel, 0);
    int nRecord = D2_MIN(nLevel, sub_0000000140AC1780(ptGame->gameVersion) - 1);
    D2PetLevelStrc* ptPetLevel = (D2PetLevelStrc*)sub_0000000140AC17C0(ptGame->gameVersion, nRecord);
    if (!ptPetLevel)
        return 0;
    int nDifficulty = D2_MIN(D2_MAX(tLevelSettings.nDifficulty, 0), 2);
    int bExpansion = tLevelSettings.nField08 == GameType::Local && tLevelSettings.nField04 == 0 ? 0 : 1;
    int nDefence = ptPetLevel->anDefence[bExpansion][nDifficulty];
    sub_0000000140912830(hPet, 31, nDefence, 0);
    int nToHit = ptPetLevel->anToHit[bExpansion][nDifficulty];
    sub_0000000140912830(hPet, 19, nToHit, 0);
    return 1;
}
