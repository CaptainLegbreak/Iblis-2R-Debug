#pragma once
// What the files of D2Game/Monster share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct D2AssertSite;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2ExtraDamageStrc;
struct D2HirelingDataStrc;
struct D2HirelingStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ModeChangeStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2PetInfoStrc;
struct D2PlayerDataStrc;
struct D2RectStrc;
struct D2RegionMonsterStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2SuperUniquesTxt;
struct D2UnitEventStrc;
struct D2UnitStrc;
struct Game;
struct GameCreateInfo;
struct IAllocator;
struct MissileParams;
struct Object_14090B890;
struct Object_14090D790;
struct Object_1409E96E0;
struct Object_1409E97E0;
struct Object_1409E9810;
struct Object_1409EA2D0;
struct Object_140A36750_1;
struct Object_140ADB6F0;
struct Object_140BCA770;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C17510;
struct Object_140C17510_2;
struct Object_140C17510_3;
struct Object_140C17800_2;
struct Object_140C18170;
struct Object_140C18400_1;
struct Object_140C1F9A0;
struct Object_140C9ED20;
struct Object_140CA4CD0;
struct Object_140CA80A0;
struct Object_140CA8E80;
struct Object_140CA91B0;
struct Object_140CAA350;
struct Object_140CAAA80;
struct Object_140CAB2E0;
struct Object_140CB8EE0;
struct Object_140CB90A0_Arg2;
struct Object_140CBA220;
struct Object_140CBA2F0;
struct Object_140CBA8C0;
struct Object_140CBAEF0;
struct Object_140CBAFE0;
struct Object_140CBAFE0_2;
struct Object_140CBB050;
struct Object_140CBB100;
struct Object_140CBB100_1;
struct Object_140CBB670;
struct Object_140CBB670_1;
struct Object_140CBBAB0;
struct Object_140CBBC30;
struct Object_140CBC490;
struct Object_140CBF120;
struct Object_140D8A2C0;
struct Object_140D8A830;
struct Object_140D8A990;
struct Object_140D8B390;
struct Object_140D8B4A0;
struct Object_140D8B680;
struct Object_140D8C5E0;
struct Object_140D8CB70;
struct Object_140DF8F60_2;
struct Object_140E03160;
struct Object_140E037E0;
struct Object_140E03990;
struct Object_140E041B0_3;
struct Object_140E041B0_6;
struct Object_140E045F0;
struct Object_140E045F0_1;
struct Object_140E770C0_1;
struct Object_140E7F4E0;
struct Object_140E7F720;
struct Object_140E7FC10;
struct Object_1419D9380;

