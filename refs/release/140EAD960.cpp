// Starting point from Iblis-2R, Release 0x1403B9C90 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2BitBufferStrc
{
    unsigned char* pBuffer;
};
struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
};
struct D2UnitStrc;
struct Level
{
    char unk0x00[0x1F8];
    int id;                                // 0x1F8
};
struct RoomData
{
    char unk0x00[0x90];
    Level* level;                           // 0x90
};
struct D2ActiveRoomStrc
{
    char unk0x00[0x18];
    RoomData* data;                         // 0x18
};
D2BitBufferStrc* sub_0000000140BC9360(D2GameStrc* pGame, D2UnitStrc* pPlayer);   // 0x0000000140BC9360
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
unsigned char DATATBLS_GetActFromLevel(unsigned char nItemsTxtVersion, int nLevelId);   // 0x00000001409A5C40
struct D2QuestEventStrc
{
    unsigned char unk0x00;                  // 0x00
    unsigned char unk0x01;                  // 0x01
};
void sub_000000014031BC90(D2GameStrc* pGame, D2UnitStrc* pUnit, unsigned int dwCode, D2QuestEventStrc* pEvent);

static const int gnQuestStateMasks[8] = { 1, 2, 4, 8, 16, 32, 64, 128 };

inline int QUESTRECORD_GetQuestState(D2BitBufferStrc* pQuestFlags, int nQuest, int nState)
{
    const int nBit = nQuest * 16 + nState;
    return (pQuestFlags->pBuffer[nBit >> 3] & gnQuestStateMasks[nBit & 7]) != 0;
}

inline void QUESTRECORD_SetQuestState(D2BitBufferStrc* pQuestFlags, int nQuest, int nState)
{
    const int nBit = nQuest * 16 + nState;
    pQuestFlags->pBuffer[nBit >> 3] |= gnQuestStateMasks[nBit & 7];
}

__forceinline void QUESTS_RemoveAct2Items(D2GameStrc* pGame, D2UnitStrc* pPlayer)
{
    D2QuestEventStrc tEvent;
    tEvent.unk0x01 = 0;
    sub_000000014031BC90(pGame, pPlayer, ' 1rt', &tEvent);
    tEvent.unk0x01 = 0;
    sub_000000014031BC90(pGame, pPlayer, ' tsh', &tEvent);
    tEvent.unk0x01 = 0;
    sub_000000014031BC90(pGame, pPlayer, ' piv', &tEvent);
    tEvent.unk0x01 = 0;
    sub_000000014031BC90(pGame, pPlayer, ' fsm', &tEvent);
}

// Quest 10: once its first state is set, the player's act 2 quest items ('tr1', 'hst', 'vip', 'msf') go. A player
// in a level of act value 1 loses them too, and gets states 0 and 13.
// 0x0000000140EAD960
void sub_0000000140EAD960(D2GameStrc* pGame, D2UnitStrc* pPlayer, void* pArg)
{
    D2BitBufferStrc* pQuestFlags = sub_0000000140BC9360(pGame, pPlayer);
    D2_ASSERT(pQuestFlags);
    if (QUESTRECORD_GetQuestState(pQuestFlags, 10, 0))
    {
        QUESTS_RemoveAct2Items(pGame, pPlayer);
        return;
    }
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pPlayer);
    if (pRoom && DATATBLS_GetActFromLevel(pGame->nItemsTxtVersion, pRoom->data->level->id) == 1)
    {
        QUESTS_RemoveAct2Items(pGame, pPlayer);
        QUESTRECORD_SetQuestState(pQuestFlags, 10, 0);
        QUESTRECORD_SetQuestState(pQuestFlags, 10, 13);
    }
}
