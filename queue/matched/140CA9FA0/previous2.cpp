// In a terror zone: raises a boss's level to the zone's, and gives another monster the zone's modifier.
struct Object_140ADBD30;
struct Object_140CAB2E0;
struct D2GameStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class D2DataSet : unsigned char
{
    Classic = 1
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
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
struct D2MonUModTxt;
struct D2MonsterLevelOverrideStrc
{
    char _unk0x00[0x18];
    int nLevels;                            // 0x18
    void* ap20[3];                          // 0x20

    D2MonsterLevelOverrideStrc();   // 0x0000000140A04F50
};
typedef void (*UModFunction)(UNIT*, int, int);
extern UModFunction gapfnAuraEnchanted[];   // 0x00000001499CFDD0
// iblis: differs the records it takes are written out in this unit
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
const int& sub_0000000140502C70(const int& nValue, const int& nLowest, const int& nHighest);   // 0x0000000140502C70
// iblis: differs it is a clamp on numbers
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800
void sub_0000000140E04850(void*, void*);   // 0x0000000140E04850
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D8A7C0(D2GameStrc* ptGame, int nLevelId);   // 0x0000000140D8A7C0
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
bool sub_0000000140CA97F0(void*, unsigned char);   // 0x0000000140CA97F0
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int MONSTERUNIQUE_CanAssignUMod(UNIT* hUnit, D2MonUModTxt* ptUModTxt, int bExpansion);   // 0x0000000140CAB3E0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140CBDAE0(unsigned char, int);   // 0x0000000140CBDAE0
void sub_0000000140CA9D20(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20

// 0x0000000140CA9FA0
void MONSTERUNIQUE_ApplyTerrorZone(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, unsigned short wFlags)
{
    if (!hRoom)
        return;
    bool bApply = true;
    bool bUnique = wFlags & 0x300 || sub_0000000140A80E70(hUnit, 1);
    bool bBoss = sub_0000000140ADBD30(nullptr, hUnit) ? true : false;
    int nLevelId = RoomGetLevelID(hRoom);
    if (bBoss && !bUnique)
    {
        int nZoneLevel = sub_0000000140D8A3C0((D2GameStrc*)ptGame, nLevelId, ptGame->bDifficultyLevel, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic) + 3;
        int nOldLevel = StatsGetCurrentStat(hUnit, 12, 0);
        int nHighest = D2_MAX(nZoneLevel, nOldLevel);
        int nLevel = sub_0000000140502C70(nOldLevel + 3, nOldLevel, nHighest);
        D2MonsterLevelOverrideStrc tOverride;
        if (sub_0000000140E04800(hUnit, &tOverride))
        {
            int nLevels = nLevel - nOldLevel;
            tOverride.nLevels = nLevels;
            sub_0000000140E04850(hUnit, &tOverride);
        }
        STATLIST_SetUnitStat(hUnit, 12, nLevel, 0);
    }
    if (!bBoss && !bUnique)
    {
        int nUMod = sub_0000000140D8A7C0(ptGame, nLevelId);
        if (nUMod > 0 && nUMod < DataTablesGetNumMonUniqueMods(ptGame->gameVersion) && !sub_0000000140CA97F0(hUnit, nUMod))
        {
            const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
            if (MONSTERUNIQUE_CanAssignUMod(hUnit, (D2MonUModTxt*)sub_0000000140CBDAE0(ptGame->gameVersion, nUMod), gameCreateInfo.bVersion != GameVersion::Original))
            {
                if (nUMod == 30 && !bUnique && gapfnAuraEnchanted[1])
                    gapfnAuraEnchanted[1](hUnit, 1, 0);
                sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, nUMod, 0);
            }
        }
    }
}