// Monster.cpp
int sub_0000000140E03040(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140E03040
void sub_0000000140E03160(D2GameStrc* pArg1, ROOM* pArg2, UNIT* pArg3, int nArg4, Object_140E03160* pArg5);   // 0x0000000140E03160
void sub_0000000140E03780(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E03780
void sub_0000000140E037E0(Object_140E037E0* pArg1);   // 0x0000000140E037E0
void sub_0000000140E03880(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140E03880
void sub_0000000140E03990(Object_140E03990* pArg1, UNIT* pArg2);   // 0x0000000140E03990
int sub_0000000140E03AD0(void* pArg1);   // 0x0000000140E03AD0
void sub_0000000140E03B40(void* pArg1, int nArg2);   // 0x0000000140E03B40
int sub_0000000140E03B80(void* pArg1);   // 0x0000000140E03B80
void sub_0000000140E03BC0(void* pArg1, int nArg2);   // 0x0000000140E03BC0
int sub_0000000140E03C00(void* pArg1);   // 0x0000000140E03C00
int MonsterTestSummonerFlag(UNIT* hMonster, unsigned short wFlag);   // 0x0000000140E03C40
void MonsterSetSummonerFlag(UNIT* hMonster, unsigned short wFlag, int bSet);   // 0x0000000140E03CA0
void MONSTER_UpdateAiCallbackEvent(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x0000000140E03D20
void MONSTER_DeleteEvents(void* pArg1, void* pArg2);   // 0x0000000140E03F00
int sub_0000000140E03F50(D2GameStrc* pArg1, UNIT* hUnit, int nArg3, int nArg4);   // 0x0000000140E03F50
int MONSTER_GetHpBonus(int nPlayers);   // 0x0000000140E04160
void MONSTER_GetPlayerCountBonus(Object_140E041B0_6* pArg1, Object_140E041B0_3* pArg2, void* pArg3, void* pArg4);   // 0x0000000140E041B0
void MONSTER_ResetMonsterModesInLevel(D2GameStrc* pArg1, short nArg2, short nArg3, int nArg4);   // 0x0000000140E04420
void MONSTERAI_CreateAndEquipItem(Object_140E045F0* pArg1, UNIT* hMonster, Object_140E045F0_1* pArg3, int nArg4, int nArg5);   // 0x0000000140E045F0
bool sub_0000000140E04800(void* pArg1, void* pArg2);   // 0x0000000140E04800
void sub_0000000140E04850(void* pArg1, void* pArg2);   // 0x0000000140E04850
int sub_0000000140E048A0(int nArg1, int nArg2);   // 0x0000000140E048A0
int MONSTER_GetExperienceBonus(int nPlayers);   // 0x0000000140E05920
void* sub_0000000140E06420(void*, void*);   // 0x0000000140E06420

// MonsterAI.cpp
void MONSTERAI_AssignHireling(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hMerc, unsigned short wHireling, D2HirelingStrc* ptHireling, int bKeepTarget);   // 0x0000000140E068B0
void MONSTERAI_UpdateMercStatsAndSkills(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hMerc, int nNewLevel);   // 0x0000000140E06E90
void MONSTERAI_SendMercStats(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140E07820
void* sub_0000000140E07BE0(UNIT* pArg1, int nArg2);   // 0x0000000140E07BE0
unsigned char sub_0000000140E07D20(UNIT* pArg1);   // 0x0000000140E07D20
void MONSTERAI_CloseNpcInteractions(UNIT* pArg1, unsigned char nArg2);   // 0x0000000140E07DF0
int MONSTERAI_SetTargetOverride(void* pArg1, int nArg2, int nArg3);   // 0x0000000140E08080
int MonsterGetAiState(UNIT* hMonster);   // 0x0000000140E08110
int MonsterGetAiParam(UNIT* hMonster);   // 0x0000000140E08170
void MONSTERAI_ClearTargetOverride(UNIT* hUnit);   // 0x0000000140E081D0

// MonsterChoose.cpp
void sub_0000000140BCA290(unsigned char nArg1, D2SeedStrc* hRand, D2RegionMonsterStrc* ptMonsterNode, int nArg4);   // 0x0000000140BCA290
long long sub_0000000140BCA730(void* pArg1);   // 0x0000000140BCA730
int sub_0000000140BCA770(Object_140BCA770* pArg1, ROOM* pArg2);   // 0x0000000140BCA770
int sub_0000000140BCA880(D2GameStrc* pArg1, D2MonsterRegionStrc* pArg2, ROOM* pArg3, void** pArg4, unsigned char nArg5, int nArg6);   // 0x0000000140BCA880

// MonsterEval.cpp
unsigned char MONSTERMODE_GetHpPercent128(UNIT* hUnit);   // 0x0000000140E76D40
int sub_0000000140E76DE0(UNIT* hMonster);   // 0x0000000140E76DE0
void sub_0000000140E76E60(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E76E60
unsigned short MONSTERMODE_GetAttackResultFlags(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140E76EC0
void sub_0000000140E76F10(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, D2DamageStrc* pArg4);   // 0x0000000140E76F10
void MONSTERMODE_AllocateTargetCombat(UNIT* pUnit, void* pGame);   // 0x0000000140E76FB0
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT* pArg1, void* pArg2, Object_140E770C0_1* pArg3);   // 0x0000000140E770C0
void MONSTERMODE_UpdateModeAttackStats(UNIT* hMonster, int nMode);   // 0x0000000140E77240

// MonsterMode.cpp
void MONSTERMODE_GetModeChangeInfo(UNIT* hMonster, int nArg2, Object_140C16DB0* ptModeInit);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1* pArg1, Object_140C16F40* pArg2, int nArg3);   // 0x0000000140C16F40
bool sub_0000000140C173C0(void* pArg1, int nArg2);   // 0x0000000140C173C0
void MONSTERMODE_SetVelocityParams(void* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x0000000140C17420
void sub_0000000140C174A0(void* pArg1);   // 0x0000000140C174A0
void sub_0000000140C17510(void* pArg1, Object_140C17510* pArg2, Object_140C17510_2* pArg3, Object_140C17510_3* pArg4);   // 0x0000000140C17510
void sub_0000000140C17570(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140C17570
int sub_0000000140C17800(Object_140C17800_2* pArg1, void* hUnit, int nArg3);   // 0x0000000140C17800
unsigned short MonsterGetTreasureClassIndex(D2GameStrc* ptGame, UNIT* hUnit, int nDifficulty, unsigned char bChampion);   // 0x0000000140C179E0
void MONSTERMODE_TryDropTreasure(D2GameStrc* pArg1, D2ModeChangeStrc* pArg2, int nArg3);   // 0x0000000140C17DE0
void sub_0000000140C17FA0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C17FA0
bool sub_0000000140C18000(UNIT* pArg1);   // 0x0000000140C18000
void* sub_0000000140C18070(void* pArg1);   // 0x0000000140C18070
void* sub_0000000140C18170(Object_140C18170* pArg1);   // 0x0000000140C18170
void* MONSTERMODE_GetCallbackTableRecord(UNIT* hMonster, int eMode);   // 0x0000000140C1B820
void MONSTERMODE_EventModeChange(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140C1BBF0
void MONSTERMODE_EventEndAnimation(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140C1BD20
unsigned char sub_0000000140C1BF80(int nArg1, void* pArg2);   // 0x0000000140C1BF80
void* sub_0000000140C1D510(void* pArg1);   // 0x0000000140C1D510

// MonsterMsg.cpp
void MONSTERMSG_SendMonsterModeUpdate(void* pArg1, void* hMonster, void* hClient);   // 0x0000000140E9DEE0
void MONSTERMSG_SendMonsterUpdates(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, int nArg4);   // 0x0000000140E9E7A0

// MonsterPlace.cpp
void* sub_0000000140D8B680(Object_140D8B680* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7);   // 0x0000000140D8B680
int sub_0000000140D8C3A0(void* pArg1, ROOM* pArg2, Object_140D8CB70* pArg3, int nArg4, int* pArg5, int* pArg6, int nArg7);   // 0x0000000140D8C3A0
void sub_0000000140D8C5E0(Object_140D8C5E0* pArg1, void* pArg2);   // 0x0000000140D8C5E0
void MONSTERPLACE_PopulateRoom(D2GameStrc* ptGame, ROOM* hRoom);   // 0x0000000140D8CA10

// MonsterRegion.cpp
void MonsterRegion_InitActRegions(unsigned char nVersion, D2MonsterRegionStrc** aptRegions, D2SeedStrc* ptSeed, int nSeed, unsigned char nDifficulty, int bExpansion);   // 0x0000000140D89960
void MonsterRegion_FreeActRegions(unsigned char nArg1, void** pArg2);   // 0x0000000140D89D10
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionListStrc* pList, int nLevelId);   // 0x0000000140D89DA0
void* MonsterRegion_GetMonData(D2MonsterRegionListStrc* pArg1, ROOM* pArg2, UNIT* pArg3);   // 0x0000000140D89DC0
void MonsterRegion_IncSpawnCount(void* pArg1, ROOM* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140D89F60
void MonsterRegion_OnAlignmentChange(D2MonsterRegionListStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140D89FE0
void MonsterRegion_TransferOnMove(D2MonsterRegionListStrc* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, UNIT* pArg7);   // 0x0000000140D8A0E0
void MONSTERREGION_RecordMonsterKill(void* pArg1, void* pArg2);   // 0x0000000140D8A1E0
void MONSTERREGION_UndoMonsterKill(void* pArg1, void* pArg2);   // 0x0000000140D8A250
void GAME_InitDRLG(Object_140D8A2C0* pArg1);   // 0x0000000140D8A2C0
bool MonsterRegionIsDesecrated(D2MonsterRegionStrc* pArg1);   // 0x0000000140D8A3A0
int sub_0000000140D8A3C0(D2GameStrc* pArg1, int nArg2, unsigned char nArg3, int nArg4);   // 0x0000000140D8A3C0
int MonsterRegion_AdjustMonsterLevel(D2GameStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140D8A420
int sub_0000000140D8A590(D2GameStrc* pArg1, int nArg2);   // 0x0000000140D8A590
int sub_0000000140D8A600(D2GameStrc* pArg1, int nArg2);   // 0x0000000140D8A600
float sub_0000000140D8A670(D2GameStrc* pArg1, int nArg2);   // 0x0000000140D8A670
float sub_0000000140D8A6E0(D2GameStrc* pArg1, int nArg2);   // 0x0000000140D8A6E0
void* sub_0000000140D8A750(D2GameStrc* pArg1, int nArg2);   // 0x0000000140D8A750
int sub_0000000140D8A7C0(D2GameStrc* pArg1, int nArg2);   // 0x0000000140D8A7C0
void sub_0000000140D8A830(Object_140D8A830* pArg1, int nArg2, void* pArg3);   // 0x0000000140D8A830
void MONSTERREGION_ClearDesecrated(D2MonsterRegionStrc* region);   // 0x0000000140D8A880
int sub_0000000140D8A990(Object_140D8A990* pArg1);   // 0x0000000140D8A990
D2MonsterRegionStrc* D2MonsterRegionStrc_ctor(void* pArg1);   // 0x0000000140D8B300
void* sub_0000000140D8B390(Object_140D8B390* pArg1);   // 0x0000000140D8B390
void* sub_0000000140D8B3C0(void* pArg1);   // 0x0000000140D8B3C0
void sub_0000000140D8B4A0(Object_140D8B4A0* pArg1);   // 0x0000000140D8B4A0

// MonsterSkill.cpp
int sub_0000000140EB2AA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140EB2AA0
int sub_0000000140EB2C20(unsigned char nArg1, int nArg2, ROOM* pArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140EB2C20

// MonsterSpawn.cpp
void D2GAME_SpawnMonster(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8);   // 0x0000000140CA3EF0
void sub_0000000140CA3F90(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9);   // 0x0000000140CA3F90
void sub_0000000140CA4040(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6);   // 0x0000000140CA4040
void sub_0000000140CA40F0(void* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7);   // 0x0000000140CA40F0
void sub_0000000140CA41B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7);   // 0x0000000140CA41B0
void* sub_0000000140CA4250(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9);   // 0x0000000140CA4250
void* sub_0000000140CA4310(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9, unsigned short nArg10);   // 0x0000000140CA4310
void* sub_0000000140CA43D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6);   // 0x0000000140CA43D0
int sub_0000000140CA4480(void* pArg1, void* pArg2, int nArg3, int nArg4, UNIT* pArg5, int nArg6, unsigned short nArg7);   // 0x0000000140CA4480
int sub_0000000140CA4570(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4);   // 0x0000000140CA4570
int sub_0000000140CA47B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7);   // 0x0000000140CA47B0
void* sub_0000000140CA49C0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9);   // 0x0000000140CA49C0
int sub_0000000140CA4A80(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7);   // 0x0000000140CA4A80
int sub_0000000140CA4B90(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9);   // 0x0000000140CA4B90
int sub_0000000140CA4CD0(void* pArg1, void* pArg2, int nArg3, int nArg4, UNIT* pArg5, int nArg6, int nArg7, Object_140CA4CD0* pArg8, unsigned short nArg9);   // 0x0000000140CA4CD0
int sub_0000000140CA51E0(short nArg1);   // 0x0000000140CA51E0
void* sub_0000000140CA80A0(Object_140CA80A0* pArg1);   // 0x0000000140CA80A0

// MonsterUnique.cpp
UNIT* GAME_GenerateUniqueMonster(D2GameStrc* ptGame, ROOM* hRoom, int nX, int nY, int nSuperUnique, unsigned short wFlags);   // 0x0000000140CA8180
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc* ptGame, ROOM* hRoom, D2CoordStrc* ptCoord, int nArg4, int nArg5, unsigned short nX, unsigned short nY, int nArg8, unsigned short wFlags);   // 0x0000000140CA8C80
void* sub_0000000140CA8E80(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140CA8E80* pArg7, unsigned short nArg8, unsigned char nArg9, unsigned char nArg10, unsigned char nArg11, unsigned short nArg12, unsigned char* pArg13);   // 0x0000000140CA8E80
void* sub_0000000140CA91B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140CA91B0* pArg7, unsigned char nArg8, unsigned char* pArg9);   // 0x0000000140CA91B0
void* sub_0000000140CA9520(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char* pArg5);   // 0x0000000140CA9520
int sub_0000000140CA96B0(UNIT* pArg1);   // 0x0000000140CA96B0
int sub_0000000140CA9790(void* pArg1);   // 0x0000000140CA9790
bool sub_0000000140CA97F0(void* pArg1, unsigned char nArg2);   // 0x0000000140CA97F0
void MONSTERUNIQUE_MakeUnique(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140CA9870
void sub_0000000140CA9A90(Object_140CAB2E0* pArg1, UNIT* hTarget, UNIT* hSource);   // 0x0000000140CA9A90
void sub_0000000140CA9C10(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140CA9C10
void D2GAME_BOSSES_AssignUMod(Object_140CAB2E0* pArg1, UNIT* hUnit, int nArg3, int nArg4);   // 0x0000000140CA9D20
void MONSTERUNIQUE_ExecuteUModSuccessfulHitCallbacks(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140CA9E30
void MONSTERUNIQUE_ExecuteUModDamagedCallbacks(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140CA9E80
void MONSTERUNIQUE_ExecuteUModMissileCallbacks(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMissile);   // 0x0000000140CA9ED0
int sub_0000000140CA9F40(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140CA9F40
void MONSTERUNIQUE_ApplyTerrorZone(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, unsigned short wFlags);   // 0x0000000140CA9FA0
void sub_0000000140CAA350(UNIT* pArg1, Object_140CAA350* pArg2, unsigned short nArg3);   // 0x0000000140CAA350
bool sub_0000000140CAA430(UNIT* pArg1);   // 0x0000000140CAA430
bool sub_0000000140CAA4F0(D2GameStrc* pArg1, D2SeedStrc* pArg2, float fArg3);   // 0x0000000140CAA4F0
unsigned char sub_0000000140CAA5B0(D2GameStrc* pArg1);   // 0x0000000140CAA5B0
bool sub_0000000140CAA690(UNIT* pArg1, unsigned short nArg2);   // 0x0000000140CAA690
bool sub_0000000140CAA860(D2GameStrc* pArg1, D2SeedStrc* pArg2, float fArg3);   // 0x0000000140CAA860
unsigned char sub_0000000140CAA930(D2GameStrc* pArg1, UNIT* pArg2, ROOM* pArg3);   // 0x0000000140CAA930
bool sub_0000000140CAAA00(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140CAAA00
bool sub_0000000140CAAA80(Object_140CAAA80* pArg1, int nArg2, int nArg3, short nArg4, void* pArg5);   // 0x0000000140CAAA80
void MONSTERUNIQUE_ExecuteUModModeStartCallbacks(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140CAAF10
void MONSTERUNIQUE_ExecuteUModModeChangeCallbacks(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140CAAF50
void* sub_0000000140CAAFA0(void* pArg1, void* pArg2, int nArg5, int nArg6);   // 0x0000000140CAAFA0
void sub_0000000140CAAFF0(void* pArg1, int nArg2);   // 0x0000000140CAAFF0
void sub_0000000140CAB070(void* pArg1, int nArg2);   // 0x0000000140CAB070
int sub_0000000140CAB0B0(unsigned char nArg1, int nArg2);   // 0x0000000140CAB0B0
void* sub_0000000140CB46B0(D2UnitStrc* pArg1);   // 0x0000000140CB46B0
void* sub_0000000140CB8C50(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140CB8C50
void* sub_0000000140CB8EE0(Object_140CB8EE0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140CB8EE0
void sub_0000000140CBA220(Object_140CBA220* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140CBA220
void sub_0000000140CBA2F0(Object_140CBA2F0* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140CBA2F0
void sub_0000000140CBA8C0(Object_140CBA8C0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140CBA8C0
void* sub_0000000140CBAEF0(Object_140CBAEF0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140CBAEF0
void* sub_0000000140CBAFE0(Object_140CBAFE0* pArg1, Object_140CBAFE0_2* pArg2);   // 0x0000000140CBAFE0
void* sub_0000000140CBB050(Object_140CBB050* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140CBB050
void* sub_0000000140CBB100(Object_140CBB100* pArg1, Object_140CBB100_1* pArg2);   // 0x0000000140CBB100
void* sub_0000000140CBB670(Object_140CBB670* pArg1, unsigned char nArg2, Object_140CBB670_1* pArg3);   // 0x0000000140CBB670
void* sub_0000000140CBBA50(void*, void*);   // 0x0000000140CBBA50
void* sub_0000000140CBBAB0(Object_140CBBAB0* pArg1, void** pArg2);   // 0x0000000140CBBAB0
void* sub_0000000140CBBC30(Object_140CBBC30* pArg1, void** pArg2);   // 0x0000000140CBBC30
bool sub_0000000140CBC490(Object_140CBC490* pArg1, ...);   // 0x0000000140CBC490
int DataTablesGetMonsterUniqueCount(unsigned char nArg1);   // 0x0000000140CBDAA0
int sub_0000000140CBDCF0(unsigned char nArg1, UNIT* hUnit, int nArg3);   // 0x0000000140CBDCF0
float sub_0000000140CBDFE0(D2SeedStrc* pArg1);   // 0x0000000140CBDFE0
void sub_0000000140CBF120(Object_140CBF120* pArg1, unsigned long long nArg2);   // 0x0000000140CBF120

// outside the folder
bool sub_0000000140336850();   // 0x0000000140336850
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140381630(void*);   // 0x0000000140381630
bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void* sub_0000000140504970(void*, void*, void*);   // 0x0000000140504970
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
bool sub_0000000140618670(void*);   // 0x0000000140618670
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090C0D0(unsigned char, void*, int, int, void*, void*);   // 0x000000014090C0D0
void* DUNGEON_GetRoomFromAct(void*);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
int sub_000000014090C740(void*);   // 0x000000014090C740
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char, void*, int);   // 0x000000014090D4E0
void* sub_000000014090D520(void*);   // 0x000000014090D520
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
void* DUNGEON_GetRoomCoordListAtSubtile(ROOM*, int, int);   // 0x000000014090D750
void* sub_000000014090D790(Object_14090D790*);   // 0x000000014090D790
void sub_000000014090D850(ROOM*, int);   // 0x000000014090D850
void sub_000000014090DCB0(ROOM*, void**, void**);   // 0x000000014090DCB0
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
void* sub_000000014090E170(void*);   // 0x000000014090E170
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int sub_0000000140913800(void*);   // 0x0000000140913800
void sub_00000001409142A0(UNIT*);   // 0x00000001409142A0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
void sub_0000000140915380(unsigned char, D2StatListStrc*);   // 0x0000000140915380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int sub_00000001409AF480(unsigned char, int, unsigned char, int);   // 0x00000001409AF480
void SKILLS_GameTileToSubtileCoords(int*, int*);   // 0x00000001409D1630
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D1FF0(void*);   // 0x00000001409D1FF0
void sub_00000001409D2070(UNIT*, int);   // 0x00000001409D2070
int sub_00000001409D2CA0(void*);   // 0x00000001409D2CA0
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int sub_00000001409D3080(void*);   // 0x00000001409D3080
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
void SKILLS_SetSkillMode(D2SkillStrc*, int);   // 0x00000001409D5E00
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int SkillsCheckRaisableCorpse(UNIT*, int);   // 0x00000001409D7C20
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc*);   // 0x00000001409E88A0
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
void PATH_SetDirection(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
int sub_00000001409E90C0(void*);   // 0x00000001409E90C0
int sub_00000001409E9110(void*);   // 0x00000001409E9110
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void* PATH_GetTargetUnit(D2DynamicPathStrc*);   // 0x00000001409E9240
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
int PATH_ResetToPreviousType(D2DynamicPathStrc*);   // 0x00000001409E9620
int PATH_GetType(Object_1409E96E0*);   // 0x00000001409E96E0
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
void PATH_SetDist(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
bool sub_00000001409E9810(Object_1409E9810*);   // 0x00000001409E9810
void sub_00000001409EA170(void*, int);   // 0x00000001409EA170
int sub_00000001409EA2D0(Object_1409EA2D0*);   // 0x00000001409EA2D0
void PATH_AddCollisionFootprintForUnit(void*);   // 0x00000001409EA330
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
void UnitSetClassEx(void*, int);   // 0x00000001409F3E90
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
int sub_00000001409F4580(void*);   // 0x00000001409F4580
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
int sub_00000001409F45E0(void*);   // 0x00000001409F45E0
int sub_00000001409F4610(void*);   // 0x00000001409F4610
int sub_00000001409F4680(void*);   // 0x00000001409F4680
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
int sub_00000001409F48A0(void*);   // 0x00000001409F48A0
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
int sub_00000001409F4910(void*);   // 0x00000001409F4910
D2InventoryStrc* UNITS_GetInventory(UNIT*, const char*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F5830(void*);   // 0x00000001409F5830
void sub_00000001409F5860(void*, int);   // 0x00000001409F5860
void sub_00000001409F58D0(void*, int);   // 0x00000001409F58D0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
void sub_00000001409F5930(UNIT*, int);   // 0x00000001409F5930
int sub_00000001409F5960(void*);   // 0x00000001409F5960
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
void sub_00000001409F5AB0(UNIT*, int);   // 0x00000001409F5AB0
void sub_00000001409F5B70(void*, int);   // 0x00000001409F5B70
int sub_00000001409F5BA0(UNIT*);   // 0x00000001409F5BA0
int sub_00000001409F5C10(void*);   // 0x00000001409F5C10
unsigned char UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void sub_00000001409F5DC0(UNIT*);   // 0x00000001409F5DC0
int UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0
void UnitSetNodeIndex(UNIT*, int);   // 0x00000001409F5F30
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void UNITS_SetUsedSkill(void*, void*, int);   // 0x00000001409F6540
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
unsigned char sub_00000001409F8CE0(UNIT*);   // 0x00000001409F8CE0
void UNITS_SetAnimationFrame(void*, int);   // 0x00000001409F9160
void UNITS_StopSequence(UNIT*, float);   // 0x00000001409F91E0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
void UNITS_SetOverlay(void*, int, int);   // 0x00000001409FFC40
void* sub_0000000140A04F50(void*);   // 0x0000000140A04F50
int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
int sub_0000000140A0DE30(int, int, int, int, int);   // 0x0000000140A0DE30
bool sub_0000000140A111A0(D2AssertSite*, const char*);   // 0x0000000140A111A0
void* sub_0000000140A19250(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void sub_0000000140A36750(ROOM*, Object_140A36750_1*, int, int, ROOM**);   // 0x0000000140A36750
void sub_0000000140A3EBC0(D2SeedStrc*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
int MONSTERUNIQUE_GetUMods(UNIT*);   // 0x0000000140A80730
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
void MonsterSetBossHcIdx(UNIT*, short);   // 0x0000000140A80890
unsigned short sub_0000000140A808D0(void*);   // 0x0000000140A808D0
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
void MONSTERUNIQUE_UMod8_Resistant(UNIT*, int, int);   // 0x0000000140A80950
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int DATATBLS_GetMonsterChainInfo(unsigned char, int, int*, int*);   // 0x0000000140A8D450
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
int sub_0000000140A8ED40(unsigned char);   // 0x0000000140A8ED40
int sub_0000000140AC1780(unsigned char);   // 0x0000000140AC1780
int sub_0000000140ADB6F0(UNIT*, Object_140ADB6F0*);   // 0x0000000140ADB6F0
int sub_0000000140ADB7C0(UNIT*, int);   // 0x0000000140ADB7C0
int MonsterUtilTestModeMove(void*, int);   // 0x0000000140ADBB90
int MONSTERS_IsBoss(void*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADBEB0(UNIT*, int);   // 0x0000000140ADBEB0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
unsigned char sub_0000000140ADC090(UNIT*);   // 0x0000000140ADC090
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140ADD320(UNIT*, int, unsigned char);   // 0x0000000140ADD320
int sub_0000000140ADD550(unsigned char, ROOM*, int);   // 0x0000000140ADD550
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
void sub_0000000140B19370(void*);   // 0x0000000140B19370
int sub_0000000140B196D0(void*, unsigned int);   // 0x0000000140B196D0
bool sub_0000000140B1BD60(short*);   // 0x0000000140B1BD60
void sub_0000000140B1C070(int, void*, UNIT*, void*, int, int, void*, int, int, void*);   // 0x0000000140B1C070
void sub_0000000140B99410(Object_140C9ED20*, UNIT*);   // 0x0000000140B99410
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
void sub_0000000140BC5E70(D2GameStrc*, UNIT*);   // 0x0000000140BC5E70
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
void sub_0000000140BE1990(void*, void*);   // 0x0000000140BE1990
int sub_0000000140BE24C0(D2GameStrc*);   // 0x0000000140BE24C0
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
int SKILLS_StartUsedSkill(D2GameStrc*, UNIT*);   // 0x0000000140BEF6F0
void SKILLS_ExecuteUsedSkill(void*, UNIT*);   // 0x0000000140BEFAC0
void* SKILLS_ApplyStateEffect(void*);   // 0x0000000140BF07A0
UNIT* SKILLS_CreateMissileAtOffset(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
void sub_0000000140BF2BC0(UNIT*, int, D2ExtraDamageStrc*);   // 0x0000000140BF2BC0
void sub_0000000140BF2CC0(void*, int, void*, int, int, void*);   // 0x0000000140BF2CC0
void sub_0000000140BF3390(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BF3390
void* D2GAME_CreateItemUnit(void*, int, void*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
void* sub_0000000140C0C4D0(D2GameStrc*, UNIT*, UNIT*, unsigned short, int, int, int, void*, void*, int);   // 0x0000000140C0C4D0
void sub_0000000140C180A0(void*, void*);   // 0x0000000140C180A0
void SUNITDMG_AllocCombat(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
unsigned short SUNITDMG_GetResultFlags(void*, void*, void*, int, unsigned char, int);   // 0x0000000140C1EC00
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_KillMonster(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, void*, void*, Object_140C1F9A0*);   // 0x0000000140C1F9A0
void SUNITDMG_CalculateTotalDamage(void*, void*, void*, void*);   // 0x0000000140C20A30
void SUNITDMG_FreeAttackerCombatList(void*, void*);   // 0x0000000140C22C80
void SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, int, int, void*, int);   // 0x0000000140C231B0
void sub_0000000140C236A0(void*, void*, void*);   // 0x0000000140C236A0
void ITEMMODE_ServerStatlistCallback(void*, void*, void*, unsigned int, int, int);   // 0x0000000140C61690
bool sub_0000000140C63420(void*, void*, void*, unsigned char);   // 0x0000000140C63420
void D2GAME_PACKETS_SendPacketSize06(void*, unsigned char, unsigned char, int);   // 0x0000000140C75290
void sub_0000000140C75340(void*, unsigned char, unsigned char, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140C75340
void D2GAME_PACKETS_SendPacket0x68(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char);   // 0x0000000140C757B0
void D2GAME_PACKETS_SendPacket0x67(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75A00
void D2GAME_PACKETS_SendPacket0x68Ex(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140C75CB0
void D2GAME_PACKETS_SendPacket0x67Ex(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char, unsigned char);   // 0x0000000140C75F20
void D2GAME_PACKETS_SendPacket0x6A(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char);   // 0x0000000140C761D0
void D2GAME_PACKETS_SendPacket0x69(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C76270
void D2GAME_PACKETS_SendPacket0x6C(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short);   // 0x0000000140C76320
void D2GAME_PACKETS_SendPacket0x6B(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char, unsigned short, unsigned short);   // 0x0000000140C763E0
void D2GAME_PACKETS_SendPacket0x6D(void*, int, unsigned short, unsigned short, unsigned char);   // 0x0000000140C764B0
void sub_0000000140C767F0(void*, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, int, unsigned short, unsigned char, int);   // 0x0000000140C767F0
void sub_0000000140C76980(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C76980
void D2GAME_PACKETS_SendPacket0x15(void*, unsigned char, unsigned char, int, unsigned short, unsigned short, int, int);   // 0x0000000140C76C30
void ClientSend_SCMD_REMOVEUNIT(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
void sub_0000000140C78910(void*, int, unsigned char, unsigned short, unsigned short, unsigned short, unsigned short, void*);   // 0x0000000140C78910
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void SCMD_SendSkillUseOnUnit(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C79040
void SCMD_SendInteractionTarget(void*, unsigned char, unsigned char, int, unsigned char);   // 0x0000000140C79810
void sub_0000000140C7CD70(D2ClientStrc*, unsigned short, int);   // 0x0000000140C7CD70
void sub_0000000140C7D440(void*, void*);   // 0x0000000140C7D440
void sub_0000000140C7D4D0(void*, void*, int);   // 0x0000000140C7D4D0
UNIT* ClientGetControlUnit(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000140C82BB0(void*, void*);   // 0x0000000140C82BB0
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
bool GameLevelIsDesecrated(D2GameStrc*, int);   // 0x0000000140C8F820
unsigned char sub_0000000140C906C0(D2GameStrc*, int);   // 0x0000000140C906C0
void CopyChildren(void*, const void*);   // 0x0000000140C932D0
void sub_0000000140C93320(void*, void*);   // 0x0000000140C93320
void EVENT_SetEvent(Game*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int EVENT_GetEventFrame(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20
GameCreateInfo sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void SUNIT_SynchronizeRoomClients(D2GameStrc*, UNIT*, ROOM*);   // 0x0000000140C9A590
void SUNIT_InitializeAnimation(UNIT*);   // 0x0000000140C9A960
void SUNIT_ValidateTargetUnit(void*, UNIT*);   // 0x0000000140C9B0C0
int SUNIT_UpdateUnitPath(void*, UNIT*);   // 0x0000000140C9B210
int SUNIT_SetCombatMode(D2GameStrc*, void*, int);   // 0x0000000140C9B2D0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void D2GAME_DeletePlayerPerFrameEvents(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void SUNIT_ScheduleAnimationEvents(void*, void*);   // 0x0000000140C9BC30
void SUNIT_ResetRecurringModeChangeEvent(void*, void*);   // 0x0000000140C9BF50
void sub_0000000140C9CED0(void*, UNIT*);   // 0x0000000140C9CED0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140C9D7B0(UNIT*);   // 0x0000000140C9D7B0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
int sub_0000000140C9E4F0(void*, int);   // 0x0000000140C9E4F0
void SUNIT_SetAlignment(UNIT*, unsigned char, int);   // 0x0000000140C9E540
bool sub_0000000140C9E770(UNIT*);   // 0x0000000140C9E770
int sub_0000000140CAE3E0(int, void*, void*);   // 0x0000000140CAE3E0
void sub_0000000140CB8940(void*, void*);   // 0x0000000140CB8940
void sub_0000000140CB8CA0(void*, void*, void*, void*);   // 0x0000000140CB8CA0
void* sub_0000000140CB8D20(void*, void*, void*, void*);   // 0x0000000140CB8D20
void* sub_0000000140CB8E40(void*, void*, void*, void*);   // 0x0000000140CB8E40
void sub_0000000140CB8FA0(void*, void*);   // 0x0000000140CB8FA0
void* sub_0000000140CB8FC0(void*, void*);   // 0x0000000140CB8FC0
void* sub_0000000140CB90A0(void*, Object_140CB90A0_Arg2);   // 0x0000000140CB90A0
void* sub_0000000140CB91B0(void*, void*);   // 0x0000000140CB91B0
void* sub_0000000140CB92C0(void*, void*);   // 0x0000000140CB92C0
bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
bool sub_0000000140CB9610(void*, void*, void*);   // 0x0000000140CB9610
bool sub_0000000140CB9790(void*, void*, void*, void*);   // 0x0000000140CB9790
void* sub_0000000140CBA390(void*, void*);   // 0x0000000140CBA390
void* sub_0000000140CBA3C0(void*, void*);   // 0x0000000140CBA3C0
void* sub_0000000140CBA3F0(void*, void*);   // 0x0000000140CBA3F0
void* sub_0000000140CBA420(void*, void*);   // 0x0000000140CBA420
void* sub_0000000140CBA610(void*, void*, void*, void*);   // 0x0000000140CBA610
void* sub_0000000140CBA6A0(void*, void*, void*, void*, void*);   // 0x0000000140CBA6A0
void* sub_0000000140CBA750(void*);   // 0x0000000140CBA750
void* sub_0000000140CBA760(void*);   // 0x0000000140CBA760
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770
void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_0000000140CBA7B0(void*);   // 0x0000000140CBA7B0
void* sub_0000000140CBA800(void*);   // 0x0000000140CBA800
void* sub_0000000140CBA810(void*);   // 0x0000000140CBA810
void* sub_0000000140CBA830(void*);   // 0x0000000140CBA830
void* sub_0000000140CBA860(void*);   // 0x0000000140CBA860
void* sub_0000000140CBA880(void*);   // 0x0000000140CBA880
void* sub_0000000140CBA8B0(void*);   // 0x0000000140CBA8B0
void* sub_0000000140CBA9D0(void*);   // 0x0000000140CBA9D0
void* sub_0000000140CBA9E0(void*);   // 0x0000000140CBA9E0
void* sub_0000000140CBAA30(void*);   // 0x0000000140CBAA30
void* sub_0000000140CBAA40(void*, void*, void*);   // 0x0000000140CBAA40
void* sub_0000000140CBAF90(void*, void*);   // 0x0000000140CBAF90
void* sub_0000000140CBB6E0(void*);   // 0x0000000140CBB6E0
void* sub_0000000140CBB730(void*, void*);   // 0x0000000140CBB730
void sub_0000000140CBB780(void*);   // 0x0000000140CBB780
void sub_0000000140CBB7D0(void*);   // 0x0000000140CBB7D0
void sub_0000000140CBB960(void*);   // 0x0000000140CBB960
void sub_0000000140CBB980(void*);   // 0x0000000140CBB980
void* sub_0000000140CBBD90(void*, void*);   // 0x0000000140CBBD90
void* sub_0000000140CBBEF0(void*, void*);   // 0x0000000140CBBEF0
void* sub_0000000140CBBF60(void*, void*);   // 0x0000000140CBBF60
bool sub_0000000140CBD6A0(void*, void*, void*);   // 0x0000000140CBD6A0
void* sub_0000000140CBD740(void*, void*);   // 0x0000000140CBD740
void* sub_0000000140CBE1F0(void*, void*);   // 0x0000000140CBE1F0
bool sub_0000000140CBE280(void*);   // 0x0000000140CBE280
void sub_0000000140CBE580(void*, void*);   // 0x0000000140CBE580
void* sub_0000000140CBE600(void*, void*, void*);   // 0x0000000140CBE600
void* sub_0000000140CBE780(void*, void*);   // 0x0000000140CBE780
void* sub_0000000140CBE8A0(void*, void*);   // 0x0000000140CBE8A0
void sub_0000000140CBE900(void*);   // 0x0000000140CBE900
void* sub_0000000140CBE9E0(void*, void*);   // 0x0000000140CBE9E0
void* sub_0000000140CBEAA0(void*, void*);   // 0x0000000140CBEAA0
void* sub_0000000140CBEB00(void*);   // 0x0000000140CBEB00
void sub_0000000140CBEB20(void*);   // 0x0000000140CBEB20
void sub_0000000140CBEC70(void*, void*);   // 0x0000000140CBEC70
void* sub_0000000140CBEDD0(void*);   // 0x0000000140CBEDD0
void* sub_0000000140CBF0E0(void*);   // 0x0000000140CBF0E0
void sub_0000000140CBFA80(void*, void*);   // 0x0000000140CBFA80
void sub_0000000140CBFB40(void*, void*);   // 0x0000000140CBFB40
void* sub_0000000140CBFC10(void*);   // 0x0000000140CBFC10
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20
void* sub_0000000140CBFC40(void*);   // 0x0000000140CBFC40
void* sub_0000000140CBFC60(void*);   // 0x0000000140CBFC60
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
int sub_0000000140CC05C0(void*, void*);   // 0x0000000140CC05C0
void* sub_0000000140CC42A0(void*);   // 0x0000000140CC42A0
void sub_0000000140CC4310(void*, void*);   // 0x0000000140CC4310
void AIGENERAL_SetAiControlParam(UNIT*, int, int);   // 0x0000000140CC43A0
int AIGENERAL_GetAiControlParam(UNIT*, int);   // 0x0000000140CC4420
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0
void AIGENERAL_FreeMinionList(UNIT*);   // 0x0000000140CC4A70
void sub_0000000140CC53A0(void*);   // 0x0000000140CC53A0
void sub_0000000140CC7B00(D2GameStrc*, UNIT*, UNIT*, unsigned short, int);   // 0x0000000140CC7B00
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int GameBroadcastSystemMessage(void*, void*);   // 0x0000000140CCBBA0
void sub_0000000140CCBBE0(void*, void*);   // 0x0000000140CCBBE0
void sub_0000000140D76B60(D2GameStrc*, void*, int, int);   // 0x0000000140D76B60
void sub_0000000140D77160(D2GameStrc*, UNIT*, UNIT*, int, D2PetInfoStrc*);   // 0x0000000140D77160
void* PLAYERPETS_GetPetInfoFromPetGUID(UNIT*, int);   // 0x0000000140D772D0
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
void sub_0000000140D7E670(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140D7E670
void* SUNITPROXY_GetNpcRecordFromClassId(void*, short, void*);   // 0x0000000140D7E8D0
void sub_0000000140D8B2B0(void*, void*);   // 0x0000000140D8B2B0
void sub_0000000140D8B4D0(void*);   // 0x0000000140D8B4D0
int QuestIsActive(Game*, int);   // 0x0000000140D9B420
void sub_0000000140D9B880(void*, void*);   // 0x0000000140D9B880
void sub_0000000140D9C140(D2GameStrc*, UNIT*);   // 0x0000000140D9C140
void sub_0000000140D9D600(D2GameStrc*, void*, ROOM*, int);   // 0x0000000140D9D600
int QUESTS_CreateChainRecord(D2GameStrc*, UNIT*, int);   // 0x0000000140D9DB50
void sub_0000000140D9F3F0(D2GameStrc*, void*, int, int, unsigned int);   // 0x0000000140D9F3F0
void* sub_0000000140DD8F70(void*);   // 0x0000000140DD8F70
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140DEDC30(void*, void*);   // 0x0000000140DEDC30
void D2GAME_STATES_SendStates(D2UnitStrc*, D2ClientStrc*, int);   // 0x0000000140DEDCD0
void SUNITMSG_SendOverlay(UNIT*, void*);   // 0x0000000140DEDD20
void SUNITMSG_SendHoverText(void*, void*);   // 0x0000000140DEDE30
void D2GAME_MERCS_SendStat(UNIT*, unsigned short, int);   // 0x0000000140DEE160
void sub_0000000140DEE380(void*, unsigned short, unsigned char, unsigned char);   // 0x0000000140DEE380
void SUNITMSG_SendQueuedMessages(void*, void*);   // 0x0000000140DEE4A0
void sub_0000000140DEEDD0(void*, unsigned char);   // 0x0000000140DEEDD0
void sub_0000000140DF8F60(UNIT*, Object_140DF8F60_2*);   // 0x0000000140DF8F60
int MONSTER_GetMonPropTxtRecord(unsigned char, int);   // 0x0000000140E067E0
void sub_0000000140E1DE80(D2GameStrc*, UNIT*);   // 0x0000000140E1DE80
void SKILLS_EquipMonsterFromTable(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E47680
void sub_0000000140E5BD80(void*, void*);   // 0x0000000140E5BD80
int SUNITEVENT_Trigger(D2GameStrc*, int, UNIT*, UNIT*, void*, D2UnitEventStrc*);   // 0x0000000140E76220
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720
void sub_0000000140E7FC10(Object_140E7FC10*, UNIT*);   // 0x0000000140E7FC10
void AIUTIL_SetOwnerGUIDAndType(UNIT*, UNIT*);   // 0x0000000140E8ED50
void sub_0000000140E8EDE0(UNIT*, int);   // 0x0000000140E8EDE0
void AIUTIL_ToggleAiControlFlag(void*, unsigned short, int);   // 0x0000000140E905A0
void sub_0000000140E96FF0(D2GameStrc*, UNIT*);   // 0x0000000140E96FF0
void* sub_0000000140E9F690(void*);   // 0x0000000140E9F690
void QUESTSFX_Bloodraven(D2GameStrc*, UNIT*);   // 0x0000000140EB31C0
void QUESTSFX_SpawnMephistoDeathControlMissile(D2GameStrc*, UNIT*);   // 0x0000000140EB3210
void QUESTSFX_Andariel(D2GameStrc*, UNIT*);   // 0x0000000140EB34F0
void QUESTSFX_SpawnRadamentDeathMissile(D2GameStrc*, UNIT*);   // 0x0000000140EB3540
void QUESTSFX_Izual(D2GameStrc*, UNIT*);   // 0x0000000140EB3660
void QUESTSFX_ShenkTheOverseer(D2GameStrc*, UNIT*);   // 0x0000000140EB36B0
void sub_0000000140EB3700(D2GameStrc*, UNIT*);   // 0x0000000140EB3700
void QUESTSFX_UberPrimeEvil(D2GameStrc*, UNIT*);   // 0x0000000140EB3720
int sub_0000000140F26210(void*);   // 0x0000000140F26210
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
bool sub_0000000143EAB610(D2RectStrc*, D2CoordStrc);   // 0x0000000143EAB610
int sub_0000000143EAE470(void*);   // 0x0000000143EAE470
