// Takes experience from a player who died, as much as the difficulty asks for, but never a level.
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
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
struct D2GameCreateInfoStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    GameVersion nVersion = GameVersion::Classic;   // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
D2GameCreateInfoStrc sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the records it takes are written out in this unit
struct D2DifficultyLevelsTxt
{
    char _unk0x000[0x8];
    unsigned int nDeathExpPenalty;          // 0x008
};

D2DifficultyLevelsTxt* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
unsigned int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
// iblis: differs the records it takes are written out in this unit
void ClientSetExpLoss(D2ClientStrc*, int);   // 0x0000000140C836E0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit

// 0x0000000140BE3EB0
void PLAYER_ApplyDeathExperienceLoss(D2GameStrc* ptGame, UNIT* hPlayer)
{
    const D2GameCreateInfoStrc& tInfo = sub_0000000140C99B60(ptGame, hPlayer);
    D2DifficultyLevelsTxt* ptDifficulty = DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, tInfo.nDifficulty);
#line 978 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    int nClass = UnitGetClassEx(hPlayer, __FILE__, __LINE__);
    int nLevel = StatsGetCurrentStat(hPlayer, 12, 0);
    if (nLevel > 1)
    {
        unsigned int nThreshold = DATATBLS_GetLevelThreshold(ptGame->gameVersion, nClass, nLevel - 1);
        unsigned int nNextThreshold = DATATBLS_GetLevelThreshold(ptGame->gameVersion, nClass, nLevel);
        unsigned int nLevelExp = nNextThreshold - nThreshold;
        unsigned int nExp = StatsGetCurrentStat(hPlayer, 13, 0);
        int nLoss = nLevelExp * ptDifficulty->nDeathExpPenalty / 100;
        if (nLoss)
        {
            nExp -= nLoss;
            if (nExp <= nThreshold)
            {
                nLoss -= nThreshold - nExp;
                if (nLoss < 0)
                    nLoss = 0;
                nExp = nThreshold;
            }
            ClientSetExpLoss(UnitGetClient(hPlayer), nLoss);
            STATLIST_SetUnitStat(hPlayer, 13, nExp, 0);
        }
    }
}
