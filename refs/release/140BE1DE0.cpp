// Starting point from Iblis-2R, Release 0x1402C6D20 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2PlayerDataStrc
{
    char unk0x00[0xA0];
    int nValueA0;                           // 0xA0
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char unk0x04[0x10 - 0x04];
    D2PlayerDataStrc* pPlayerData;          // 0x10
};

// Returns the value at +0xA0 of a player unit's player data, halting when the unit is missing, not a player or has no player data.
// 0x0000000140BE1DE0
int sub_0000000140BE1DE0(D2UnitStrc* hPlayer)
{
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hPlayer);
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(ptPlayerInfo);
    D2_ASSERT(hPlayer->pPlayerData);
    return hPlayer->pPlayerData->nValueA0;
}
