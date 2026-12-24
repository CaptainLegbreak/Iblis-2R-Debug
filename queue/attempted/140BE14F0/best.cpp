// From Iblis-Codex's PLAYER_Create (1.14d 0x005348C0, Source/D2Game/PLAYER/Player.cpp). D2R sets the unit id and
// flags through accessors, has no memory pool and no arena unit; PLAYER_CreatePlayerIntros is inlined.
#include "D2Assert.h"

struct D2GameStrc;
struct D2UnitStrc;
struct D2PlayerIntroStrc;

struct D2PlayerDataStrc
{
    unsigned char unk0x00[0xA8];
    D2PlayerIntroStrc* pPlayerIntro[3];              // +0xA8
    unsigned int dwBoughtItemId;                     // +0xC0
};

typedef void (*STATLISTCALLBACK)(D2GameStrc*, D2UnitStrc*, D2UnitStrc*, int, int, int);

void sub_00000001409F3DB0(D2UnitStrc* pUnit, int nUnitGUID);   // 0x00000001409F3DB0
void sub_00000001409F47E0(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F47E0
void sub_00000001409F4720(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4720
void sub_00000001409F4780(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4780
void INVENTORY_AllocInventory(D2UnitStrc* pUnit);   // 0x0000000140A6A5A0
void SKILLS_AllocSkillList(D2UnitStrc* pUnit);   // 0x00000001409F5DC0
void SKILLS_InitSkillList(D2UnitStrc* pUnit);   // 0x00000001409D4710
void STATLIST_AllocStatListEx(D2UnitStrc* pUnit, unsigned char nFlags, STATLISTCALLBACK pfCallback, D2GameStrc* pGame);   // 0x0000000140910DA0
void D2GAME_ITEMMODE_ServerStatlistCallback(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pItem, int nStat, int nOldValue, int nNewValue);   // 0x0000000140C61690
void UNITS_AllocPlayerData(D2UnitStrc* pUnit);   // 0x00000001409FC160
D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit);   // 0x00000001409F37A0
D2PlayerIntroStrc* PLRINTRO_Create(D2GameStrc* pGame);
void SUNIT_InitClientInPlayerData(D2UnitStrc* pUnit, int a2);   // 0x0000000140C99860
void D2GAME_DeleteTimersOnUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C94D70
void PLAYERPETS_AllocPetList(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140D76740
void SUNIT_SetAlignment(D2UnitStrc* pUnit, unsigned char nAlignment, int a3);   // 0x0000000140C9E540

static void PLAYER_CreatePlayerIntros(D2GameStrc* pGame, D2UnitStrc* hUnit)
{
    D2PlayerDataStrc* pPlayerData = UNITS_GetPlayerData(hUnit);
    if (pPlayerData)
    {
        for (int i = 0; i < 3; ++i)
        {
            pPlayerData->pPlayerIntro[i] = PLRINTRO_Create(pGame);
        }
        pPlayerData->dwBoughtItemId = 0;
    }
}

// 0x0000000140BE14F0
void PLAYER_Create(D2GameStrc* pGame, D2UnitStrc* hUnit, int nPlayerGUID)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hUnit);

    sub_00000001409F3DB0(hUnit, nPlayerGUID);
    sub_00000001409F47E0(hUnit, 1);
    sub_00000001409F4720(hUnit, 1);
    sub_00000001409F4780(hUnit, 1);

    INVENTORY_AllocInventory(hUnit);

    SKILLS_AllocSkillList(hUnit);
    SKILLS_InitSkillList(hUnit);

    STATLIST_AllocStatListEx(hUnit, 0, D2GAME_ITEMMODE_ServerStatlistCallback, pGame);
    UNITS_AllocPlayerData(hUnit);
    PLAYER_CreatePlayerIntros(pGame, hUnit);

    SUNIT_InitClientInPlayerData(hUnit, 0);
    D2GAME_DeleteTimersOnUnit(pGame, hUnit);
    PLAYERPETS_AllocPetList(pGame, hUnit);
    SUNIT_SetAlignment(hUnit, 2, 1);
}
