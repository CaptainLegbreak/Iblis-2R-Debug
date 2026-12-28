#pragma once
// What the files of D2Game/Quests share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "D2R/Quest.h"

enum class GameVersion : unsigned char { Invalid = 0, Original = 1, First = Original, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2EventClockStrc;
struct D2EventTimeStrc;
struct D2ForgeRewardCallStrc;
struct D2ForgeRewardStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2MapAIStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2PlayerDataStrc;
struct D2QuestDifficultyStrc;
struct D2QuestObjectArgStrc;
struct D2QuestRewardCallStrc;
struct D2QuestRewardStrc;
struct Game;
struct IAllocator;
struct MissileParams;
struct Object_14090C150;
struct Object_140A3EBC0;
struct Object_140ADBD30;
struct Object_140AE6180;
struct Object_140B00AA0;
struct Object_140B00C70;
struct Object_140B00C70_1;
struct Object_140C903A0;
struct Object_140C9ED20;
struct Object_140D9B790_1;
struct Object_140D9CD70;
struct Object_140D9CD70_2;
struct Object_140D9DD40;
struct Object_140D9DDB0;
struct Object_140D9DEA0;
struct Object_140D9DF40;
struct Object_140D9F480_1;
struct Object_140D9F560;
struct Object_140D9F8A0_1;
struct Object_140DA07C0;
struct Object_140DA0860;
struct Object_140DA0930;
struct Object_140DA0950;
struct Object_140DA09B0;
struct Object_140DA0AC0;
struct Object_140DA0B80;
struct Object_140DA0B80_1;
struct Object_140DA0C40;
struct Object_140DA0C40_2;
struct Object_140DA1D20;
struct Object_140DA52F0;
struct Object_140E096C0;
struct Object_140E09A10;
struct Object_140E09D50;
struct Object_140E0A1B0;
struct Object_140E0A230;
struct Object_140E0A2B0;
struct Object_140E0A330;
struct Object_140E0A500;
struct Object_140E0A5E0;
struct Object_140E0A750;
struct Object_140E0BB60;
struct Object_140E0BE20;
struct Object_140E0C260;
struct Object_140E0C320;
struct Object_140E10D40;
struct Object_140E11040_1;
struct Object_140E12F50;
struct Object_140E14D30;
struct Object_140E16D80;
struct Object_140E1CFE0_Arg2;
struct Object_140E1D750;
struct Object_140EA0810;
struct Object_140EA1770;
struct Object_140EA1820;
struct Object_140EA1920;
struct Object_140EA1A10;
struct Object_140EA33B0;
struct Object_140EA33B0_2;
struct Object_140EA3550_2;
struct Object_140EA3920_1;
struct Object_140EA5B90;
struct Object_140EA8060;
struct Object_140EABE50_1;
struct Object_140EAD110;
struct Object_140F10800;
struct Object_140F10A00;
struct Object_140F11250;
struct Object_140F11570;
struct Object_140F11BA0;
struct Object_140F11C10;
struct Object_140F11CF0;
struct Object_140F11F10;
struct Object_140F13FD0;
struct Object_140F13FD0_1;
struct Object_140F141B0;
struct Object_140F141B0_2;
struct Object_140F16BC0;
struct Object_140F17CF0;
struct Object_140F17E20_1;
struct Object_140F1A7A0;
struct Object_140F1C560;
struct Object_140F1C7B0;
struct Object_140F1E540_1;
struct Object_140F26F30;
struct Object_140F2A1E0_1;
struct Object_140F2B990;
struct Object_140F30AE0;
struct Object_140F31B10;
struct Object_140F31C60;
struct Object_140F31E60;
struct Object_140F32020;
struct Object_140F323B0;
struct Object_140F324C0;
struct Object_140F32640;
struct Object_140F32720;
struct Object_140F33B10;
struct Object_140F33B70;
struct Object_140F37D60_1;
struct Object_140F37F70;
struct Object_140F3A070;
struct Quest;
struct Unk_1401979B0_Cache;
struct sub_0000000140DA0910_Object;

// Quests.cpp
bool sub_0000000140D9AFE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4);   // 0x0000000140D9AFE0
int sub_0000000140D9B350(void* pArg1);   // 0x0000000140D9B350
void* sub_0000000140D9B3D0(D2GameStrc* pArg1);   // 0x0000000140D9B3D0
int QuestIsActive(Game* hGame, int eQuest);   // 0x0000000140D9B420
void GAME_InitQuestManager(D2GameStrc* pArg1);   // 0x0000000140D9B510
void GameFree_QuestControl(Object_140D9B790_1* pArg1);   // 0x0000000140D9B790
void sub_0000000140D9B880(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D9B880
void QUESTS_SetGoldenBirdSpawn(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D9B9B0
void sub_0000000140D9BA50(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D9BA50
void sub_0000000140D9BAB0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D9BAB0
void sub_0000000140D9BB10(void* pArg1, void* pArg2);   // 0x0000000140D9BB10
void sub_0000000140D9BB60(void* pArg1, int nArg2, int nArg3, void* pArg4);   // 0x0000000140D9BB60
void sub_0000000140D9BBD0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D9BBD0
void sub_0000000140D9BC30(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140D9BC30
void sub_0000000140D9BCA0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D9BCA0
void sub_0000000140D9BD00(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D9BD00
void sub_0000000140D9BF70(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D9BF70
void sub_0000000140D9C140(void* pArg1, void* pArg2);   // 0x0000000140D9C140
void sub_0000000140D9C1A0(void* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x0000000140D9C1A0
void sub_0000000140D9C2E0(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4);   // 0x0000000140D9C2E0
void QUESTS_RunTimers(D2GameStrc* ptGame);   // 0x0000000140D9C540
void sub_0000000140D9CA50(Object_140D9CD70_2* pArg1, UNIT* pArg2);   // 0x0000000140D9CA50
void sub_0000000140D9CCB0(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D9CCB0
void* sub_0000000140D9CD70(Object_140D9CD70* pArg1, Object_140D9CD70_2* game, void* pArg3);   // 0x0000000140D9CD70
void sub_0000000140D9CF70(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140D9CF70
int sub_0000000140D9D490(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140D9D490
int sub_0000000140D9D540(void* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x0000000140D9D540
int sub_0000000140D9D590(D2GameStrc* pArg1);   // 0x0000000140D9D590
void sub_0000000140D9D600(D2GameStrc* pArg1, void* pArg2, ROOM* pArg3, int nArg4);   // 0x0000000140D9D600
void QUESTS_ObjectCallback(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140D9D6F0
int QUESTS_CreateChainRecord(D2GameStrc* pArg1, UNIT* pArg2, int nQuest);   // 0x0000000140D9DB50
void sub_0000000140D9DCD0(void* pArg1, void* pArg2);   // 0x0000000140D9DCD0
void sub_0000000140D9DD40(Object_140D9DD40* pArg1);   // 0x0000000140D9DD40
void sub_0000000140D9DDB0(Object_140D9DDB0* pArg1);   // 0x0000000140D9DDB0
void sub_0000000140D9DE20(D2GameStrc** pArg1);   // 0x0000000140D9DE20
void sub_0000000140D9DEA0(Object_140D9DEA0* pArg1);   // 0x0000000140D9DEA0
void sub_0000000140D9DF40(Object_140D9DF40* pArg1);   // 0x0000000140D9DF40
int sub_0000000140D9DFB0(D2GameStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140D9DFB0
void sub_0000000140D9E050(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4);   // 0x0000000140D9E050
void QUESTS_PlayerJoinedGame(D2GameStrc* ptGame, UNIT* hPlayer, int bNoPick);   // 0x0000000140D9E110
void QUESTS_DebugCommand(D2GameStrc* ptGame, UNIT* hPlayer, const char* szCommand);   // 0x0000000140D9E770
int QUESTS_ActiveCycler(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hNPC);   // 0x0000000140D9EF90
void sub_0000000140D9F2B0(UNIT* pArg1, int nArg2);   // 0x0000000140D9F2B0
void sub_0000000140D9F310(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140D9F310
void sub_0000000140D9F3C0(D2GameStrc* pGame, UNIT* pPlayer);   // 0x0000000140D9F3C0
void sub_0000000140D9F3F0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, unsigned int nArg5);   // 0x0000000140D9F3F0
void* sub_0000000140D9F480(D2GameStrc* pArg1, UNIT* pArg2, Object_140D9F480_1* pArg3, int nArg4, int nArg5);   // 0x0000000140D9F480
void QUESTS_InitScrollTextChain(Object_140D9F560* pArg1, void* pArg2, short nArg3, int nArg4);   // 0x0000000140D9F560
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* ptGame, int nId);   // 0x0000000140D9F660
void* sub_0000000140D9F710(void* hUnit, int nArg2);   // 0x0000000140D9F710
void QUESTS_CreateTimer(Quest* pArg1, void* pArg2, int nArg3);   // 0x0000000140D9F7B0
void sub_0000000140D9F8A0(Object_140D9F8A0_1* pArg1, void* pArg2);   // 0x0000000140D9F8A0
void QUESTS_DebugOutput(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140D9F9E0
void QUESTS_DeleteItem(D2GameStrc* ptGame, UNIT* hPlayer, int dwCode, D2QuestDifficultyStrc tDifficulty);   // 0x0000000140D9FA30
UNIT* QUESTS_CreateItem(D2GameStrc* ptGame, UNIT* hPlayer, int dwCode, int nItemLevel, int nQuality, int bDroppable);   // 0x0000000140D9FF00
void sub_0000000140DA0410(UNIT* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140DA0410
void QUESTS_StatusCyclerEx(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x0000000140DA04C0
void QUESTS_StateDebug(D2QuestDataStrc* pArg1, int nArg2, void* pArg3, int nArg4);   // 0x0000000140DA06A0
void QUESTS_AddPlayerGUID(Object_140DA07C0* pArg1, int nArg2);   // 0x0000000140DA07C0
int QUESTS_FastRemovePlayerGUID(Object_140DA0860* pArg1, int nArg2);   // 0x0000000140DA0860
unsigned short sub_0000000140DA0910(sub_0000000140DA0910_Object* pObject);   // 0x0000000140DA0910
void sub_0000000140DA0930(Object_140DA0930* pArg1);   // 0x0000000140DA0930
int QUESTS_QuickCheckPlayerGUID(Object_140DA0950* pArg1, int nArg2);   // 0x0000000140DA0950
void sub_0000000140DA09B0(D2GameStrc* pArg1, Object_140DA09B0* pArg2, int nArg3, unsigned int nArg4);   // 0x0000000140DA09B0
int QUESTS_CheckPlayerGUID(Object_140DA0AC0* pArg1, int nArg2);   // 0x0000000140DA0AC0
void QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc* pQuest, D2QuestArgStrc* pQuestArg);   // 0x0000000140DA0B20
void QUESTS_RemovePlayerGUID(Object_140DA0B80* pArg1, Object_140DA0B80_1* pArg2);   // 0x0000000140DA0B80
void QUESTS_GetFreePosition(void* pArg1, void* pArg2, Object_140DA0C40* pArg3, unsigned int nArg4, int nArg5, Object_140DA0C40_2* pArg6, void*, int nArg8);   // 0x0000000140DA0C40
void QUESTS_RemoveItemFromRoom(void* pArg1, void* pArg2);   // 0x0000000140DA0F40
void QUESTS_UpdatePlayerFlags(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140DA0FE0
void* QUESTS_GetGlobalSeed(D2GameStrc* pArg1);   // 0x0000000140DA1040
void QUESTS_SendScrollMessage(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4);   // 0x0000000140DA10B0
void* QUESTS_TriggerFX(D2GameStrc* pArg1, unsigned char nArg2);   // 0x0000000140DA1180
void QUESTS_NPCActivateSpeeches(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DA11D0
int QUESTS_SetObjectSelection(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140DA12B0
void* QUESTS_SpawnCriticalMonster(void* pArg1, int nArg2, int nArg3, ROOM* pArg4, int nArg5, short nArg6);   // 0x0000000140DA1420
void sub_0000000140DA1C40(void* pArg1);   // 0x0000000140DA1C40
void sub_0000000140DA1D20(Object_140DA1D20* pQuest, unsigned char* pArg2, void* pArg3);   // 0x0000000140DA1D20
int sub_0000000140DA2D40(UNIT* pArg1);   // 0x0000000140DA2D40
void* sub_0000000140DA50E0(void* pArg1);   // 0x0000000140DA50E0
void* sub_0000000140DA52F0(Object_140DA52F0* pArg1, unsigned char nArg2);   // 0x0000000140DA52F0

// QuestsFX.cpp
void QUESTSFX_Bloodraven(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140EB31C0
void QUESTSFX_SpawnMephistoDeathControlMissile(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140EB3210
void QUESTSFX_SpawnCompellingOrbMissile(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140EB32D0
void QUESTSFX_Andariel(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140EB34F0
void* QUESTSFX_SpawnRadamentDeathMissile(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140EB3540
void QUESTSFX_Izual(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140EB3660
void QUESTSFX_ShenkTheOverseer(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140EB36B0
void QUESTSFX_UberPrimeEvil(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140EB3720

// a1q1.cpp
void ACT1Q1_SetRespecRewardGranted(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140F12360
void ACT1Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F151B0

// a1q2.cpp
void ACT1Q2_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F165F0
bool ACT1Q2_ActiveFilterCallback(Object_140F16BC0* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140F16BC0

// a1q3.cpp
int sub_0000000140F11250(Object_140F11250* pObjectParam);   // 0x0000000140F11250
void sub_0000000140F121E0(void* pArg1, void* pArg2);   // 0x0000000140F121E0
void sub_0000000140F141B0(Object_140F141B0* pArg1, Object_140F141B0_2* pArg2);   // 0x0000000140F141B0
void ACT1Q3_UnitIterate_SetPrimaryGoalDone(void* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F170D0
unsigned char ACT1Q3_ActiveFilterCallback(Object_140F17CF0* pArg1, short nArg2, UNIT* pArg3, void* pArg4);   // 0x0000000140F17CF0
void ACT1Q3_UnitIterate_CheckForMalus(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F17DB0
bool ACT1Q3_StatusFilterCallback(Object_140F17E20_1* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5);   // 0x0000000140F17EE0

// a1q4.cpp
void sub_0000000140F0F8E0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140F0F8E0
int sub_0000000140F0FA20(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F0FA20
int sub_0000000140F0FAD0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140F0FAD0
int sub_0000000140F0FC60(void* pArg1);   // 0x0000000140F0FC60
int sub_0000000140F0FCC0(D2GameStrc* pArg1, UNIT* pArg2, D2CoordStrc* pArg3);   // 0x0000000140F0FCC0
void sub_0000000140F0FD60(void* pArg1, void* pArg2);   // 0x0000000140F0FD60
void sub_0000000140F0FDC0(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140F0FDC0
int sub_0000000140F0FFD0(void* pArg1, void* pArg2);   // 0x0000000140F0FFD0
void sub_0000000140F10050(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140F10050
int sub_0000000140F10110(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140F10110
int sub_0000000140F102F0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140F102F0
int sub_0000000140F10680(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140F10680
int Game_TrySpawnInTown_Limited(Object_140F10800* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140F10800
int sub_0000000140F10A00(Object_140F10A00* pArg1);   // 0x0000000140F10A00
int sub_0000000140F11570(Object_140F11570* pObjectParam);   // 0x0000000140F11570
int ACT1Q4_OperateCainGibbet(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140F11890
void sub_0000000140F11BA0(Object_140F11BA0* pArg1);   // 0x0000000140F11BA0
void sub_0000000140F11C10(Object_140F11C10* pArg1);   // 0x0000000140F11C10
void sub_0000000140F11F10(Object_140F11F10* pArg1);   // 0x0000000140F11F10
int ACT1Q4_RemovePlayerGUID(void* pArg1, void* pArg2);   // 0x0000000140F13680
int sub_0000000140F136F0(D2QuestDataStrc* pArg1);   // 0x0000000140F136F0
bool sub_0000000140F13720(D2QuestDataStrc* pArg1);   // 0x0000000140F13720
void sub_0000000140F13750(void* pArg1);   // 0x0000000140F13750
void ACT1Q4_SetInvisibleObjectGUID(D2GameStrc* pGame, D2QuestDataStrc* pQuestData, UNIT* pUnit);   // 0x0000000140F137A0
void sub_0000000140F13800(void* pArg1, void* pArg2);   // 0x0000000140F13800
int sub_0000000140F13950(D2QuestDataStrc* pArg1);   // 0x0000000140F13950
void ACT1Q4_OnCainGibbet(D2GameStrc* ptGame, UNIT* hGibbet);   // 0x0000000140F139A0
void sub_0000000140F13FD0(Object_140F13FD0* pArg1, Object_140F13FD0_1* pArg2);   // 0x0000000140F13FD0
void ACT1Q4_SetMonolithOrder(D2QuestDataStrc* pQuestInfo);   // 0x0000000140F1A5F0
bool ACT1Q4_ActiveFilterCallback(Object_140F1A7A0* pArg1, short nArg2, UNIT* pArg3, void* pArg4);   // 0x0000000140F1A7A0
void ACT1Q4_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F1A950
void ACT1Q4_UnitIterate_SetEnterAreaFlag(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F1AC70

// a1q5.cpp
int ACT1Q5_ObjectOperate_Moldy(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140F110C0
void sub_0000000140F11CF0(Object_140F11CF0* pArg1);   // 0x0000000140F11CF0
void sub_0000000140F13E70(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140F13E70
bool sub_0000000140F1C560(Object_140F1C560* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140F1C560
void ACT1Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F1C660
void ACT1Q5_UpdatePlayerListQuestState(D2GameStrc* pArg1, Object_140F1C7B0* pArg2, int nArg3, unsigned int nArg4);   // 0x0000000140F1C7B0

// a1q6.cpp
void ACT1Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F1DD20
bool ACT1Q6_ActiveFilterCallback(Object_140F1E540_1* pArg1, short nArg2, UNIT* pArg3, void* pArg4);   // 0x0000000140F1E540

// a2q1.cpp
void sub_0000000140EA1C60(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140EA1C60
void ACT2Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EA4DF0

// a2q2.cpp
void ACT2Q2_UnitIterate_DetermineHoradricScrollDropCount(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140E9F7C0

// a2q3.cpp
int sub_0000000140EA0810(Object_140EA0810* pArg1);   // 0x0000000140EA0810
void sub_0000000140EA3920(D2QuestDataStrc* pArg1, Object_140EA3920_1* pArg2);   // 0x0000000140EA3920
void ACT2Q3_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EA7D50
unsigned char ACT2Q3_ActiveFilterCallback(Object_140EA8060* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140EA8060

// a2q4.cpp
int OBJECTS_OperateHorazonsJournal(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140EA1290
void OBJECTS_InitializeArcanePortal(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140EA1450
void sub_0000000140EA1A10(Object_140EA1A10* pArg1);   // 0x0000000140EA1A10
void sub_0000000140EA33B0(Object_140EA33B0* pArg1, Object_140EA33B0_2* pArg2);   // 0x0000000140EA33B0
void sub_0000000140EA3550(D2QuestDataStrc* pArg1, Object_140EA3550_2* pArg2);   // 0x0000000140EA3550
void sub_0000000140EA3700(D2QuestDataStrc* pArg1, UNIT* pArg2);   // 0x0000000140EA3700
void sub_0000000140EA5FC0(D2GameStrc* pArg1);   // 0x0000000140EA5FC0
void ACT2Q4_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EA9D60

// a2q5.cpp
void sub_0000000140EA1AC0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3);   // 0x0000000140EA1AC0
void ACT2Q5_UnitIterate_SetPrimaryGoalDoneInAct(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EAADD0

// a2q6.cpp
int ACT2Q6_OperateOrifice(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140EA04B0
void sub_0000000140EA1770(Object_140EA1770* pArg1);   // 0x0000000140EA1770
void sub_0000000140EA1820(Object_140EA1820* pArg1);   // 0x0000000140EA1820
void sub_0000000140EA1920(Object_140EA1920* pArg1);   // 0x0000000140EA1920
void ACT2Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EABC00
bool ACT2Q6_StatusFilterCallback(Object_140EABE50_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5);   // 0x0000000140EABE50
void ACT2Q6_UnitIterate_SetCustom1Flag(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EAC880
bool ACT2Q6_ActiveFilterCallback(Object_140EAD110* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140EAD110

// a3q0.cpp
void sub_0000000140F31E60(Object_140F31E60* pArg1);   // 0x0000000140F31E60
void sub_0000000140F32020(Object_140F32020* pArg1);   // 0x0000000140F32020

// a3q1.cpp
int sub_0000000140F30AE0(Object_140F30AE0* pObjectParam);   // 0x0000000140F30AE0

// a3q2.cpp
void sub_0000000140F323B0(Object_140F323B0* pArg1);   // 0x0000000140F323B0
void ACT3Q2_OpenObject(D2QuestDataStrc* pQuest, void* pArgs);   // 0x0000000140F33810

// a3q3.cpp
void ACT3Q3_Timer_OpenObject(D2GameStrc* ptGame);   // 0x0000000140F301E0
void sub_0000000140F324C0(Object_140F324C0* pArg1);   // 0x0000000140F324C0
void sub_0000000140F33B10(Object_140F33B10* pArg1, void* pArg2);   // 0x0000000140F33B10
bool ACT3Q3_StatusFilterCallback(Object_140F37D60_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5);   // 0x0000000140F37D60
bool ACT3Q3_ActiveFilterCallback(Object_140F37F70* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140F37F70
void ACT3Q3_UnitIterate_SetGidbinnBroughtBackQuestState(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F385F0

// a3q4.cpp
int sub_0000000140F33A30(D2QuestDataStrc* pArg1, UNIT* pArg2);   // 0x0000000140F33A30
void ACT3Q4_CheckGoldenBirdBoss(Object_140F33B70* pArg1, void* pArg2);   // 0x0000000140F33B70
bool ACT3Q4_StatusFilterCallback(Object_140F3A070* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5);   // 0x0000000140F3A070
void ACT3Q4_UnitIterate_UpdateCurrentQuestState(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F3A240

// a3q5.cpp
int ACT3Q5_OperateCompellingOrb(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140F30320
void sub_0000000140F31B10(Object_140F31B10* pArg1);   // 0x0000000140F31B10
void sub_0000000140F33F70(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140F33F70
void ACT3Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F3C7C0
void ACT3Q5_UnitIterate_DeleteKhalimItems(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F3CB90

// a3q6.cpp
void sub_0000000140F31C60(Object_140F31C60* pArg1);   // 0x0000000140F31C60
void sub_0000000140F32640(Object_140F32640* pArg1);   // 0x0000000140F32640
void sub_0000000140F32720(Object_140F32720* pArg1);   // 0x0000000140F32720
void ACT3Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F3E150

// a3q7.cpp
void sub_0000000140F31610(void* pArg1, void* pArg2);   // 0x0000000140F31610

// a4q1.cpp
void ACT4Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F289C0

// a4q2.cpp
int ACT4Q2_OperateSeal(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140F25DD0
void ACT4Q2_InitializeObject(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140F26E00
void sub_0000000140F26F30(Object_140F26F30* pArg1);   // 0x0000000140F26F30
void* ACT4Q2_TrySpawnDiablo(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140F2A1E0_1* pArg5);   // 0x0000000140F2A1E0
void ACT4Q2_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F2A6E0

// a4q3.cpp
int ACT4Q3_OperateHellforge(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140F262D0
void ACT4Q3_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140F2B760
bool ACT4Q3_ActiveFilterCallback(Object_140F2B990* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140F2B990

// a5q1.cpp
void sub_0000000140E0BB60(Object_140E0BB60* pArg1);   // 0x0000000140E0BB60
void ACT5Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E0F330
void* sub_0000000140E1D750(Object_140E1D750* pArg1, unsigned char* pArg2);   // 0x0000000140E1D750

// a5q2.cpp
void sub_0000000140E09E80(Object_140E11040_1* pArg1);   // 0x0000000140E09E80
int sub_0000000140E0A070(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140E0A070
void sub_0000000140E0AA20(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E0AA20
void sub_0000000140E0DB30(D2QuestDataStrc* pArg1, UNIT* pArg2);   // 0x0000000140E0DB30
void ACT5Q2_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E103D0
int sub_0000000140E10680(D2QuestDataStrc* pArg1, UNIT* pArg2);   // 0x0000000140E10680
unsigned char ACT5Q2_ActiveFilterCallback(Object_140E10D40* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140E10D40
int ACT5Q2_SpawnCagedWussies(D2QuestDataStrc* pArg1, Object_140E11040_1* pArg2, int nArg3);   // 0x0000000140E11040

// a5q3.cpp
int sub_0000000140E09A10(Object_140E09A10* pArg1);   // 0x0000000140E09A10
void sub_0000000140E09D50(Object_140E09D50* pArg1);   // 0x0000000140E09D50
void sub_0000000140E0A330(Object_140E0A330* pArg1);   // 0x0000000140E0A330
void sub_0000000140E0A500(Object_140E0A500* pArg1);   // 0x0000000140E0A500
void sub_0000000140E0A5E0(Object_140E0A5E0* pArg1);   // 0x0000000140E0A5E0
void sub_0000000140E0A750(Object_140E0A750* pArg1);   // 0x0000000140E0A750
int sub_0000000140E0B310(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140E0B310
void sub_0000000140E0C670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140E0C670
void sub_0000000140E0E0E0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140E0E0E0
void ACT5Q3_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E11520
bool ACT5Q3_ActiveFilterCallback(Object_140E12F50* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140E12F50
void ACT5Q3_UnitIterate_CheckForDefrostPotion(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E13720

// a5q4.cpp
void ACT5Q4_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E14830
unsigned char ACT5Q4_ActiveFilterCallback(Object_140E14D30* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140E14D30

// a5q5.cpp
void sub_0000000140E096C0(Object_140E096C0* pArg1);   // 0x0000000140E096C0
void sub_0000000140E0A1B0(Object_140E0A1B0* pArg1);   // 0x0000000140E0A1B0
void sub_0000000140E0A230(Object_140E0A230* pArg1);   // 0x0000000140E0A230
void sub_0000000140E0A2B0(Object_140E0A2B0* pArg1);   // 0x0000000140E0A2B0
void* sub_0000000140E0BAA0(D2GameStrc* pArg1, short nArg2);   // 0x0000000140E0BAA0
int sub_0000000140E0BE20(Object_140E0BE20* pArg1);   // 0x0000000140E0BE20
int OBJECTS_OperateFrozenAnya(D2QuestObjectArgStrc* pObjectParam);   // 0x0000000140E0BFA0
int sub_0000000140E0C260(Object_140E0C260* pArg1);   // 0x0000000140E0C260
void sub_0000000140E0C320(Object_140E0C320* pArg1);   // 0x0000000140E0C320
void sub_0000000140E0DCE0(D2QuestDataStrc* pArg1, UNIT* pArg2);   // 0x0000000140E0DCE0
void ACT5Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E162A0
bool ACT5Q5_ActiveFilterCallback(Object_140E16D80* pArg1, short nArg2, void* pArg3, void* pArg4);   // 0x0000000140E16D80

// a5q6.cpp
void ACT5Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E17C90

// outside the folder
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8A0(void*, void*);   // 0x000000014037A8A0
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
void* sub_000000014038C1E0(void*, void*);   // 0x000000014038C1E0
void* sub_00000001403BE0C0(void*, const char*);   // 0x00000001403BE0C0
bool sub_00000001403EB5F0(void*, void*);   // 0x00000001403EB5F0
int sub_000000014040D0D0(void*, void*, ...);   // 0x000000014040D0D0
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
bool sub_000000014074B420(int);   // 0x000000014074B420
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
int sub_000000014090C150(Object_14090C150*);   // 0x000000014090C150
void* DUNGEON_GetRoomFromAct(void*);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int DUNGEON_GetTownLevelIdFromActNo(unsigned char, unsigned char);   // 0x000000014090D370
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char, void*, int);   // 0x000000014090D4E0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090E170(void*);   // 0x000000014090E170
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
void* sub_00000001409A53E0();   // 0x00000001409A53E0
void sub_00000001409A5450(void*);   // 0x00000001409A5450
void* sub_00000001409A55B0(void**, void*, unsigned short, int);   // 0x00000001409A55B0
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void PATH_ClearPathingFlagAndPoints(D2DynamicPathStrc*);   // 0x00000001409E87A0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, void*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F4A00(void*, void*);   // 0x00000001409F4A00
void* UnitGetQuestEventList(UNIT*);   // 0x00000001409F4A60
D2InventoryStrc* UNITS_GetInventory(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int UnitGetAnimSpeed(UNIT*);   // 0x00000001409F5680
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UNITS_SetXForStaticUnit(void*, int);   // 0x00000001409F6C50
void UNITS_SetYForStaticUnit(void*, int);   // 0x00000001409F6DB0
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A0A990(unsigned char, void*);   // 0x0000000140A0A990
void sub_0000000140A0AA00(unsigned char, void*);   // 0x0000000140A0AA00
void* DesecrateGetCurrentScheduledZone(void*);   // 0x0000000140A0CEC0
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140A3ED30(void*, int, int);   // 0x0000000140A3ED30
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void ItemSetBodyLoc(void*, unsigned char);   // 0x0000000140A3F3F0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
void ItemSetInvPage(void*, unsigned char);   // 0x0000000140A43DE0
void ItemSetSavedBodyLoc(UNIT*, int);   // 0x0000000140A43F70
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
int INVENTORY_GetFreePosition(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
UNIT* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
void* INVENTORY_GetFirstCorpse(void*);   // 0x0000000140A70A30
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int sub_0000000140A8D7B0(unsigned char, int, int);   // 0x0000000140A8D7B0
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
void* UNITFINDS_FindUnitInNeighboredRooms(ROOM*, int, int);   // 0x0000000140AE5EE0
int UNITFINDS_InitializeUnitFindData(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF2320(void*, unsigned char);   // 0x0000000140AF2320
void* sub_0000000140B009F0();   // 0x0000000140B009F0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
void sub_0000000140B00AA0(Object_140B00AA0*, unsigned short, int);   // 0x0000000140B00AA0
void sub_0000000140B00C70(Object_140B00C70*, Object_140B00C70_1*);   // 0x0000000140B00C70
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
int GameGetNextCastId(void*);   // 0x0000000140B99640
void sub_0000000140B996F0(void*, void*);   // 0x0000000140B996F0
void sub_0000000140B99950(void*);   // 0x0000000140B99950
void sub_0000000140B99AD0(void*, void*);   // 0x0000000140B99AD0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
D2EventClockStrc* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BC35A0(void*, void*);   // 0x0000000140BC35A0
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
void PLAYER_RemoveTownPortal(Object_140C9ED20*, UNIT*);   // 0x0000000140BE1E70
int PLAYER_DropGold(void*, void*, int, unsigned int);   // 0x0000000140BE2220
int sub_0000000140BE2440(void*, int);   // 0x0000000140BE2440
void sub_0000000140BE26F0(D2GameStrc*, UNIT*);   // 0x0000000140BE26F0
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
void* D2GAME_CreateMissile(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
ROOM* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
UNIT* D2GAME_CreateItemUnit(void*, int, void*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
void* D2GAME_DropItemAtUnit(D2GameStrc*, UNIT*, int, void*, void*, int, int);   // 0x0000000140C07240
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
UNIT* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
UNIT* sub_0000000140C087C0(void*, int, unsigned char);   // 0x0000000140C087C0
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
void sub_0000000140C099D0(void*, void*, void*, void*, int, int);   // 0x0000000140C099D0
void sub_0000000140C0A440(void*, void*, unsigned int);   // 0x0000000140C0A440
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
void D2GAME_ITEMS_UpdateInventoryItems(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C637A0(void*, void*, void*, unsigned char);   // 0x0000000140C637A0
int D2GAME_RechargeItem(void*, void*, void*);   // 0x0000000140C656A0
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, int, unsigned char);   // 0x0000000140C67340
void sub_0000000140C77B60(D2ClientStrc*, void*);   // 0x0000000140C77B60
void sub_0000000140C77B90(void*, void*);   // 0x0000000140C77B90
void sub_0000000140C77C40(void*, void*);   // 0x0000000140C77C40
void sub_0000000140C78770(void*, void*);   // 0x0000000140C78770
void D2GAME_PACKETS_SendPacket0x27(void*, void*);   // 0x0000000140C787E0
void D2GAME_SendPacket0x53(void*, void*);   // 0x0000000140C78870
void sub_0000000140C78DC0(D2ClientStrc*, void*);   // 0x0000000140C78DC0
void sub_0000000140C78DF0(D2ClientStrc*, void*);   // 0x0000000140C78DF0
void SCMD_SendPacket0x5D(void*, void*);   // 0x0000000140C78E20
void sub_0000000140C78E70(void*, void*);   // 0x0000000140C78E70
void D2GAME_SendPacket0x28(D2ClientStrc*, unsigned char, unsigned char, int, void*, unsigned char);   // 0x0000000140C79760
void sub_0000000140C79BB0(void*, void*);   // 0x0000000140C79BB0
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc*, unsigned char);   // 0x0000000140C79D20
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
void* ClientGetGame(void*);   // 0x0000000140C82120
UNIT* ClientGetControlUnit(D2ClientStrc*, int);   // 0x0000000140C82910
void CLIENTS_UpdateCharacterProgression(D2ClientStrc*, int, int);   // 0x0000000140C833A0
bool ClientGetAct(D2ClientStrc*);   // 0x0000000140C837D0
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
void LEVEL_WarpUnit(void*, void*, int, int);   // 0x0000000140C8F4B0
bool sub_0000000140C8FFD0(void*);   // 0x0000000140C8FFD0
void sub_0000000140C900A0(void*, void*, unsigned char);   // 0x0000000140C900A0
void sub_0000000140C90480(Object_140C903A0*, unsigned char);   // 0x0000000140C90480
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, void*);   // 0x0000000140C9B880
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void SUNIT_SetUninterruptable(UNIT*, int);   // 0x0000000140C9DDD0
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
UNIT* D2GAME_SpawnMonster(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
void* sub_0000000140CA41B0(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CA41B0
void* sub_0000000140CA4250(void*, void*, int, int, int, int, int, int, unsigned short);   // 0x0000000140CA4250
void* sub_0000000140CA8C80(void*, void*, void*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
void D2GAME_BOSSES_AssignUMod(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC4520(UNIT*, int*, int*);   // 0x0000000140CC4520
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void sub_0000000140CCB9F0(void*, void*, void*, int);   // 0x0000000140CCB9F0
int GameBroadcastSystemMessage(void*, void*);   // 0x0000000140CCBBA0
void sub_0000000140CCBC20(void*);   // 0x0000000140CCBC20
void sub_0000000140CFC090(void*);   // 0x0000000140CFC090
D2EventTimeStrc EVENTS_MakeTime(const long long&);   // 0x0000000140CFDD50
void* sub_0000000140CFE060(void*);   // 0x0000000140CFE060
void* sub_0000000140D75BD0(void*, void*);   // 0x0000000140D75BD0
void SUNITINACTIVE_DeleteSingleListNode(void*, unsigned short, unsigned short, unsigned char);   // 0x0000000140D81190
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA1400(void*, void*, int);   // 0x0000000140DA1400
void sub_0000000140DA4E50(void*, void*);   // 0x0000000140DA4E50
void sub_0000000140DA4EE0(void*, void*);   // 0x0000000140DA4EE0
void sub_0000000140DA4F70(void*, void*);   // 0x0000000140DA4F70
void sub_0000000140DA5000(void*, void*);   // 0x0000000140DA5000
void* sub_0000000140DA5050(void*);   // 0x0000000140DA5050
void* sub_0000000140DA5170(void*);   // 0x0000000140DA5170
void* sub_0000000140DA5200(void*);   // 0x0000000140DA5200
void sub_0000000140DB0280(void*, void*);   // 0x0000000140DB0280
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, unsigned char, unsigned char, int);   // 0x0000000140DD98E0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void D2GAME_NPC_AssignMercenary(void*, void*, short);   // 0x0000000140DF7E30
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0
void MONSTERAI_CloseNpcInteractions(UNIT*, unsigned char);   // 0x0000000140E07DF0
int sub_0000000140E08BE0(void*, void*, unsigned short);   // 0x0000000140E08BE0
void sub_0000000140E08C70(void*, unsigned short);   // 0x0000000140E08C70
int sub_0000000140E08CC0(void*, unsigned short);   // 0x0000000140E08CC0
void sub_0000000140E0D820(void*, void*);   // 0x0000000140E0D820
void sub_0000000140E0D980(void*, void*);   // 0x0000000140E0D980
int sub_0000000140E0D9A0(void*);   // 0x0000000140E0D9A0
int sub_0000000140E0DA00(void*, void*, int);   // 0x0000000140E0DA00
unsigned int sub_0000000140E0DA70(void*);   // 0x0000000140E0DA70
void sub_0000000140E0DF90(void*, void*);   // 0x0000000140E0DF90
void sub_0000000140E0E030(void*, void*);   // 0x0000000140E0E030
int sub_0000000140E0E290(void*);   // 0x0000000140E0E290
void sub_0000000140E0E2E0(D2GameStrc*, void*, void*);   // 0x0000000140E0E2E0
void sub_0000000140E0E3E0(void*, void*, void*);   // 0x0000000140E0E3E0
void sub_0000000140E0E500(void*, void*, void*);   // 0x0000000140E0E500
void sub_0000000140E0E620(void*, void*);   // 0x0000000140E0E620
int ACT5Q1_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140E0EA80
int ACT5Q2_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140E0FBD0
int ACT5Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140E111A0
int ACT5Q2_UnitIterate_AttachCompletionSound(D2GameStrc*, UNIT*, void*);   // 0x0000000140E11230
int ACT5Q3_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140E11290
int ACT5Q3_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140E11340
int ACT5Q4_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140E13C10
int ACT5Q6_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140E17160
void* sub_0000000140E1CFE0(void*, Object_140E1CFE0_Arg2);   // 0x0000000140E1CFE0
void sub_0000000140E1D340(void*);   // 0x0000000140E1D340
void* sub_0000000140E1D4D0(void*);   // 0x0000000140E1D4D0
D2QuestRewardCallStrc EVENTS_MakeCall(D2QuestRewardStrc&&);   // 0x0000000140E1D500
void* sub_0000000140E1D540(void*);   // 0x0000000140E1D540
int sub_0000000140E1DDF0(unsigned char, int);   // 0x0000000140E1DDF0
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00
void sub_0000000140E82250(void*, void*, int, int);   // 0x0000000140E82250
int AIUTIL_GetDistanceToCoordinates(void*, int, int);   // 0x0000000140E900A0
void sub_0000000140E9F8B0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140E9F8B0
void* sub_0000000140EA0480(void*);   // 0x0000000140EA0480
void sub_0000000140EA2F20(void*, void*, void*);   // 0x0000000140EA2F20
void sub_0000000140EA2F40(void*, void*, void*);   // 0x0000000140EA2F40
bool sub_0000000140EA2FD0(void*);   // 0x0000000140EA2FD0
void sub_0000000140EA3030(void*, void*, int, int);   // 0x0000000140EA3030
void sub_0000000140EA3050(void*, void*, int, int);   // 0x0000000140EA3050
unsigned char sub_0000000140EA3230(void*);   // 0x0000000140EA3230
bool ACT2Q6_IsJerhynTalkDone(D2GameStrc*);   // 0x0000000140EA3290
unsigned char sub_0000000140EA3350(void*);   // 0x0000000140EA3350
void sub_0000000140EA3A10(void*, int);   // 0x0000000140EA3A10
int sub_0000000140EA3BF0(void*, void*);   // 0x0000000140EA3BF0
int sub_0000000140EA3C60(D2GameStrc*, D2CoordStrc*, ROOM**);   // 0x0000000140EA3C60
void sub_0000000140EA3DD0(void*);   // 0x0000000140EA3DD0
int ACT2Q1_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140EA4600
int sub_0000000140EA5AA0(void*, void*);   // 0x0000000140EA5AA0
int sub_0000000140EA5B40(void*, void*, void*);   // 0x0000000140EA5B40
bool sub_0000000140EA5B90(Object_140EA5B90*, void*, unsigned char*);   // 0x0000000140EA5B90
int ACT2Q3_UnitIterate_SetRewardPending(D2GameStrc*, UNIT*, void*);   // 0x0000000140EA8830
unsigned char ACT2Q3_Timer_StatusCycler(void*, void*);   // 0x0000000140EA8930
int ACT2Q3_UnitIterate_AttachCompletionSound(void*, void*, void*);   // 0x0000000140EA89A0
int sub_0000000140EA8A00(D2GameStrc*, void*, void*);   // 0x0000000140EA8A00
int ACT2Q4_UnitIterate_UselessGoalCheck(void*, void*, void*);   // 0x0000000140EAA490
void sub_0000000140F14050(void*, void*);   // 0x0000000140F14050
void sub_0000000140F14290(void*, void*);   // 0x0000000140F14290
void sub_0000000140F14340(void*, void*);   // 0x0000000140F14340
int sub_0000000140F149F0(void*, void*, void*);   // 0x0000000140F149F0
int ACT1Q2_UnitIterate_StatusCyclerEx(D2GameStrc*, UNIT*, void*);   // 0x0000000140F15CB0
int ACT1Q2_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140F15D60
int ACT1Q3_UnitIterate_StatusCyclerEx(D2GameStrc*, UNIT*, void*);   // 0x0000000140F16E40
int ACT1Q3_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140F16EF0
int ACT1Q4_UnitIterate_StatusCyclerEx(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18310
int ACT1Q6_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F1CF60
void sub_0000000140F23010(void*, void*);   // 0x0000000140F23010
D2QuestRewardCallStrc sub_0000000140F231D0(D2QuestRewardStrc&&);   // 0x0000000140F231D0
void* sub_0000000140F23250(void*, void*);   // 0x0000000140F23250
void* sub_0000000140F23280(void*, void*);   // 0x0000000140F23280
void* sub_0000000140F23390(void*, void*);   // 0x0000000140F23390
void sub_0000000140F234E0(void*);   // 0x0000000140F234E0
void sub_0000000140F23520(void*);   // 0x0000000140F23520
void* sub_0000000140F235A0(void*, void*);   // 0x0000000140F235A0
void sub_0000000140F23E20(void*);   // 0x0000000140F23E20
void* sub_0000000140F25DA0(void*);   // 0x0000000140F25DA0
void sub_0000000140F27930(void*, void*);   // 0x0000000140F27930
void sub_0000000140F27C90(void*, int);   // 0x0000000140F27C90
unsigned char sub_0000000140F27CA0(D2GameStrc*);   // 0x0000000140F27CA0
void sub_0000000140F27CE0(void*, void*);   // 0x0000000140F27CE0
int ACT4Q1_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140F28180
int ACT4Q1_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F282F0
int ACT4Q3_UnitIterate_StatusCyclerEx(D2GameStrc*, UNIT*, void*);   // 0x0000000140F2B5E0
unsigned char sub_0000000140F2EF20(long long, long long, unsigned char);   // 0x0000000140F2EF20
D2ForgeRewardCallStrc sub_0000000140F2F180(D2ForgeRewardStrc&&);   // 0x0000000140F2F180
bool sub_0000000140F337A0(void*);   // 0x0000000140F337A0
void sub_0000000140F33960(void*, int);   // 0x0000000140F33960
void sub_0000000140F339C0(void*, void*);   // 0x0000000140F339C0
void sub_0000000140F33C60(void*, void*);   // 0x0000000140F33C60
int sub_0000000140F33EE0(void*, void*);   // 0x0000000140F33EE0
unsigned char sub_0000000140F34360(D2GameStrc*);   // 0x0000000140F34360
int ACT3Q1_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F34AD0
int ACT3Q1_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140F34B80
int ACT3Q2_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F361F0
int ACT3Q3_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140F37A70
int ACT3Q3_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F37BD0
int ACT3Q4_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F39AF0
int ACT3Q5_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140F3B840
int ACT3Q5_UnitIterate_UpdateQuestStateAfterMonsterKill(void*, void*, void*);   // 0x0000000140F3B910
int ACT3Q5_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F3BB60
int ACT3Q6_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, void*, void*);   // 0x0000000140F3D430
int sub_0000000140F3E0A0(void*, void*, void*);   // 0x0000000140F3E0A0
bool sub_0000000140F3EC10(void*, void*);   // 0x0000000140F3EC10
D2QuestRewardCallStrc sub_0000000140F432E0(D2QuestRewardStrc&&);   // 0x0000000140F432E0
void* sub_0000000140F43380(void*, void*);   // 0x0000000140F43380
void* sub_0000000140F434C0(void*, void*);   // 0x0000000140F434C0
void sub_0000000140F43610(void*);   // 0x0000000140F43610
void sub_0000000140F43C70(void*);   // 0x0000000140F43C70
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
