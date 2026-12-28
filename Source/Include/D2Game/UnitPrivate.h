#pragma once
// What the files of D2Game/Unit share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"

enum class GameVersion : unsigned char { Invalid = 0, Original = 1, First = Original, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2AnimSeqTxt;
struct D2AssertSite;
struct D2BitBufferStrc;
struct D2BucketTable;
struct D2CoordStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2FoundPlaceStrc;
struct D2GambleTableStrc;
struct D2GameNameStrc;
struct D2HireDescStrc;
struct D2HirelingDataStrc;
struct D2HoverTextStrc;
struct D2InactiveMonsterStrc;
struct D2InventoryGridInfoStrc;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct D2ItemPlaceStrc;
struct D2ItemsTable;
struct D2ItemsTxt;
struct D2MapAIStrc;
struct D2MonsterLevelOverrideStrc;
struct D2NpcRecordStrc;
struct D2PlayerDataStrc;
struct D2SkillStrc;
struct D2StatEx;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2UnitLevelSettingsStrc;
struct D2UnitStrc;
struct Game;
struct IAllocator;
struct IAllocator_415AEB00;
struct Object_140347880;
struct Object_140387770;
struct Object_1404C8340;
struct Object_1404CE200;
struct Object_1404CE200_1;
struct Object_14090B1B0;
struct Object_14090DB00;
struct Object_140922940_1;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_1409E9F30;
struct Object_1409F5F90;
struct Object_1409F84E0;
struct Object_140A3EBC0;
struct Object_140A6A060;
struct Object_140A6A6A0;
struct Object_140A7B800;
struct Object_140AE6180;
struct Object_140B19410;
struct Object_140B194B0;
struct Object_140B3BC30;
struct Object_140BC19B0;
struct Object_140C05330;
struct Object_140C1F9A0;
struct Object_140C22F00;
struct Object_140C22F00_1;
struct Object_140C240C0;
struct Object_140C24140;
struct Object_140C25E40;
struct Object_140C2DAE0;
struct Object_140C2DC50;
struct Object_140C2DC50_1;
struct Object_140C2DFC0;
struct Object_140C78580;
struct Object_140C992A0;
struct Object_140C999B0;
struct Object_140C9AB00;
struct Object_140C9B880;
struct Object_140C9CD50;
struct Object_140C9D150;
struct Object_140C9D150_2;
struct Object_140C9E4F0;
struct Object_140C9ED20;
struct Object_140C9EF80;
struct Object_140C9F150_1;
struct Object_140CA1C60;
struct Object_140D0A530;
struct Object_140D76420;
struct Object_140D7DFD0;
struct Object_140D7E210_2;
struct Object_140D7E850_1;
struct Object_140D7F4E0;
struct Object_140D7F4E0_1;
struct Object_140D7F660;
struct Object_140D7FAE0;
struct Object_140D7FAE0_1;
struct Object_140D80980;
struct Object_140D81190;
struct Object_140D812D0;
struct Object_140D81690;
struct Object_140D86140;
struct Object_140D866F0;
struct Object_140D867D0_3;
struct Object_140D8FA10;
struct Object_140DF1520;
struct Object_140DF8EE0;
struct Object_140DF8F60_2;
struct Object_140DF9660;
struct Object_140DFB5C0_1;
struct Object_140DFE130;
struct Object_140DFE130_1;
struct Object_140DFE1A0;
struct Object_140DFE7A0;
struct Object_140DFEDA0;
struct Object_140E00F90;
struct Object_140E770C0_1;
struct Object_140E7F300;
struct Unit;
struct sub_0000000140915D60_Owner;

// Friendly.cpp
int sub_0000000140F2FBF0(void* pArg1, UNIT* hPlayer, void* pArg3);   // 0x0000000140F2FBF0
void sub_0000000140F2FC80(void* pArg1, UNIT* hPlayer, void* pArg3);   // 0x0000000140F2FC80
int sub_0000000140F2FD10(void* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140F2FD10

// Party.cpp
void GAME_InitParty(Object_140D866F0* ptGame);   // 0x0000000140D866F0
void PARTY_FreePartyControl(Object_140D867D0_3* ptGame);   // 0x0000000140D867D0
unsigned short PARTY_CreateParty(D2GameStrc* pArg1);   // 0x0000000140D86930
void PARTY_RemoveParty(D2GameStrc* pArg1, unsigned short nArg2);   // 0x0000000140D86A10
int PARTY_AddPlayerToParty(Object_140C9ED20* pArg1, unsigned short nArg2, UNIT* hPlayer);   // 0x0000000140D86B00
void PARTY_LeaveParty(D2GameStrc* pArg1, UNIT* hPlayer);   // 0x0000000140D86CF0
int PARTY_GetPartyMemberCount(void* pArg1, unsigned short nArg2);   // 0x0000000140D86EC0
int sub_0000000140D86F40(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140D86F40
int PARTY_AddLivingMemberLevelCallback(void* pArg1, void* pArg2);   // 0x0000000140D86F80
void PARTY_IteratePartyMembers(void* pArg1, unsigned short nArg2, void* pArg3, void* pArg4);   // 0x0000000140D86FF0
int sub_0000000140D872D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140D872D0
void PARTY_SynchronizeWithClient(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D87550
unsigned short PARTY_GetPartyIdForUnitOwner(D2GameStrc* ptGame, UNIT* hPlayer);   // 0x0000000140D87620

// PlayerList.cpp
void PLAYERLIST_FreePlayerLists(void* pArg1, UNIT* pArg2);   // 0x0000000140D88A10
void PLAYERLIST_AllocPlayerList(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D88AC0
void PLAYERLIST_IterateCallback_FreePlayerList(void* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140D88C10
void PLAYERLIST_ToggleFlag(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);   // 0x0000000140D88D10
int PLAYERLIST_CheckFlag(void* hPlayer, void* hOther, int nFlag);   // 0x0000000140D88E00
unsigned short PLAYERLIST_GetFlags(void* pArg1, void* pArg2);   // 0x0000000140D88E60
void PLAYERLIST_SetPartyState(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140D88EC0
unsigned short PLAYERLIST_GetPartyState(void* pArg1, void* pArg2);   // 0x0000000140D88F20
void PLAYERLIST_SendPartyState(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140D88F80
void PLAYERLIST_BroadcastFlags(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D89040
void PLAYERLIST_InitializePlayerRelations(void* ptGame, UNIT* hPlayer);   // 0x0000000140D890E0
void PLAYERLIST_ResetPendingPartyInvitations(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D89140
void* PLAYERLIST_GetHostileDelay(void* pArg1, void* pArg2);   // 0x0000000140D89220
void PLAYERLIST_SetHostileDelay(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D89290

// SUnit.cpp
void sub_0000000140C98890(UNIT* pArg1, int nArg2, int nArg3, Game* ptGame, ROOM* hRoom, int nArg6);   // 0x0000000140C98890
void SUNIT_InitSeed(UNIT* pArg1, D2SeedStrc* pArg2);   // 0x0000000140C98D00
void SUNIT_InitItemSeeds(UNIT* pArg1, D2SeedStrc* pArg2);   // 0x0000000140C98DE0
void* sub_0000000140C98E50(int nArg1, int nArg2, int nArg3, int nArg4, D2GameStrc* pArg5, UNIT* pArg6, unsigned short nArg7, int nArg8, int nArg9, void* pArg10);   // 0x0000000140C98E50
void GameFreeUnit(D2GameStrc* ptGame, D2UnitStrc* pArg2);   // 0x0000000140C98F80
void* sub_0000000140C992A0(D2GameStrc* pArg1, Object_140C992A0* pArg2, void* pArg3);   // 0x0000000140C992A0
void UnitSetClient(UNIT* hUnit, void* pArg2);   // 0x0000000140C99860
D2ClientStrc* UnitGetClient(UNIT* pPlayer);   // 0x0000000140C99910
void sub_0000000140C99960(void* pArg1, void* pArg2);   // 0x0000000140C99960
void sub_0000000140C999B0(Object_140C999B0* pArg1, void* pArg2);   // 0x0000000140C999B0
void* SUNIT_GetNextUnitFromList(UNIT* pArg1);   // 0x0000000140C99A20
void sub_0000000140C99A80(UNIT* pArg1, Object_140C9EF80* pArg2, int nArg3);   // 0x0000000140C99A80
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140C99B60
UNIT* SUNIT_GetServerUnit(Object_140C9ED20* ptGame, int nArg2, int nArg3);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc* pArg1, UNIT* hUnit);   // 0x0000000140C99D50
UNIT* SUNIT_GetLastAttacker(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C99DF0
void SUNIT_ClearUpdateData(void* pArg1, UNIT* pArg2);   // 0x0000000140C99E80
void sub_0000000140C9A0D0(D2GameStrc* ptGame);   // 0x0000000140C9A0D0
void sub_0000000140C9A170(D2GameStrc* ptGame, void* hTarget, void* pArg3);   // 0x0000000140C9A170
void SUNIT_AttachSound(UNIT* ptUnit, unsigned short nSoundId, UNIT* pTarget);   // 0x0000000140C9A500
void SUNIT_SynchronizeRoomClients(D2GameStrc* pArg1, UNIT* pArg2, ROOM* pArg3);   // 0x0000000140C9A590
void SUNIT_InitializeAnimation(UNIT* pArg1);   // 0x0000000140C9A960
void sub_0000000140C9AB00(Object_140C9AB00* ptGame, ROOM* pArg2);   // 0x0000000140C9AB00
void SUNIT_ValidateTargetUnit(Object_140C9ED20* ptGame, UNIT* hUnit);   // 0x0000000140C9B0C0
int SUNIT_UpdateUnitPath(void* ptGame, UNIT* pArg2);   // 0x0000000140C9B210
int SUNIT_SetCombatMode(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C9B2D0
UNIT* SUNIT_GetTargetUnit(void* pArg1, void* pArg2);   // 0x0000000140C9B350
void SUNIT_LinkPortalCoordinates(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140C9B3B0
UNIT* SUNIT_GetPortalOwner(Object_140C9ED20* pArg1, UNIT* pArg2);   // 0x0000000140C9B580
void sub_0000000140C9B700(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140C9B700
void sub_0000000140C9B7A0(void* hUnit, void* pArg2);   // 0x0000000140C9B7A0
void* UnitGetEventList(void* hUnit);   // 0x0000000140C9B810
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880* ptGame, int nArg2, void* pArg3, void* pfnIterate);   // 0x0000000140C9B880
void UnitCheckUnitAlloc();   // 0x0000000140C9BB50
void D2GAME_DeletePlayerPerFrameEvents(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140C9BBE0
void SUNIT_ScheduleAnimationEvents(Game* pArg1, UNIT* pArg2);   // 0x0000000140C9BC30
void SUNIT_ResetRecurringModeChangeEvent(void* pArg1, void* pArg2);   // 0x0000000140C9BF50
void SUNIT_RewindAnimationByPercentage(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C9BFB0
void SUNIT_RewindAnimationByFrames(D2GameStrc* pArg1, UNIT* pArg2, int nRollback);   // 0x0000000140C9C310
void D2GAME_SKILLS_RewindSkillEx(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C9C6A0
void sub_0000000140C9C9D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140C9C9D0
void SUNIT_FillUnitInfo(UNIT* pArg1, Object_140C9CD50* ptInfo);   // 0x0000000140C9CD50
void sub_0000000140C9CED0(void* pArg1, void* unit);   // 0x0000000140C9CED0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT* hUnit);   // 0x0000000140C9CF50
void SUNIT_SetTrackedSummonGUID(void* hUnit, int nArg2);   // 0x0000000140C9CFB0
int SUNIT_GetTrackedSummonGUID(UNIT* hUnit);   // 0x0000000140C9D020
void D2GAME_SetSparkChest(void* hUnit, unsigned char nArg2);   // 0x0000000140C9D080
bool D2GAME_CheckIfSparklyChest(UNIT* hUnit);   // 0x0000000140C9D0F0
int SUNIT_GetInteractInfo(void* pArg1, Object_140C9D150_2* pArg2, Object_140C9D150* pArg3);   // 0x0000000140C9D150
void sub_0000000140C9D1B0(void* pArg1, int nArg2, int nArg3);   // 0x0000000140C9D1B0
void sub_0000000140C9D250(void* pArg1);   // 0x0000000140C9D250
void SUNIT_Restore(Game* ptGame, UNIT* hUnit, ROOM* pArg3, int nArg4, int nArg5);   // 0x0000000140C9D2A0
int sub_0000000140C9D7B0(UNIT* hUnit);   // 0x0000000140C9D7B0
int sub_0000000140C9D890(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C9D890
int sub_0000000140C9D9E0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C9D9E0
int sub_0000000140C9DA20(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C9DA20
int SUNIT_CanPetBeTargetedBySkill(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140C9DA60
int SUNIT_CanAllyBeTargetedBySkill(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C9DB50
int SUNIT_AreUnitsAligned(void* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C9DCD0
void SUNIT_EndStun(UNIT* hUnit, int bKeep);   // 0x0000000140C9DDD0
int PlayerTrackMovement_ValidateMove(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, int nX, int nY, int nFlags, int bTeleport);   // 0x0000000140C9DF60
void* sub_0000000140C9E3B0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C9E3B0
unsigned short sub_0000000140C9E490(void* pArg1);   // 0x0000000140C9E490
int sub_0000000140C9E4F0(Object_140C9E4F0* pArg1, int nArg2);   // 0x0000000140C9E4F0
void SUNIT_SetAlignment(UNIT* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000140C9E540
bool sub_0000000140C9E770(void* player);   // 0x0000000140C9E770
bool sub_0000000140C9E810(void* pArg1);   // 0x0000000140C9E810
void* SUNIT_CreatePresetUnit(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, void*, unsigned short nArg9);   // 0x0000000140C9E8B0
int sub_0000000140C9EC90(D2GameStrc* pArg1, int nArg2);   // 0x0000000140C9EC90
void sub_0000000140C9F0D0(unsigned char nArg1, void* pArg2, int nArg3);   // 0x0000000140C9F0D0
void SUNIT_SpawnPresetUnit(void* pArg1, void* pArg2, Object_140C9F150_1* pArg3);   // 0x0000000140C9F150
int PlayerTrackMovement_Reset(void* pArg1, UNIT* hUnit, unsigned char nArg3, int nArg4);   // 0x0000000140C9F590
void* sub_0000000140CA18C0(void* pArg1);   // 0x0000000140CA18C0
void* sub_0000000140CA1C60(Object_140CA1C60* pArg1);   // 0x0000000140CA1C60
void sub_0000000140CA3680(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5);   // 0x0000000140CA3680
int sub_0000000140CA3EE0(int nArg1);   // 0x0000000140CA3EE0

// SUnitDmg.cpp
int SUNITDMG_IsHitSuccessful(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140C1E060
void SUNITDMG_AllocCombat(void* pArg1, UNIT* hAttacker, UNIT* hEnemy, D2DamageStrc* pArg4, unsigned char nArg5);   // 0x0000000140C1E5D0
bool Drain(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5);   // 0x0000000140C1E780
unsigned short SUNITDMG_GetResultFlags(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5, int nArg6);   // 0x0000000140C1EC00
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int bMissile, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_KillMonster(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140C1F650
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C1F9A0* pArg4);   // 0x0000000140C1F9A0
void SUNITDMG_CalculateTotalDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C20A30
void SUNITDMG_FillDamageValues(void* pArg1, UNIT* hAttacker, UNIT* hEnemy, Object_140C25E40* pArg4, int nArg5, unsigned char nArg6);   // 0x0000000140C21650
void* SUNITDMG_GetDamageFromUnits(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140C22720
int SUNITDMG_ApplyDamageBonuses(UNIT* pArg1, int nArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8);   // 0x0000000140C22840
void SUNITDMG_FreeAttackerCombatList(void* pArg1, UNIT* pArg2);   // 0x0000000140C22C80
void SUNITDMG_FreeAttackerDefenderCombatList(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C22DB0
int sub_0000000140C22F00(Object_140C22F00_1* pArg1, Object_140C22F00* pArg2);   // 0x0000000140C22F00
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);   // 0x0000000140C23060
void sub_0000000140C23530(void* pArg1, int nArg2, int nArg3, void* pArg4);   // 0x0000000140C23530
void sub_0000000140C23590(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, D2DamageStrc* pArg6);   // 0x0000000140C23590
void sub_0000000140C236A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C236A0
void sub_0000000140C238B0(void* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C238B0
void sub_0000000140C23980(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C23980
int sub_0000000140C23C10(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C23C10
bool sub_0000000140C23CB0(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140C23CB0
bool sub_0000000140C23D10(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140C23D10
bool sub_0000000140C23D70(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140C23D70
int sub_0000000140C23DD0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6);   // 0x0000000140C23DD0
int sub_0000000140C23E70(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140C23E70
void* sub_0000000140C23EE0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140C23EE0
void SUNITDMG_ScaleDamage(D2DamageStrc* ptDamage, float fScale);   // 0x0000000140C23FC0
void sub_0000000140C240C0(Object_140C240C0* pArg1);   // 0x0000000140C240C0
bool sub_0000000140C24140(Object_140C24140* pArg1);   // 0x0000000140C24140
int sub_0000000140C241D0(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2DamageStrc* pArg5);   // 0x0000000140C241D0
void sub_0000000140C24A90(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4);   // 0x0000000140C24A90
void* sub_0000000140C2D2A0(void* pArg1);   // 0x0000000140C2D2A0
int sub_0000000140C2D6C0(void* pArg1);   // 0x0000000140C2D6C0
void* sub_0000000140C2DAE0(void* pArg1, Object_140C2DAE0* pArg2);   // 0x0000000140C2DAE0
void* Damage_14034DCB0(Object_140C2DC50* pArg1, Object_140C2DC50_1* pArg2);   // 0x0000000140C2DC50
void* sub_0000000140C2DFC0(Object_140C2DFC0* pArg1);   // 0x0000000140C2DFC0

// SUnitEvent.cpp
void SUNITEVENT_FreeEventList(void* pArg1, UNIT* hUnit);   // 0x0000000140E75E40
void* sub_0000000140E75F30(void* pArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8, int nArg9, UNIT* pArg10);   // 0x0000000140E75F30
void SUNITEVENT_Unregister(void* pArg1, UNIT* hUnit, int nArg3, int nArg4);   // 0x0000000140E760B0
int SUNITEVENT_Trigger(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140E76220
unsigned char sub_0000000140E764E0(void* pArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5);   // 0x0000000140E764E0
void* sub_0000000140E76810(void* pArg1);   // 0x0000000140E76810

// SUnitInactive.cpp
void sub_0000000140D80700(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D80700
void GameFree_InactiveUnitLists(Object_140D80980* pArg1);   // 0x0000000140D80980
void SUNITINACTIVE_RestoreInactiveUnits(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D80B00
void SUNITINACTIVE_DeleteSingleListNode(Object_140D81190* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned char nArg4);   // 0x0000000140D81190
void sub_0000000140D812D0(Object_140D812D0* pArg1, unsigned short wType, int nArg3, unsigned char nArg4);   // 0x0000000140D812D0
int sub_0000000140D81420(D2GameStrc* ptGame, void* hRoomNear, int nArg3, int nArg4, short nArg5);   // 0x0000000140D81420
void sub_0000000140D81690(Object_140D81690* pArg1, int nArg2);   // 0x0000000140D81690
D2InactiveMonsterStrc* sub_0000000140D85F10(void* pArg1);   // 0x0000000140D85F10
void* sub_0000000140D85FA0(void* pArg1);   // 0x0000000140D85FA0
int sub_0000000140D860C0(void* pArg1);   // 0x0000000140D860C0
void* sub_0000000140D86140(Object_140D86140* pArg1);   // 0x0000000140D86140

// SUnitMsg.cpp
void SUNITMSG_SendUnitToClient(D2GameStrc* ptGame, UNIT* hUnit, D2ClientStrc* hClient);   // 0x0000000140DED050
void UnitSendRemoveToClient(void* pArg1, void* pArg2);   // 0x0000000140DEDBA0
void sub_0000000140DEDC30(UNIT* pArg1, D2ClientStrc* pArg2);   // 0x0000000140DEDC30
void D2GAME_STATES_SendStates(D2UnitStrc* pUnit, D2ClientStrc* pClient, int bPlayer);   // 0x0000000140DEDCD0
void SUNITMSG_SendOverlay(UNIT* pArg1, void* pArg2);   // 0x0000000140DEDD20
void SUNITMSG_SendHoverText(UNIT* pArg1, D2ClientStrc* pArg2);   // 0x0000000140DEDE30
void SUNITMSG_QueueItemSkillOnUnit(void* pArg1, unsigned int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6);   // 0x0000000140DEE000
void SUNITMSG_QueueItemSkillOnPosition(void* pArg1, unsigned int nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, unsigned char nArg6);   // 0x0000000140DEE0B0
void D2GAME_MERCS_SendStat(UNIT* pArg1, unsigned short nArg2, int nArg3);   // 0x0000000140DEE160
void sub_0000000140DEE230(UNIT* pArg1, unsigned short nArg2, int nArg3, int nArg4);   // 0x0000000140DEE230
void sub_0000000140DEE2F0(void* pArg1, int nArg2, unsigned short nArg3, int nArg4);   // 0x0000000140DEE2F0
void sub_0000000140DEE380(void* pArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140DEE380
void D2GAME_SUNITMSG_FreeUnitMessages(UNIT* pArg1);   // 0x0000000140DEE410
void SUNITMSG_SendQueuedMessages(UNIT* pArg1, D2ClientStrc* pArg2);   // 0x0000000140DEE4A0
void SUNITMSG_QueueSkillEvent(UNIT* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, int nArg6, unsigned char nArg7);   // 0x0000000140DEEBB0
void SUNITMSG_QueueSkillStop(UNIT* pArg1, unsigned int nArg2);   // 0x0000000140DEECE0
void sub_0000000140DEEDD0(void* pArg1, unsigned char nArg2);   // 0x0000000140DEEDD0
void sub_0000000140DEEE70(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140DEEE70
void SUNITMSG_QueueMonsterPrecache(void* pArg1, unsigned short nArg2);   // 0x0000000140DEEF40
void UnitSendStates(UNIT* hUnit, D2ClientStrc* hClient);   // 0x0000000140DEEFB0
void UnitSendStatesChangeEx(UNIT* hUnit, D2ClientStrc* hClient);   // 0x0000000140DEFC30
void* sub_0000000140DF1520(Object_140DF1520* pArg1);   // 0x0000000140DF1520

// SUnitNpc.cpp
void sub_0000000140DF2480(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3);   // 0x0000000140DF2480
int sub_0000000140DF2770(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140DF2770
int sub_0000000140DF2860(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8, unsigned int nArg9, unsigned char nArg10, unsigned char nArg11);   // 0x0000000140DF2860
int SUNITNPC_BuyItem(D2GameStrc* ptGame, UNIT* player, UNIT* hNpc, int nItemGUID, int nInvPage, D2ItemCellStrc tCell, D2ItemPlaceStrc tPlace, unsigned int cost, bool bGamble, bool bFillStack, bool bForce);   // 0x0000000140DF3700
void D2GAME_NPC_RepairItem(void* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140DF5870
int SUNITNPC_HireMercenary(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hNpc, unsigned int nName, unsigned int nCost, int nOldHirelingGUID);   // 0x0000000140DF5990
int sub_0000000140DF63C0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned int nArg5);   // 0x0000000140DF63C0
int sub_0000000140DF68D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, unsigned int nArg6);   // 0x0000000140DF68D0
int sub_0000000140DF7530(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, void* pArg6);   // 0x0000000140DF7530
void sub_0000000140DF7DA0(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DF7DA0
void D2GAME_NPC_AssignMercenary(D2GameStrc* ptGame, UNIT* hPlayer, short nNpcId);   // 0x0000000140DF7E30
void* D2GAME_MERCS_Create(D2GameStrc* pArg1, UNIT* pArg2, unsigned short nArg3, int nArg4, unsigned short nArg5, unsigned int nArg6, int nArg7);   // 0x0000000140DF8450
void sub_0000000140DF88A0(void* pArg1, void* pArg2);   // 0x0000000140DF88A0
int D2GAME_NPC_IsItemInNpcInventory(void* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4, int nArg5);   // 0x0000000140DF8910
void* sub_0000000140DF8B40(UNIT* pArg1, short nArg2, unsigned int nArg3);   // 0x0000000140DF8B40
void* sub_0000000140DF8C70(UNIT* pArg1, int nArg2, unsigned int nArg3);   // 0x0000000140DF8C70
void* sub_0000000140DF8EE0(Object_140DF8EE0* pArg1);   // 0x0000000140DF8EE0
void sub_0000000140DF8F60(UNIT* unit, Object_140DF8F60_2* proxy);   // 0x0000000140DF8F60
bool sub_0000000140DF90D0(UNIT* pArg1);   // 0x0000000140DF90D0
void sub_0000000140DF91D0(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DF91D0
int sub_0000000140DF9430(void* pArg1);   // 0x0000000140DF9430
int sub_0000000140DF9530(D2GameStrc* pArg1, short nArg2, int* pArg3, int* pArg4);   // 0x0000000140DF9530
void sub_0000000140DF9660(Object_140D7E850_1* pArg1, unsigned short nArg2, Object_140DF9660* pArg3);   // 0x0000000140DF9660
void* D2GAME_NPC_GenerateStoreItem(void* hNPC, unsigned int nArg2, D2GameStrc* ptGame, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140DF98E0
int SUNITNPC_RollStoreItemQuality(void* pArg1, int nArg2, int nArg3);   // 0x0000000140DFA1F0
void D2GAME_NPC_FillStoreInventory(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DFA270
void sub_0000000140DFA940(void* pArg1, void* pArg2);   // 0x0000000140DFA940
void sub_0000000140DFAAD0(Object_140D7E850_1* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4);   // 0x0000000140DFAAD0
int SUNITNPC_SpendGold(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140DFAD30
void SUNITNPC_DecreaseSkillQuantity(UNIT* pArg1, unsigned int nArg2, int nArg3);   // 0x0000000140DFADF0
void sub_0000000140DFB5C0(void* pArg1, unsigned short nArg2, Object_140DFB5C0_1* pArg3);   // 0x0000000140DFB5C0
void sub_0000000140DFB6D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140DFB6D0
void sub_0000000140DFB910(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140DFB910
void D2GAME_NPC_HealPlayer(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140DFB9B0
void* sub_0000000140DFE130(Object_140DFE130* pArg1, Object_140DFE130_1* pArg2, void* pArg3);   // 0x0000000140DFE130
void* sub_0000000140DFE1A0(Object_140DFE1A0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DFE1A0
void* sub_0000000140DFE250(void* pArg1, void* pArg2);   // 0x0000000140DFE250
void sub_0000000140DFE7A0(Object_140DFE7A0* pArg1, void* pArg2);   // 0x0000000140DFE7A0
void* sub_0000000140DFEA00(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DFEA00
void* sub_0000000140DFEDA0(Object_140DFEDA0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DFEDA0
void* sub_0000000140DFF2D0(void* pArg1, unsigned char nArg2);   // 0x0000000140DFF2D0
void sub_0000000140E00F90(Object_140E00F90* pArg1);   // 0x0000000140E00F90

// SUnitProxy.cpp
void GAME_InitMonsterData(Object_140D7DFD0* pArg1);   // 0x0000000140D7DFD0
void sub_0000000140D7E210(Object_140D7E210_2* pArg1);   // 0x0000000140D7E210
void* sub_0000000140D7E2A0(D2GameStrc* pArg1, unsigned short nArg2);   // 0x0000000140D7E2A0
void sub_0000000140D7E2E0(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140D7E2E0
void sub_0000000140D7E550(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D7E550
void sub_0000000140D7E670(void* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4);   // 0x0000000140D7E670
int sub_0000000140D7E7D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140D7E7D0
void* sub_0000000140D7E850(Object_140D7E850_1* pArg1);   // 0x0000000140D7E850
D2NpcRecordStrc* sub_0000000140D7E880(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D7E880
void* SUNITPROXY_GetNpcRecordFromClassId(void* pArg1, short mc, void* pArg3);   // 0x0000000140D7E8D0
void sub_0000000140D7E9C0(void* pArg1, D2NpcRecordStrc* pArg2, void* pArg3);   // 0x0000000140D7E9C0
void* sub_0000000140D7F4E0(Object_140D7F4E0_1* pArg1, void* pArg2, Object_140D7F4E0* pArg3, unsigned char nArg4);   // 0x0000000140D7F4E0
void* sub_0000000140D7F660(Object_140D7F660* pArg1, void* pArg2);   // 0x0000000140D7F660
void* sub_0000000140D7FAE0(Object_140D7FAE0* pArg1, Object_140D7FAE0_1* pArg2);   // 0x0000000140D7FAE0

// outside the folder
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000140336850();   // 0x0000000140336850
void* sub_0000000140345250(void*);   // 0x0000000140345250
int sub_0000000140347880(Object_140347880*);   // 0x0000000140347880
void* sub_0000000140387010(void*);   // 0x0000000140387010
void Member_14006EFD0(D2BucketTable*);   // 0x0000000140387190
void* sub_0000000140387770(Object_140387770*);   // 0x0000000140387770
void sub_00000001403A6290(void*);   // 0x00000001403A6290
int sub_00000001403A9410(unsigned char, int);   // 0x00000001403A9410
const int& sub_00000001403BE2E0(const int&, const int&);   // 0x00000001403BE2E0
const int& sub_00000001403BE3A0(const int&, const int&);   // 0x00000001403BE3A0
bool sub_00000001403EB5F0(void*, void*);   // 0x00000001403EB5F0
void* sub_000000014048CC30(void*);   // 0x000000014048CC30
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void* sub_00000001404C74F0(void*);   // 0x00000001404C74F0
void* sub_00000001404C8340(Object_1404C8340*);   // 0x00000001404C8340
void sub_00000001404C8680(void*);   // 0x00000001404C8680
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404C8C30(void*);   // 0x00000001404C8C30
void sub_00000001404CD9E0(void*);   // 0x00000001404CD9E0
void sub_00000001404CE200(Object_1404CE200*, Object_1404CE200_1*);   // 0x00000001404CE200
void* Get(void*);   // 0x00000001404CE340
bool sub_0000000140546760(D2AssertSite*, void* const&);   // 0x0000000140546760
void* csprintf(void*, void*, ...);   // 0x0000000140547950
void* sub_000000014054C340(void*);   // 0x000000014054C340
void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_0000000140638720(void*);   // 0x0000000140638720
void* sub_000000014068C050(void*);   // 0x000000014068C050
void* sub_000000014070C780(void*);   // 0x000000014070C780
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_000000014090B1B0(unsigned char, Object_14090B1B0*, int, void**);   // 0x000000014090B1B0
void* DUNGEON_GetRoomCoordinates(ROOM*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
void* sub_000000014090C190(void*);   // 0x000000014090C190
void* DUNGEON_GetRoomFromAct(void*);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* sub_000000014090CB40(unsigned char, void*, int, int);   // 0x000000014090CB40
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
void sub_000000014090DB00(Object_14090DB00*);   // 0x000000014090DB00
void sub_000000014090DB40(void*);   // 0x000000014090DB40
void sub_000000014090DCB0(void*, void*, void*);   // 0x000000014090DCB0
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
void* sub_000000014090E170(void*);   // 0x000000014090E170
void* sub_0000000140910040(void*, void*);   // 0x0000000140910040
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
void* sub_0000000140911CF0(UNIT*, int, int, int, int, int);   // 0x0000000140911CF0
int sub_0000000140911FB0(UNIT*, int);   // 0x0000000140911FB0
void sub_00000001409120C0(void*, int, void*);   // 0x00000001409120C0
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_00000001409135D0(UNIT*);   // 0x00000001409135D0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int sub_0000000140913800(void*);   // 0x0000000140913800
void sub_0000000140913890(UNIT*);   // 0x0000000140913890
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
void sub_00000001409149A0(D2StatListStrc*, int);   // 0x00000001409149A0
int sub_0000000140914A00(void*);   // 0x0000000140914A00
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void sub_0000000140914C00(void*, int);   // 0x0000000140914C00
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x0000000140914C60
void sub_0000000140914CC0(void*, int);   // 0x0000000140914CC0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
int sub_00000001409154B0(unsigned char, void*, int);   // 0x00000001409154B0
int StatsGetStatsInList(void*, D2StatEx*, int);   // 0x00000001409156D0
void sub_0000000140915950(void*, void*);   // 0x0000000140915950
void* sub_0000000140915D10(void*);   // 0x0000000140915D10
int sub_0000000140915D60(sub_0000000140915D60_Owner*, int);   // 0x0000000140915D60
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
void* sub_00000001409226A0(void*);   // 0x00000001409226A0
void* sub_0000000140922940(Object_140922940_1*);   // 0x0000000140922940
void* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
int DATATBLS_GetCurrentLevelFromExp(unsigned char, int, unsigned int);   // 0x0000000140924CB0
int sub_0000000140924DB0(unsigned char, int);   // 0x0000000140924DB0
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void sub_00000001409414C0(unsigned char*, unsigned char*, unsigned char*);   // 0x00000001409414C0
void* sub_0000000140945410(void*);   // 0x0000000140945410
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int sub_000000014095E940(unsigned char, int);   // 0x000000014095E940
D2GambleTableStrc* sub_000000014095EB90(unsigned char);   // 0x000000014095EB90
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int DRLG_GetSaveMonstersFromLevelId(unsigned char, int);   // 0x00000001409A5CB0
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_00000001409D1B40(UNIT*);   // 0x00000001409D1B40
void* sub_00000001409D1B70(UNIT*);   // 0x00000001409D1B70
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int StatsTestStateChanged(UNIT*, int);   // 0x00000001409D1EC0
void sub_00000001409D1F90(void*);   // 0x00000001409D1F90
int sub_00000001409D2CA0(void*);   // 0x00000001409D2CA0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
int sub_00000001409D2F20(UNIT*);   // 0x00000001409D2F20
int sub_00000001409D2F70(UNIT*);   // 0x00000001409D2F70
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
void* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int SKILLS_TestLineToUnit(int, int, void*, int);   // 0x00000001409D83B0
void PATH_AllocDynamicPath(void*, int, int, void*, int);   // 0x00000001409E7210
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
int PATH_GetVelocity(D2DynamicPathStrc*);   // 0x00000001409E86B0
void PATH_FreeDynamicPath(D2DynamicPathStrc*);   // 0x00000001409E89B0
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
void* PATH_GetNextRoom(D2DynamicPathStrc*);   // 0x00000001409E8DC0
void sub_00000001409E8DF0(D2DynamicPathStrc*);   // 0x00000001409E8DF0
void sub_00000001409E8E50(void*, int);   // 0x00000001409E8E50
void sub_00000001409E8F50(D2DynamicPathStrc*, int, int, int, int);   // 0x00000001409E8F50
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void*, Object_1409E91D0_1*, Object_1409E91D0_2*);   // 0x00000001409E91D0
void* PATH_GetTargetUnit(D2DynamicPathStrc*);   // 0x00000001409E9240
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
void PATH_SetUnitCollisionPattern(UNIT*, int);   // 0x00000001409E9FC0
void PATH_AddCollisionFootprintForUnit(UNIT*);   // 0x00000001409EA330
int PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
void PATH_RemoveCollisionFootprint(UNIT*);   // 0x00000001409EAC40
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void UnitSetGameVersion(void*, unsigned char);   // 0x00000001409F3890
int UnitTestFlag(UNIT*, unsigned int);   // 0x00000001409F3900
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UnitSetPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
void sub_00000001409F4550(UNIT*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(UNIT*, int);   // 0x00000001409F45B0
void sub_00000001409F4640(UNIT*, int);   // 0x00000001409F4640
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
void sub_00000001409F4940(UNIT*, int);   // 0x00000001409F4940
void sub_00000001409F49D0(UNIT*, int);   // 0x00000001409F49D0
int sub_00000001409F4AB0(UNIT*);   // 0x00000001409F4AB0
void sub_00000001409F4B10(UNIT*, int);   // 0x00000001409F4B10
D2InventoryStrc* UNITS_GetInventory(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
unsigned int UnitGetTickCount(UNIT*);   // 0x00000001409F5430
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int UNITS_GetCurrentSequenceFrame(const UNIT*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
int sub_00000001409F57D0(UNIT*);   // 0x00000001409F57D0
void sub_00000001409F5800(void*, int);   // 0x00000001409F5800
int sub_00000001409F5830(void*);   // 0x00000001409F5830
void sub_00000001409F5860(void*, int);   // 0x00000001409F5860
int sub_00000001409F5900(void*);   // 0x00000001409F5900
int sub_00000001409F5960(void*);   // 0x00000001409F5960
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
void sub_00000001409F5C40(void*, int);   // 0x00000001409F5C40
void UNITS_ClearActionFrame(UNIT*);   // 0x00000001409F5C70
void UnitSetNodeIndex(UNIT*, int);   // 0x00000001409F5F30
void sub_00000001409F5F90(Object_1409F5F90*, int);   // 0x00000001409F5F90
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
UNIT* UnitGetUpdateUnit(UNIT*);   // 0x00000001409F6000
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
void sub_00000001409F6330(UNIT*);   // 0x00000001409F6330
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int UnitCalculateSizeX(UNIT*);   // 0x00000001409F70C0
int UnitCalculateSizeY(UNIT*);   // 0x00000001409F7350
int sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_00000001409F84E0(Object_1409F84E0*, void*, int, int);   // 0x00000001409F84E0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int UNITS_IsCurrentRoomInvalid(UNIT*);   // 0x00000001409F8700
void UNITS_SetCurrentRoomInvalid(UNIT*, int);   // 0x00000001409F87A0
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void UNITS_InitializeSequence(void*);   // 0x00000001409F9040
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void UNITS_StoreLastAttacker(UNIT*, UNIT*);   // 0x00000001409FBCF0
int sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
void UNITS_SetAnimData(UNIT*, int, int, int);   // 0x00000001409FC770
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
int UNITS_GetAttackRate(UNIT*);   // 0x00000001409FCE30
int UNITS_GetBlockRate(void*, int);   // 0x00000001409FD1D0
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int UNITS_TestCollisionBetweenInteractingUnits(void*, void*, int);   // 0x00000001409FE3D0
int UNITS_GetHitClass(UNIT*);   // 0x00000001409FE640
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
void sub_00000001409FF310(void*);   // 0x00000001409FF310
void UnitFreeStaticPath(UNIT*);   // 0x00000001409FF360
void UNITS_SetOverlay(void*, int, int);   // 0x00000001409FFC40
int UNITS_GetInventoryGoldLimit(UNIT*);   // 0x0000000140A000F0
void* sub_0000000140A04A10(void*);   // 0x0000000140A04A10
void* sub_0000000140A04A20(void*);   // 0x0000000140A04A20
void* sub_0000000140A04B90(void*, void*);   // 0x0000000140A04B90
void* sub_0000000140A09B00(void*);   // 0x0000000140A09B00
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void sub_0000000140A09BB0(void*, void*);   // 0x0000000140A09BB0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void sub_0000000140A36750(ROOM*, D2CoordStrc*, int, int, ROOM**);   // 0x0000000140A36750
void* sub_0000000140A3DB40(void*, void*);   // 0x0000000140A3DB40
int sub_0000000140A3EBA0(int);   // 0x0000000140A3EBA0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140A3ED30(void*, int, int);   // 0x0000000140A3ED30
void* sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
void ItemDataFree(UNIT*);   // 0x0000000140A3F100
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ItemSeedInit(void*);   // 0x0000000140A3F580
int ItemGetModSeed(void*);   // 0x0000000140A3F650
void ItemSetModSeed(UNIT*, unsigned int);   // 0x0000000140A3F710
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
int ItemGetOwnerGUID(UNIT*);   // 0x0000000140A40D60
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
int ITEMS_CheckIfThrowable(UNIT*);   // 0x0000000140A42290
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45A40(unsigned char, int);   // 0x0000000140A45A40
int sub_0000000140A45C20(UNIT*, UNIT*, int, void*, int, int);   // 0x0000000140A45C20
int ITEMS_IsRepairable(UNIT*);   // 0x0000000140A45D40
int sub_0000000140A460A0(UNIT*);   // 0x0000000140A460A0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
unsigned short ITEMS_GetStrengthBonus(UNIT*);   // 0x0000000140A470B0
unsigned short ITEMS_GetDexBonus(UNIT*);   // 0x0000000140A471C0
int ITEMS_IsNotQuestItem(UNIT*);   // 0x0000000140A48CF0
int sub_0000000140A4A520(UNIT*, UNIT*);   // 0x0000000140A4A520
int ITEMS_HasUsedCharges(void*, void*);   // 0x0000000140A4AE40
int sub_0000000140A4B040(UNIT*, void*, int);   // 0x0000000140A4B040
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
int sub_0000000140A4B390(unsigned char, const char*, unsigned long long, int, void*);   // 0x0000000140A4B390
int sub_0000000140A651C0(void*, float, unsigned char);   // 0x0000000140A651C0
int sub_0000000140A655B0(D2DynamicPathStrc*, UNIT*, ROOM*, unsigned int, unsigned short);   // 0x0000000140A655B0
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
bool sub_0000000140A6A550(const D2ItemPlaceStrc&, const D2ItemPlaceStrc&);   // 0x0000000140A6A550
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
void* sub_0000000140A6A660();   // 0x0000000140A6A660
void sub_0000000140A6A6A0(Object_140A6A6A0*);   // 0x0000000140A6A6A0
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
int sub_0000000140A6AC10(void*);   // 0x0000000140A6AC10
unsigned char sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
unsigned char sub_0000000140A6AC50(void*);   // 0x0000000140A6AC50
bool sub_0000000140A6B1F0(void*);   // 0x0000000140A6B1F0
int Inventory_RemoveItem(void*, UNIT*, int);   // 0x0000000140A6B210
UNIT* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_GetFreePosition(void*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int INVENTORY_PlaceItemAtInventoryPage(void*, UNIT*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
UNIT* INVENTORY_FindBackPackItemForStack(void*, UNIT*, void*);   // 0x0000000140A6D500
UNIT* InventoryFindStackable(void*, UNIT*, void*);   // 0x0000000140A6D7E0
UNIT* INVENTORY_FindFillableBook(void*, UNIT*, void*);   // 0x0000000140A6DA10
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORY_GetWieldType(void*, void*, unsigned char);   // 0x0000000140A704A0
int INVENTORYGetLinkUnitId(void*);   // 0x0000000140A70680
int INVENTORYCountUnidentified(void*, unsigned char, void*, void*, int);   // 0x0000000140A71510
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
int sub_0000000140A72A20(UNIT*);   // 0x0000000140A72A20
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
void sub_0000000140A72C10(void*, unsigned char, unsigned char, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140A72C10
void* sub_0000000140A7B800(Object_140A7B800*, unsigned char);   // 0x0000000140A7B800
bool sub_0000000140A7B960(void*);   // 0x0000000140A7B960
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MONSTERUNIQUE_GetUMods(UNIT*);   // 0x0000000140A80730
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
unsigned short sub_0000000140A808D0(UNIT*);   // 0x0000000140A808D0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
int sub_0000000140A81570(UNIT*, ROOM*, int);   // 0x0000000140A81570
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
void sub_0000000140A81CA0(D2UnitStrc*);   // 0x0000000140A81CA0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void* sub_0000000140A8CEA0(unsigned char, int, int, int);   // 0x0000000140A8CEA0
void* sub_0000000140A8CFB0(unsigned char, int, int, int, void*);   // 0x0000000140A8CFB0
D2HireDescStrc* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140ABA130(void*, void*);   // 0x0000000140ABA130
void* sub_0000000140ABA370(void*, void*);   // 0x0000000140ABA370
void sub_0000000140ABA3D0(void*);   // 0x0000000140ABA3D0
void* sub_0000000140ABC6F0(void*, void*);   // 0x0000000140ABC6F0
int MONSTERS_IsDemon(UNIT*);   // 0x0000000140ADBBB0
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(void*, UNIT*);   // 0x0000000140ADBD30
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int MONSTERS_IsPrimeEvil(void*);   // 0x0000000140ADC020
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
D2GameNameStrc sub_0000000140ADDB10(D2GameStrc*);   // 0x0000000140ADDB10
int UNITFINDS_InitializeUnitFindData(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
int COMPOSIT_GetWeaponClassId(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
unsigned char sub_0000000140AFF8A0(unsigned char, int);   // 0x0000000140AFF8A0
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
int sub_0000000140B00680(void*, int, int);   // 0x0000000140B00680
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void sub_0000000140B0CE20(unsigned char, int, int, D2InventoryGridInfoStrc*);   // 0x0000000140B0CE20
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT*);   // 0x0000000140B18B40
void DATATBLS_GetSequenceEvent(void*, int, void*);   // 0x0000000140B18DE0
void* sub_0000000140B19410(Object_140B19410*, void*);   // 0x0000000140B19410
bool sub_0000000140B194B0(Object_140B194B0*);   // 0x0000000140B194B0
void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
void sub_0000000140B3BC30(Object_140B3BC30*);   // 0x0000000140B3BC30
void sub_0000000140B97BE0(int);   // 0x0000000140B97BE0
int sub_0000000140B990E0();   // 0x0000000140B990E0
bool sub_0000000140B996A0(D2GameStrc*);   // 0x0000000140B996A0
bool sub_0000000140B996E0(void*);   // 0x0000000140B996E0
void GAME_ActivateRoom(void*, void*);   // 0x0000000140B99740
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
void* sub_0000000140BA33F0(void*, void*);   // 0x0000000140BA33F0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
int sub_0000000140BA54F0(void*);   // 0x0000000140BA54F0
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400
void* D2StreamOptionsStrc(void*);   // 0x0000000140BC1730
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void sub_0000000140BC3BF0(void*);   // 0x0000000140BC3BF0
void sub_0000000140BC5190(void*, void*, void*, int, int);   // 0x0000000140BC5190
void sub_0000000140BC5310(void*, void*, void*, int, int, void*);   // 0x0000000140BC5310
void sub_0000000140BC54A0(void*, void*, void*, int, int, int, int, void*, void*, int);   // 0x0000000140BC54A0
void sub_0000000140BC5D20(void*, void*, void*, int, void*);   // 0x0000000140BC5D20
void sub_0000000140BC6010(void*, void*, void*);   // 0x0000000140BC6010
void sub_0000000140BC6110(void*, void*, void*);   // 0x0000000140BC6110
void sub_0000000140BC6390(D2GameStrc*, UNIT*);   // 0x0000000140BC6390
void* sub_0000000140BC9360(D2GameStrc*, UNIT*);   // 0x0000000140BC9360
void PLAYER_Create(void*, void*, int);   // 0x0000000140BE14F0
void PLAYER_Destroy(void*, void*);   // 0x0000000140BE1610
void PLAYER_InitializePosition(Game*, Unit*, int, int);   // 0x0000000140BE17A0
void sub_0000000140BE1990(UNIT*, D2ClientStrc*);   // 0x0000000140BE1990
void PLAYER_RemoveTownPortal(void*, void*);   // 0x0000000140BE1E70
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
void PLAYER_ApplyWeaponStatsForSkill(UNIT*, int);   // 0x0000000140BE2AE0
void sub_0000000140BE2D50(UNIT*, int);   // 0x0000000140BE2D50
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800
unsigned char sub_0000000140BE7C70(UNIT*);   // 0x0000000140BE7C70
void D2GAME_AssignSkill(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
void* SKILLS_ApplyStateEffect(void*);   // 0x0000000140BF07A0
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void D2GAME_RollPhysicalDamage(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1EA0
int D2GAME_RollElementalDamage(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
void SKILLS_RefreshPassivesAndPetLimits(void*);   // 0x0000000140BF4550
int sub_0000000140BF4E40(void*, void*, void*, void*);   // 0x0000000140BF4E40
void* sub_0000000140C026E0(void*);   // 0x0000000140C026E0
void* D2EventTargetStrc(void*);   // 0x0000000140C027B0
UNIT* ITEMSCreateEx(D2GameStrc*, UNIT*, const char*, int, int, void*, int*, int, const char*, int);   // 0x0000000140C05090
void sub_0000000140C05330(UNIT*, Object_140C05330*, int, void*);   // 0x0000000140C05330
int D2GAME_InitItemStats(void*, void*, void*, int);   // 0x0000000140C05510
void* D2GAME_CreateItemUnit(UNIT*, int, D2GameStrc*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
void sub_0000000140C08570(void*, void*);   // 0x0000000140C08570
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
int sub_0000000140C086C0(UNIT*, UNIT*, void*, int);   // 0x0000000140C086C0
void sub_0000000140C094B0(void*, void*, void*);   // 0x0000000140C094B0
int sub_0000000140C09890(D2GameStrc*, UNIT*);   // 0x0000000140C09890
void sub_0000000140C0A390(UNIT*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
void sub_0000000140C0A740(void*, UNIT*, int);   // 0x0000000140C0A740
UNIT* sub_0000000140C0ABD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C0ABD0
void sub_0000000140C16700(UNIT*, int);   // 0x0000000140C16700
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
bool sub_0000000140C18000(void*);   // 0x0000000140C18000
bool sub_0000000140C2CEA0(D2AssertSite*, const char*, ...);   // 0x0000000140C2CEA0
void sub_0000000140C2D040(void*, void*);   // 0x0000000140C2D040
void sub_0000000140C2D330(void*, void*, void*, unsigned char);   // 0x0000000140C2D330
void* sub_0000000140C2D8F0(void*, void*, void*, void*, void*);   // 0x0000000140C2D8F0
void* sub_0000000140C2D960(void*, void*, void*, void*);   // 0x0000000140C2D960
void* sub_0000000140C2DA00(void*, void*, void*);   // 0x0000000140C2DA00
void* sub_0000000140C2DAB0(void*);   // 0x0000000140C2DAB0
void* sub_0000000140C2DB60(void*, void*);   // 0x0000000140C2DB60
void* sub_0000000140C2DC10(void*, void*);   // 0x0000000140C2DC10
void sub_0000000140C2DFF0(void*);   // 0x0000000140C2DFF0
void* sub_0000000140C2E120(void*, void*);   // 0x0000000140C2E120
void* sub_0000000140C2E1C0(void*, void*);   // 0x0000000140C2E1C0
int sub_0000000140C2EF60(unsigned char, int, int);   // 0x0000000140C2EF60
int sub_0000000140C2F160(int, int, int);   // 0x0000000140C2F160
void* sub_0000000140C2F790(void*);   // 0x0000000140C2F790
void* sub_0000000140C2F7B0(void*);   // 0x0000000140C2F7B0
void* sub_0000000140C2F7D0(void*);   // 0x0000000140C2F7D0
void* sub_0000000140C2F800(void*);   // 0x0000000140C2F800
void sub_0000000140C2F840(void*, void*);   // 0x0000000140C2F840
void MISSMODE_SetDamageFlags(D2GameStrc*, UNIT*, UNIT*, Object_140E770C0_1*);   // 0x0000000140C305C0
void ITEMMODE_SendGroundItemToClient(UNIT*, D2ClientStrc*);   // 0x0000000140C62AE0
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C633E0
void sub_0000000140C637A0(D2GameStrc*, UNIT*, UNIT*, unsigned char);   // 0x0000000140C637A0
void sub_0000000140C64DD0(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C64DD0
void D2GAME_RepairBrokenItem(void*, void*, void*);   // 0x0000000140C650C0
int D2GAME_RechargeItem(void*, void*, void*);   // 0x0000000140C656A0
void sub_0000000140C65920(unsigned char, UNIT*, UNIT*);   // 0x0000000140C65920
D2FoundPlaceStrc ITEMMODE_FindPlace(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C66290
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(UNIT*, const D2ItemPlaceStrc*, void*, void*, unsigned char);   // 0x0000000140C67340
void D2GAME_PACKETS_SendHeaderOnlyPacket(void*, unsigned char);   // 0x0000000140C750D0
void D2GAME_PACKETS_SendPacketSize06(D2ClientStrc*, unsigned char, unsigned char, int);   // 0x0000000140C75290
void D2GAME_PACKETS_SendPacket0x0D(void*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75460
void D2GAME_PACKETS_SendPacket0x09(D2ClientStrc*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short);   // 0x0000000140C76D00
void D2GAME_PACKETS_SendPacket0x51(D2ClientStrc*, unsigned char, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C76D90
void ClientSend_SCMD_REMOVEUNIT(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
void D2GAME_PACKETS_SendPacket0x9E_9F_A0(void*, UNIT*, unsigned short, unsigned int);   // 0x0000000140C771D0
void D2GAME_PACKETS_SendPacket0xA0_A1_A2(void*, UNIT*, unsigned short, int, unsigned int);   // 0x0000000140C77360
void D2GAME_PACKETS_SendPacket0xA3(void*, unsigned char, unsigned short, unsigned short, unsigned char, int, unsigned char, int, int, int);   // 0x0000000140C77510
void sub_0000000140C775E0(D2ClientStrc*, unsigned char, int, unsigned short, int);   // 0x0000000140C775E0
void SCMD_SendUnitLifeAndPositionUpdate(void*, void*);   // 0x0000000140C77800
void D2GAME_PACKETS_SendPacket0xAB(D2ClientStrc*, unsigned char, int, unsigned char);   // 0x0000000140C77CB0
void sub_0000000140C77D20(void*, int, int, int, int, unsigned char, int, int, unsigned char);   // 0x0000000140C77D20
void sub_0000000140C78580(void*, Object_140C78580*);   // 0x0000000140C78580
void sub_0000000140C78A40(D2ClientStrc*, int, unsigned char, void*, unsigned short, unsigned short);   // 0x0000000140C78A40
void sub_0000000140C78EA0(D2ClientStrc*, int, unsigned short, unsigned short);   // 0x0000000140C78EA0
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void SCMD_SendSkillUseOnUnit(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C79040
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc*, UNIT*, unsigned short, unsigned char, unsigned char);   // 0x0000000140C79240
void D2GAME_PACKETS_SendPacket0x22(void*, unsigned char, int, unsigned short, unsigned char);   // 0x0000000140C79350
void D2GAME_PACKETS_SendPacket0x23(void*, unsigned char, int, int, unsigned short, int);   // 0x0000000140C79430
void sub_0000000140C79870(D2ClientStrc*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
void sub_0000000140C79AC0(void*, void*);   // 0x0000000140C79AC0
void sub_0000000140C79B00(void*, void*);   // 0x0000000140C79B00
void D2GAME_PACKETS_SendPacket0x11(void*, unsigned char, int, unsigned short);   // 0x0000000140C79B50
void sub_0000000140C79BB0(void*, void*);   // 0x0000000140C79BB0
void SCMD_SendPortalState(D2ClientStrc*, UNIT*, unsigned char, unsigned short, unsigned short);   // 0x0000000140C79C70
void ClientSend_SCMD_REMOVEMISSILE(void*, void*);   // 0x0000000140C7A010
void D2GAME_PACKETS_SendPacket0x74(D2ClientStrc*, UNIT*, UNIT*, int);   // 0x0000000140C7A120
void sub_0000000140C7A360(D2ClientStrc*, UNIT*, bool, int, unsigned char);   // 0x0000000140C7A360
void D2GAME_PACKETS_SendPacket0x82(D2GameStrc*, D2ClientStrc*, int, int, unsigned char, unsigned short, unsigned short);   // 0x0000000140C7A470
void D2GAME_PACKETS_SendPacket0x8B(void*, int, unsigned char);   // 0x0000000140C7A980
void SCMD_SendPlayerRelationshipCallback(UNIT*, void*);   // 0x0000000140C7A9D0
void SCMD_BroadcastPlayerRelationship(void*, int, int, unsigned short);   // 0x0000000140C7AA40
void D2GAME_PACKETS_SendPacket0x8C(void*, int, int, unsigned short);   // 0x0000000140C7AAC0
void SCMD_BroadcastPlayerParty(void*, void*);   // 0x0000000140C7AB40
void D2GAME_PACKETS_SendPacket0xA4(D2ClientStrc*, unsigned short);   // 0x0000000140C7ACA0
void D2GAME_PACKETS_SendPacket0xA7_StateOn(D2ClientStrc*, unsigned char, int, unsigned int);   // 0x0000000140C7B2F0
void D2GAME_PACKETS_SendPacket0xA9_StateOff(D2ClientStrc*, unsigned char, int, unsigned int);   // 0x0000000140C7B350
void SCMD_SendMonsterAssign(D2ClientStrc*, UNIT*);   // 0x0000000140C7B3B0
void SCMD_SendRawPacket(D2ClientStrc*, void*, unsigned long long);   // 0x0000000140C7C710
int D2GAME_SendP0x9C_ItemAction_AddToGround(D2ClientStrc*, UNIT*, int);   // 0x0000000140C7C750
void D2GAME_SendP0x9C_ItemAction_DropToGround(D2ClientStrc*, UNIT*, UNIT*, int);   // 0x0000000140C7C830
void sub_0000000140C7CD10(D2ClientStrc*, int, unsigned short);   // 0x0000000140C7CD10
void sub_0000000140C7CD70(void*, unsigned short, int);   // 0x0000000140C7CD70
void sub_0000000140C7CFC0(D2ClientStrc*, UNIT*, unsigned char, int, unsigned int, unsigned short);   // 0x0000000140C7CFC0
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
void* ClientGetGame(void*);   // 0x0000000140C82120
void sub_0000000140C82790(D2ClientStrc*, UNIT*);   // 0x0000000140C82790
UNIT* ClientGetControlUnit(D2ClientStrc*, int);   // 0x0000000140C82910
bool ClientGetAct(void*);   // 0x0000000140C837D0
void EVENT_SetRecurringEvent(void*, void*, int, int, int, int);   // 0x0000000140C94570
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C94690(D2GameStrc*, UNIT*, int, int, void*, int, int, int);   // 0x0000000140C94690
int EVENT_GetEventFrame(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C94C80(void*, void*, int, void*);   // 0x0000000140C94C80
void* sub_0000000140CA13B0(void*, void*);   // 0x0000000140CA13B0
void sub_0000000140CA1780(void*, void*);   // 0x0000000140CA1780
void* sub_0000000140CA1960(void*);   // 0x0000000140CA1960
void* sub_0000000140CA1970(void*);   // 0x0000000140CA1970
void sub_0000000140CA1D70(void*);   // 0x0000000140CA1D70
bool sub_0000000140CA1E10(void*);   // 0x0000000140CA1E10
void* sub_0000000140CA3BD0(void*);   // 0x0000000140CA3BD0
void* sub_0000000140CA3C70(void*);   // 0x0000000140CA3C70
UNIT* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
UNIT* sub_0000000140CA4310(D2GameStrc*, ROOM*, int, int, int, int, int, int, void*, unsigned short);   // 0x0000000140CA4310
UNIT* sub_0000000140CA8E80(D2GameStrc*, ROOM*, int, int, int, int, void*, unsigned short, bool, bool, bool, unsigned short, unsigned char*);   // 0x0000000140CA8E80
UNIT* sub_0000000140CA91B0(D2GameStrc*, ROOM*, int, int, int, int, void*, bool, unsigned char*);   // 0x0000000140CA91B0
void D2GAME_BOSSES_AssignUMod(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
void MONSTERUNIQUE_ExecuteUModSuccessfulHitCallbacks(D2GameStrc*, UNIT*);   // 0x0000000140CA9E30
void MONSTERUNIQUE_ExecuteUModDamagedCallbacks(void*, void*);   // 0x0000000140CA9E80
void sub_0000000140CC00A0(D2GameStrc*, UNIT*, void*, int);   // 0x0000000140CC00A0
int sub_0000000140CC05A0(void*);   // 0x0000000140CC05A0
void AIGENERAL_SetAiControlParam(void*, int, int);   // 0x0000000140CC43A0
int AIGENERAL_GetAiControlParam(void*, int);   // 0x0000000140CC4420
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC4520(void*, void*, void*);   // 0x0000000140CC4520
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC4A10(D2GameStrc*, void*);   // 0x0000000140CC4A10
void AIGENERAL_GetAiControlInfo(UNIT*, int*, int*, int*, int*, void**);   // 0x0000000140CC4BE0
void sub_0000000140CC4CD0(D2GameStrc*, UNIT*, int, int, int, int, void*);   // 0x0000000140CC4CD0
int sub_0000000140CC5010(void*);   // 0x0000000140CC5010
void sub_0000000140CC5060(void*, void*);   // 0x0000000140CC5060
void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
int sub_0000000140CC5410(UNIT*);   // 0x0000000140CC5410
void sub_0000000140CCAE30(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140CCAE30
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void PLRMSG_SendUnitBaseStats(UNIT*, D2ClientStrc*);   // 0x0000000140CCB940
int GameBroadcastSystemMessage(D2GameStrc*, void*);   // 0x0000000140CCBBA0
void* sub_0000000140D0A530(Object_140D0A530*);   // 0x0000000140D0A530
void* sub_0000000140D762B0(void*);   // 0x0000000140D762B0
void* sub_0000000140D762D0(void*);   // 0x0000000140D762D0
void* sub_0000000140D76420(Object_140D76420*, void*);   // 0x0000000140D76420
void* sub_0000000140D76460(void*, void*);   // 0x0000000140D76460
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
void sub_0000000140D76CE0(void*, void*, void*);   // 0x0000000140D76CE0
int sub_0000000140D76F80(void*, void*, void*);   // 0x0000000140D76F80
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
void* PLAYERPETS_GetPetInfoFromPetGUID(UNIT*, int);   // 0x0000000140D772D0
int sub_0000000140D773F0(void*, void*, void*);   // 0x0000000140D773F0
void sub_0000000140D77CD0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D77CD0
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
int sub_0000000140D78350_GetPetTotal(UNIT*);   // 0x0000000140D78350
void* sub_0000000140D7F590(void*);   // 0x0000000140D7F590
void* sub_0000000140D7F830(void*);   // 0x0000000140D7F830
void* sub_0000000140D7F840(void*);   // 0x0000000140D7F840
void* sub_0000000140D7F860(void*, void*);   // 0x0000000140D7F860
void* sub_0000000140D7F890(void*, void*, void*, void*, void*);   // 0x0000000140D7F890
void* sub_0000000140D7F9A0(void*, void*);   // 0x0000000140D7F9A0
void sub_0000000140D7FA10(void*);   // 0x0000000140D7FA10
void* sub_0000000140D7FA50(void*, void*);   // 0x0000000140D7FA50
void sub_0000000140D7FAB0(void*);   // 0x0000000140D7FAB0
void* sub_0000000140D7FC50(void*, void*);   // 0x0000000140D7FC50
void sub_0000000140D80580(void*);   // 0x0000000140D80580
void* sub_0000000140D805E0(void*);   // 0x0000000140D805E0
void sub_0000000140D80620(void*, void*);   // 0x0000000140D80620
void* sub_0000000140D806E0(void*);   // 0x0000000140D806E0
bool sub_0000000140D85B10(D2AssertSite*, const char*);   // 0x0000000140D85B10
void sub_0000000140D85C80(void*, void*);   // 0x0000000140D85C80
void sub_0000000140D85D10(void*, void*);   // 0x0000000140D85D10
void sub_0000000140D85DA0(void*, void*);   // 0x0000000140D85DA0
void sub_0000000140D85E30(void*, void*);   // 0x0000000140D85E30
void sub_0000000140D85EC0(void*, void*);   // 0x0000000140D85EC0
void* sub_0000000140D86030(void*);   // 0x0000000140D86030
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240
unsigned char* sub_0000000140D866E0(void*);   // 0x0000000140D866E0
void sub_0000000140D881B0(void*, void*);   // 0x0000000140D881B0
void sub_0000000140D88240(void*, void*);   // 0x0000000140D88240
void sub_0000000140D882D0(void*, void*);   // 0x0000000140D882D0
void* sub_0000000140D88320(void*);   // 0x0000000140D88320
void* sub_0000000140D883B0(void*);   // 0x0000000140D883B0
void* sub_0000000140D88440(void*);   // 0x0000000140D88440
void PLAYERLIST_FreePlayerListCallback();   // 0x0000000140D893A0
void sub_0000000140D89840(void*, void*);   // 0x0000000140D89840
void* sub_0000000140D89890(void*);   // 0x0000000140D89890
void MonsterRegion_OnAlignmentChange(void*, void*, int, int);   // 0x0000000140D89FE0
void MonsterRegion_TransferOnMove(void*, int, int, int, int, int, UNIT*);   // 0x0000000140D8A0E0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
int sub_0000000140D8C3A0(D2GameStrc*, ROOM*, void*, int, int*, int*, int);   // 0x0000000140D8C3A0
int OBJECTS_InitHandler(void*, void*, int, void*, int, int);   // 0x0000000140D8F5E0
int sub_0000000140D8F920(void*, void*, int, int, int, int);   // 0x0000000140D8F920
void sub_0000000140D8F9B0(void*, void*);   // 0x0000000140D8F9B0
int OBJECTS_GetRegenerateMax(Object_140D8FA10*);   // 0x0000000140D8FA10
void QUESTS_SetGoldenBirdSpawn(D2GameStrc*, UNIT*);   // 0x0000000140D9B9B0
void sub_0000000140D9BA50(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140D9BA50
void sub_0000000140D9BD00(void*, void*, void*);   // 0x0000000140D9BD00
void sub_0000000140D9C1A0(void*, UNIT*, unsigned char);   // 0x0000000140D9C1A0
int sub_0000000140D9D490(void*, void*, int, int);   // 0x0000000140D9D490
void sub_0000000140D9DCD0(void*, void*);   // 0x0000000140D9DCD0
void sub_0000000140D9F310(void*, void*, void*);   // 0x0000000140D9F310
void sub_0000000140DB0280(void*, void*);   // 0x0000000140DB0280
void sub_0000000140DD9710(void*, void*);   // 0x0000000140DD9710
void sub_0000000140DD97C0(void*, D2InventoryStrc*);   // 0x0000000140DD97C0
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char, unsigned char, int);   // 0x0000000140DD98E0
void sub_0000000140DDB700(void*, UNIT*, int);   // 0x0000000140DDB700
void sub_0000000140DDB7C0(void*, void*);   // 0x0000000140DDB7C0
void MISSILES_SyncToClient(D2ClientStrc*, D2GameStrc*, UNIT*, int);   // 0x0000000140DDC8E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0
void sub_0000000140DF1E00(void*, void*);   // 0x0000000140DF1E00
void sub_0000000140DF23C0(void*, void*);   // 0x0000000140DF23C0
void* sub_0000000140DF8F30(void*);   // 0x0000000140DF8F30
void SUNITNPC_RepairItemCallback(void*, void*, void*);   // 0x0000000140DF9880
bool sub_0000000140DF98C0(void*);   // 0x0000000140DF98C0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000140DFE5A0(void*, void*);   // 0x0000000140DFE5A0
void* sub_0000000140DFE5E0(void*, void*);   // 0x0000000140DFE5E0
void* sub_0000000140DFE660(void*, void*);   // 0x0000000140DFE660
void* sub_0000000140DFE780(void*);   // 0x0000000140DFE780
void* sub_0000000140DFE900(void*, void*, void*);   // 0x0000000140DFE900
void* sub_0000000140DFEAA0(void*, void*);   // 0x0000000140DFEAA0
void* sub_0000000140DFEB10(void*, void*);   // 0x0000000140DFEB10
void* sub_0000000140DFEC70(void*, void*);   // 0x0000000140DFEC70
void* sub_0000000140DFECE0(void*, void*);   // 0x0000000140DFECE0
void* sub_0000000140DFED10(void*, void*);   // 0x0000000140DFED10
void* sub_0000000140DFED70(void*, void*);   // 0x0000000140DFED70
void sub_0000000140DFF080(void*);   // 0x0000000140DFF080
void sub_0000000140DFF0C0(void*);   // 0x0000000140DFF0C0
void sub_0000000140DFF140(void*);   // 0x0000000140DFF140
void* sub_0000000140DFF350(void*, void*);   // 0x0000000140DFF350
void sub_0000000140DFF430(void*);   // 0x0000000140DFF430
void sub_0000000140E00810(void*);   // 0x0000000140E00810
void sub_0000000140E00830(void*);   // 0x0000000140E00830
void sub_0000000140E00870(void*);   // 0x0000000140E00870
void sub_0000000140E00EC0(void*);   // 0x0000000140E00EC0
void* data(void*);   // 0x0000000140E00F20
bool empty(void*);   // 0x0000000140E01080
void sub_0000000140E01510(void*, void*);   // 0x0000000140E01510
void sub_0000000140E01630(void*, void*);   // 0x0000000140E01630
void* sub_0000000140E01680(void*);   // 0x0000000140E01680
void sub_0000000140E016A0(void*, void*);   // 0x0000000140E016A0
int sub_0000000140E03040(void*, void*, int, int, int);   // 0x0000000140E03040
void sub_0000000140E03160(void*, void*, void*, int, void*);   // 0x0000000140E03160
void sub_0000000140E03880(D2GameStrc*, UNIT*);   // 0x0000000140E03880
int sub_0000000140E03B80(UNIT*);   // 0x0000000140E03B80
void sub_0000000140E03BC0(void*, int);   // 0x0000000140E03BC0
int sub_0000000140E03C40(UNIT*, unsigned short);   // 0x0000000140E03C40
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0
void MONSTER_UpdateAiCallbackEvent(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
bool sub_0000000140E04800(UNIT*, D2MonsterLevelOverrideStrc*);   // 0x0000000140E04800
void MONSTERAI_AssignHireling(void*, void*, void*, unsigned short, void*, int);   // 0x0000000140E068B0
void MONSTERAI_UpdateMercStatsAndSkills(void*, void*, void*, int);   // 0x0000000140E06E90
void MONSTERAI_SendMercStats(D2GameStrc*, UNIT*, int);   // 0x0000000140E07820
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0
void MONSTERAI_CloseNpcInteractions(UNIT*, unsigned char);   // 0x0000000140E07DF0
void sub_0000000140E47BD0(UNIT*);   // 0x0000000140E47BD0
void sub_0000000140E767C0(void*, void*);   // 0x0000000140E767C0
void* sub_0000000140E768D0(void*);   // 0x0000000140E768D0
bool sub_0000000140E76950(void*);   // 0x0000000140E76950
int sub_0000000140E76B00(void*, void*, int, void*, void*, void*, int, int, int, void*, void*);   // 0x0000000140E76B00
unsigned char MONSTERMODE_GetHpPercent128(void*);   // 0x0000000140E76D40
int sub_0000000140E76DE0(void*);   // 0x0000000140E76DE0
void sub_0000000140E76E60(void*, void*, void*);   // 0x0000000140E76E60
void sub_0000000140E76F10(D2GameStrc*, void*, UNIT*, D2DamageStrc*);   // 0x0000000140E76F10
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT*, void*, Object_140E770C0_1*);   // 0x0000000140E770C0
void GAME_ManageClients(Object_140E7F300*, UNIT*, int);   // 0x0000000140E7F300
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
void sub_0000000140E7F9F0(void*, void*);   // 0x0000000140E7F9F0
void sub_0000000140E7FC10(void*, void*);   // 0x0000000140E7FC10
int AIUTIL_TeleportToUnit(void*, void*, void*);   // 0x0000000140E8EEB0
void MONSTERMSG_SendMonsterModeUpdate(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140E9DEE0
void sub_0000000140F0F8E0(D2GameStrc*, UNIT*);   // 0x0000000140F0F8E0
void sub_0000000140F24710(void*, void*);   // 0x0000000140F24710
int sub_0000000140F26210(D2GameStrc*);   // 0x0000000140F26210
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int FOG_GetLinkIndexByCode(void*, unsigned int, int);   // 0x00000001419D8BC0
void BITMANIP_Initialize(D2BitBufferStrc*, void*, long long);   // 0x00000001419F3AF0
unsigned long long BITMANIP_GetSize(D2BitBufferStrc*);   // 0x00000001419F3B90
void BitBufferPushInt(D2BitBufferStrc*, int, unsigned long long, const char*, int);   // 0x00000001419F3BD0
int BITMANIP_GetLowestSetBit(int);   // 0x00000001419F4450
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
void* sub_0000000143701610();   // 0x0000000143701610
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
