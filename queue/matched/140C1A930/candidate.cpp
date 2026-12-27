// A monster starts to stand: how long it does depends on its difficulty.
#include "D2Common/CmnAccess.h"

struct Game;
struct Local;
struct Object_140C9B2D0;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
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
struct D2ModeChangeStrc
{
    int n00;                                // 0x00
    UNIT* hUnit;                            // 0x08
};
struct D2MonStatsTxt
{
    char _unk0x00[0x8A];
    unsigned char anAIDelay[3];             // 0x8A
};

GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int SUNIT_SetCombatMode(Object_140C9B2D0*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140C1A930
int MONSTERMODE_StartNeutral(D2GameStrc* ptGame, D2ModeChangeStrc* ptModeChange)
{
    UNIT* hUnit = ptModeChange->hUnit;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    SUNIT_SetCombatMode((Object_140C9B2D0*)ptGame, hUnit, 1);
    if (sub_0000000140C94950(ptGame, hUnit, 2, 0) > ptGame->nFrame)
        return 1;
    if (StatsGetState_1409D1C80(hUnit, 21))
    {
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 2, ptGame->nFrame + 45, 0, 0, 0);
    }
    else
    {
        D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
        if (ptMonsterStats)
        {
            int nDelay;
            if (gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0)
                nDelay = ptMonsterStats->anAIDelay[0];
            else
                nDelay = ptMonsterStats->anAIDelay[gameCreateInfo.bDifficultyLevel];
            if (nDelay <= 0)
                nDelay = 15;
            EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 2, ptGame->nFrame + nDelay, 0, 0, 0);
        }
    }
    return 1;
}
