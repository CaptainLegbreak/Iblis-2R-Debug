// Starting point from Iblis-2R, Release 0x140344F90 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2BitBufferStrc
{
    unsigned char* pBuffer;
};
struct D2GameStrc
{
    char unk0x00[0x104];
    unsigned char nSlot;                    // 0x104
    char unk0x105;
    unsigned char nItemsTxtVersion;         // 0x106
};
struct D2ClientStrc;
struct D2PlayerDataStrc
{
    char unk0x00[0xF0];
    D2ClientStrc* pClient;                  // 0xF0
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char unk0x04[0x10 - 0x04];
    D2PlayerDataStrc* pPlayerData;          // 0x10
};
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
void sub_0000000140C833A0(D2ClientStrc* pClient, int nValue, int nSlot);   // 0x0000000140C833A0

// Returns the client of a player unit, or null for anything else.
inline D2ClientStrc* GetPlayerClient(D2UnitStrc* pUnit)
{
    if (pUnit && pUnit->dwUnitType == 0)
        return pUnit->pPlayerData->pClient;
    return nullptr;
}

// QUESTRECORD_GetQuestState and QUESTRECORD_SetQuestState, inlined across files by LTCG.
inline int QUESTRECORD_GetQuestState(D2BitBufferStrc* pQuestFlags, int nQuest, int nState)
{
    static const int gnMasks[8] = { 1, 2, 4, 8, 16, 32, 64, 128 };
    const int nBit = nQuest * 16 + nState;
    return (pQuestFlags->pBuffer[nBit >> 3] & gnMasks[nBit & 7]) != 0;
}

inline void QUESTRECORD_SetQuestState(D2BitBufferStrc* pQuestFlags, int nQuest, int nState)
{
    static const int gnMasks[8] = { 1, 2, 4, 8, 16, 32, 64, 128 };
    const int nBit = nQuest * 16 + nState;
    pQuestFlags->pBuffer[nBit >> 3] |= gnMasks[nBit & 7];
}

// Quest 40: for a player in a level of act value 4 whose quest has neither its first nor second state set,
// sets states 0 and 13 and calls 0x1402E9FE0 for the player's client with 5.
// 0x0000000140E17C90
void sub_0000000140E17C90(D2GameStrc* pGame, D2UnitStrc* pPlayer, void* pArg)
{
    D2BitBufferStrc* pQuestFlags = sub_0000000140BC9360(pGame, pPlayer);
    D2_ASSERT(pQuestFlags);
    if (QUESTRECORD_GetQuestState(pQuestFlags, 40, 0) || QUESTRECORD_GetQuestState(pQuestFlags, 40, 1))
        return;
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pPlayer);
    if (!pRoom)
        return;
    int nLevelId = pRoom->data->level->id;
    if (!nLevelId)
        return;
    if (DATATBLS_GetActFromLevel(pGame->nItemsTxtVersion, nLevelId) != 4)
        return;
    QUESTRECORD_SetQuestState(pQuestFlags, 40, 0);
    QUESTRECORD_SetQuestState(pQuestFlags, 40, 13);
    int nSlot = pGame->nSlot;
    D2ClientStrc* pClient = GetPlayerClient(pPlayer);
    sub_0000000140C833A0(pClient, 5, nSlot);
}
