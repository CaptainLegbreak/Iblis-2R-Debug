// Starting point from Iblis-Resurrected, ReleaseAssert 0x140429090 (another build of the same source): right about what the function does, not about Debug's exact form.
// Debug.cpp: the quest data of a player unit (type, id) in the first game, for the game's difficulty.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2BitBufferStrc;

struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;                       // +0x104
};

struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    D2BitBufferStrc* pQuestData[3];                  // +0x40
};

D2GameStrc* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
D2UnitStrc* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit);   // 0x00000001409F37A0

// 0x0000000140BC4DB0
D2BitBufferStrc* sub_0000000140BC4DB0(int nUnitType, int nUnitGUID)
{
    D2GameStrc* pGame = sub_0000000140B9AAF0();
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT(ptGame);
    if (!pGame)
    {
        return nullptr;
    }
    return UNITS_GetPlayerData(SUNIT_GetServerUnit(pGame, nUnitType, nUnitGUID))->pQuestData[pGame->nDifficulty];
}
