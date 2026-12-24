// Starting point from Iblis-Resurrected, ReleaseAssert 0x140447B80 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C18790  Source/D2Game/Monster/MonsterMode.cpp
// D2R monster death drop (D2MOO, MIT, for the classic part: the quest treasure class of MONSTERMODE's drop): picks
// the monster's treasure class for the unit's level settings, swaps in the quest treasure class while the killer
// (or the player a killing pet belongs to) has not finished the monster's quest, and drops from it.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;
struct D2StatListStrc;
struct D2BitBufferStrc;

struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;                       // +0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                          // +0x106
};

struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    D2BitBufferStrc* pQuestData[3];                  // +0x40
};

struct D2MonStatsTxt
{
    char _unk0x00[0xC0];
    unsigned short wTreasureClass[3][8];             // +0xC0
    unsigned char nTCQuestId;                        // +0xF0
    unsigned char nTCQuestCP;                        // +0xF1
};

struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;                   // +0x00
    unsigned char nDataSet = 0;                      // +0x01
    int nField04 = 0;                                // +0x04
    unsigned char nField08 = 0;                      // +0x08
};

struct sub_0000000140446E80_Params
{
    char _unk0x00[0x8];
    D2UnitStrc* hUnit;                               // +0x08
    void* pArg;                                      // +0x10
};

D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* hUnit);   // 0x00000001409F7870
int DUNGEON_GetLevelIdFromRoom(D2ActiveRoomStrc* hRoom);   // 0x000000014090C630
unsigned char sub_0000000143E2B5C8_Unknown(unsigned char nDataSet, int nLevelId);
int UNITS_GetUnitClassId(D2UnitStrc* hUnit, const char*, int);   // 0x00000001409F3E10
const D2MonStatsTxt* DATATBLS_GetMonStatsTxtRecord(unsigned char nDataSet, int nClassId);   // 0x00000001403A85A0
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc* pGame, D2UnitStrc* hUnit);   // 0x0000000140C99B60
int sub_0000000140C09330(D2UnitStrc* hUnit, int nLevelId);   // 0x0000000140C09330
bool sub_00000001403AF200(D2UnitStrc* hUnit);
unsigned short sub_0000000143E2B45A_Unknown(D2GameStrc* pGame, D2UnitStrc* hUnit, int nDifficulty, bool bTerrorized);
int UNITS_GetUnitType(D2UnitStrc* hUnit);   // 0x00000001409F3CD0
D2UnitStrc* AIGENERAL_GetAiOwner(D2UnitStrc* hUnit);
int sub_0000000140335DF0(D2UnitStrc* hUnit);
D2StatListStrc* sub_0000000140912C50(D2UnitStrc* hUnit, int nFlag);   // 0x0000000140912C50
int sub_00000001402F6E30(D2StatListStrc* pStatList);
int sub_00000001402F6E20(D2StatListStrc* pStatList);
D2UnitStrc* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* hUnit);   // 0x00000001409F37A0
int QUESTRECORD_GetQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState);   // 0x00000001409A5180
void* sub_0000000140441300(D2GameStrc* pGame, D2UnitStrc* hUnit, D2UnitStrc* pKiller, unsigned short nTreasureClass, int nArg5, int nLevel, int nMode, void* pArg8, void* pArg9, int nArg10);

static __forceinline D2UnitStrc* MONSTERMODE_GetSummoner(D2GameStrc* pGame, D2UnitStrc* hUnit)
{
    D2UnitStrc* pOwner = AIGENERAL_GetAiOwner(hUnit);
    if (sub_0000000140335DF0(hUnit))
    {
        D2StatListStrc* pStatList = sub_0000000140912C50(hUnit, 0x800);
        if (pStatList)
        {
            const int nOwnerType = sub_00000001402F6E30(pStatList);
            const int nOwnerGUID = sub_00000001402F6E20(pStatList);
            pOwner = SUNIT_GetServerUnit(pGame, nOwnerType, nOwnerGUID);
        }
    }

    return pOwner;
}

static __forceinline D2UnitStrc* MONSTERMODE_GetKillerPlayer(D2GameStrc* pGame, D2UnitStrc* pKiller)
{
    if (UNITS_GetUnitType(pKiller) != 0)
    {
        D2UnitStrc* pOwner = MONSTERMODE_GetSummoner(pGame, pKiller);
        if (pOwner)
        {
            pKiller = pOwner;
        }
    }

    return pKiller;
}

// 0x0000000140C18790
void* sub_0000000140C18790(D2GameStrc* pGame, D2UnitStrc* hUnit, int nMode, sub_0000000140446E80_Params* pParams)
{
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hUnit);
    D2ActiveRoomStrc* hRoom = UNITS_GetRoom(hUnit);
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hRoom);
    const int nLevelId = DUNGEON_GetLevelIdFromRoom(hRoom);
    sub_0000000143E2B5C8_Unknown(pGame->nDataSet, nLevelId);
    const D2MonStatsTxt* ptMonsterStats = DATATBLS_GetMonStatsTxtRecord(pGame->nDataSet, static_cast<short>(UNITS_GetUnitClassId(hUnit, __FILE__, __LINE__)));
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(ptMonsterStats);
    D2UnitLevelSettingsStrc tSettings;
    tSettings = sub_0000000140C99B60(pGame, hUnit);
    const int nDifficulty = tSettings.nDifficulty;
    const int nLevel = sub_0000000140C09330(hUnit, nLevelId);
    unsigned short nTreasureClass = sub_0000000143E2B45A_Unknown(pGame, hUnit, nDifficulty, sub_00000001403AF200(hUnit));
    if (ptMonsterStats->nTCQuestId > 0 && ptMonsterStats->wTreasureClass[nDifficulty][3] > 0 && pParams)
    {
        D2UnitStrc* pKiller = static_cast<D2UnitStrc*>(pParams->pArg);
        if (pKiller)
        {
            pKiller = MONSTERMODE_GetKillerPlayer(pGame, pKiller);
            if (UNITS_GetUnitType(pKiller) == 0)
            {
                D2BitBufferStrc* pQuestFlags = UNITS_GetPlayerData(pKiller)->pQuestData[pGame->nDifficulty];
                if (pQuestFlags
                    && QUESTRECORD_GetQuestState(pQuestFlags, ptMonsterStats->nTCQuestId, 15) != 1
                    && QUESTRECORD_GetQuestState(pQuestFlags, ptMonsterStats->nTCQuestId, 1) != 1
                    && QUESTRECORD_GetQuestState(pQuestFlags, ptMonsterStats->nTCQuestId, 0) != 1
                    && QUESTRECORD_GetQuestState(pQuestFlags, ptMonsterStats->nTCQuestId, ptMonsterStats->nTCQuestCP) != 1)
                {
                    nTreasureClass = ptMonsterStats->wTreasureClass[nDifficulty][3];
                }
            }
        }
    }

    return sub_0000000140441300(pGame, hUnit, static_cast<D2UnitStrc*>(pParams->pArg), nTreasureClass, 0, nLevel, nMode, nullptr, nullptr, 0);
}
