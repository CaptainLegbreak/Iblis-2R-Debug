// Starting point from Iblis-2R, Release 0x140344430 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
typedef unsigned char uint8_t;
struct D2GameStrc;
struct D2UnitStrc;
struct D2BitBufferStrc
{
    uint8_t* pBuffer;                       // 0x00
};
struct D2QuestTargetStrc
{
    char unk0x00[0x0C];
    int nState;                             // 0x0C
};
struct D2QuestCallbackArgStrc
{
    D2GameStrc* pGame;                      // 0x00
    D2QuestTargetStrc* pTarget;             // 0x08
    D2UnitStrc* pPlayer;                    // 0x10
};
D2BitBufferStrc* sub_0000000140BC9360(D2GameStrc* pGame, D2UnitStrc* pPlayer);   // 0x0000000140BC9360
struct Unit;
void sub_0000000140DA10B0(void* unused,Unit* player,Unit* unit,unsigned short message);   // 0x0000000140DA10B0

inline int QUESTRECORD_GetQuestState(D2BitBufferStrc* pQuestFlags, int nQuest, int nState)
{
    static const int gnMasks[8] = { 1, 2, 4, 8, 16, 32, 64, 128 };
    const int nBit = nQuest * 16 + nState;
    return (pQuestFlags->pBuffer[nBit >> 3] & gnMasks[nBit & 7]) != 0;
}

// For a player whose quest 39 has state 0 but not state 4, passes string 20169 on.
// 0x0000000140E0C260
int sub_0000000140E0C260(D2QuestCallbackArgStrc* pArg)
{
    if (pArg->pTarget && pArg->pTarget->nState)
        return 0;
    D2BitBufferStrc* pQuestFlags = sub_0000000140BC9360(pArg->pGame, pArg->pPlayer);
    D2_ASSERT(pQuestFlags);
    if (!QUESTRECORD_GetQuestState(pQuestFlags, 39, 0))
        return 0;
    pQuestFlags = sub_0000000140BC9360(pArg->pGame, pArg->pPlayer);
    D2_ASSERT(pQuestFlags);
    if (QUESTRECORD_GetQuestState(pQuestFlags, 39, 4))
        return 0;
    sub_0000000140DA10B0((void*)pArg->pGame, (Unit*)pArg->pPlayer, (Unit*)pArg->pTarget, 20169);
    return 1;
}
