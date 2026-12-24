// Starting point from Iblis-2R, Release 0x1403EB8F0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2GameStrc;
struct D2UnitStrc;
struct D2BitBufferStrc
{
    unsigned char* pBuffer;
};
D2BitBufferStrc* sub_0000000140BC9360(D2GameStrc* pGame, D2UnitStrc* pPlayer);   // 0x0000000140BC9360
void sub_000000014031C300(D2GameStrc* pGame, D2UnitStrc* pPlayer, char nValue);

// QUESTRECORD_GetQuestState, inlined across files by LTCG.
inline int QUESTRECORD_GetQuestState(D2BitBufferStrc* pQuestFlags, int nQuest, int nState)
{
    static const int gnMasks[8] = { 1, 2, 4, 8, 16, 32, 64, 128 };
    const int nBit = nQuest * 16 + nState;
    return (pQuestFlags->pBuffer[nBit >> 3] & gnMasks[nBit & 7]) != 0;
}

// Quest 17: calls 0x14031C300 with 0xF unless its first or last state flag is set and neither state 13 nor 14 is.
// 0x0000000140F34AD0
int sub_0000000140F34AD0(D2GameStrc* pGame, D2UnitStrc* pPlayer)
{
    D2BitBufferStrc* pQuestFlags = sub_0000000140BC9360(pGame, pPlayer);
    D2_ASSERT(pQuestFlags);
    if ((QUESTRECORD_GetQuestState(pQuestFlags, 17, 0) || QUESTRECORD_GetQuestState(pQuestFlags, 17, 15))
        && !QUESTRECORD_GetQuestState(pQuestFlags, 17, 13) && !QUESTRECORD_GetQuestState(pQuestFlags, 17, 14))
        return 0;
    sub_000000014031C300(pGame, pPlayer, 0xF);
    return 0;
}
