#pragma once
// What the files of D2Game/Player share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "D2R/Quest.h"

enum class GameVersion : unsigned char { Invalid = 0, Classic = 1, First = Classic, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Buffer;
struct D2AssertSite;
struct D2BeltSlotsStrc;
struct D2BitBufferStrc;
struct D2BusyError;
struct D2ChronicleStrc;
struct D2ClientGlobalsStrc;
struct D2CoordStrc;
struct D2DataTables;
struct D2DeadError;
struct D2DifficultyLevelsTxt;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2Error10;
struct D2Error4;
struct D2Error6;
struct D2GameNameStrc;
struct D2GuidStrc;
struct D2HireDescStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2IsInput;
struct D2IsReforged;
struct D2ItemCellStrc;
struct D2ItemCreateStrc;
struct D2ItemDropStrc;
struct D2ItemPlaceStrc;
struct D2ItemSpotStrc;
struct D2ItemUseTxt;
struct D2ItemsTableStrc;
struct D2ItemsTxt;
struct D2MoveError;
struct D2PathStrc;
struct D2PlayerDataStrc;
struct D2PlayerPairStrc;
struct D2PlayerPetListStrc;
struct D2PropertyStrc;
struct D2QuestFlagsStrc;
struct D2RecipeInput;
struct D2RecipeStrc;
struct D2Record140311AA0Strc;
struct D2Record140A1D890Strc;
struct D2ReviveIdStrc;
struct D2SellCallStrc;
struct D2SellEventStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StringStrc;
struct D2StringViewStrc;
struct D2StringsStrc;
struct D2SuperUniquesTxt;
struct D2TaskQueueStrc;
struct D2TextMessageStrc;
struct D2TimeSpecStrc;
struct D2TimeStrc;
struct D2TradeStateStrc;
struct D2UniqueItemsTxt;
struct D2VersionError;
struct D2WearError;
struct Extra2_140BC1360;
struct Game;
struct IAllocator;
struct List_140BC1450;
struct MissileParams;
struct Object_140385240;
struct Object_14039A230;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_1404863D0;
struct Object_1404D3960;
struct Object_140560E70;
struct Object_140600F40;
struct Object_14090CB40;
struct Object_140915950;
struct Object_1409D4600;
struct Object_1409E97E0;
struct Object_140A0D9D0_1;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140A74310;
struct Object_140ABA9D0;
struct Object_140B00C70;
struct Object_140B00C70_1;
struct Object_140B10880;
struct Object_140B99370;
struct Object_140B993D0;
struct Object_140BBA7C0;
struct Object_140BBF430;
struct Object_140BBF480;
struct Object_140BBF600;
struct Object_140BC0040;
struct Object_140BC0770;
struct Object_140BC0AC0;
struct Object_140BC1640;
struct Object_140BC1680;
struct Object_140BC1680_1;
struct Object_140BC1770;
struct Object_140BC19B0;
struct Object_140BC19F0;
struct Object_140BC19F0_1;
struct Object_140BC1B40;
struct Object_140BC3AF0;
struct Object_140BC45E0;
struct Object_140BCB140;
struct Object_140BCB140_1;
struct Object_140BCB140_8;
struct Object_140BD0490_1;
struct Object_140BD0490_8;
struct Object_140BD1C90;
struct Object_140BD1C90_1;
struct Object_140BD2070_1;
struct Object_140BD3120;
struct Object_140BD3450;
struct Object_140BD3C20;
struct Object_140BD3C20_10;
struct Object_140BD3C20_11;
struct Object_140BD3C20_13;
struct Object_140BD3C20_14;
struct Object_140BD3C20_4;
struct Object_140BD3C20_5;
struct Object_140BD3C20_7;
struct Object_140BD3C20_9;
struct Object_140BD47A0;
struct Object_140BD4A90;
struct Object_140BD4A90_1;
struct Object_140BD4E60;
struct Object_140BD61D0;
struct Object_140BD6700;
struct Object_140BD8740;
struct Object_140BD8740_15;
struct Object_140BDB030;
struct Object_140BE0930;
struct Object_140BE0A10;
struct Object_140BE1720;
struct Object_140BE2E20;
struct Object_140BE2E20_1;
struct Object_140BE7000_14;
struct Object_140BE7000_19;
struct Object_140BEA7A0;
struct Object_140BED6A0;
struct Object_140C05090;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140C83610;
struct Object_140C83610_2;
struct Object_140C83610_3;
struct Object_140C83740;
struct Object_140C868E0;
struct Object_140C871D0;
struct Object_140C8F930;
struct Object_140C903A0;
struct Object_140C9ED20;
struct Object_140CAAA80;
struct Object_140CCBEC0_2;
struct Object_140CE4140_3;
struct Object_140CF7FC0;
struct Object_140CF8ED0_Arg2;
struct Object_140CF9030_Arg2;
struct Object_140CF9190_Arg2;
struct Object_140CF9770;
struct Object_140CFB1D0;
struct Object_140CFB1D0_7;
struct Object_140CFB1D0_8;
struct Object_140CFB680;
struct Object_140CFB680_7;
struct Object_140CFB680_9;
struct Object_140CFBB30;
struct Object_140CFBB30_7;
struct Object_140CFBB30_9;
struct Object_140CFC0C0;
struct Object_140CFC0C0_1;
struct Object_140CFD370;
struct Object_140CFD410;
struct Object_140CFDAF0;
struct Object_140CFDB70;
struct Object_140D0A530;
struct Object_140D0B160;
struct Object_140D0B370;
struct Object_140D0BF90;
struct Object_140D0C010;
struct Object_140D0C010_1;
struct Object_140D0C060;
struct Object_140D0C060_1;
struct Object_140D0C170;
struct Object_140D75BD0_1;
struct Object_140D76420;
struct Object_140D765F0;
struct Object_140D76CE0_1;
struct Object_140D77610_1;
struct Object_140D7A1C0;
struct Object_140D7C3B0;
struct Object_140D7C800_1;
struct Object_140D7CA50_1;
struct Object_140D7CCA0;
struct Object_140D7D210;
struct Object_140D9CD70_2;
struct Object_140DB0280;
struct Object_140DB13D0_2;
struct Object_140DB2610;
struct Object_140DB5380;
struct Object_140DB5450;
struct Object_140DB5450_3;
struct Object_140DBDC70;
struct Object_140DBDD30;
struct Object_140DBDD30_1;
struct Object_140DC19C0;
struct Object_140DC19C0_1;
struct Object_140DC1C30;
struct Object_140DC27C0;
struct Object_140DC27C0_1;
struct Object_140DC3630;
struct Object_140DC4C40;
struct Object_140DC67A0;
struct Object_140DC6ED0_2;
struct Object_140DC8B60_2;
struct Object_140DC9950;
struct Object_140DC9D30;
struct Object_140DCA6B0;
struct Object_140DCAAC0_1;
struct Object_140DCAD70;
struct Object_140DCBCC0;
struct Object_140DCC100;
struct Object_140DCC840;
struct Object_140DCD920;
struct Object_140DCD920_1;
struct Object_140DCD920_15;
struct Object_140DCD920_16;
struct Object_140DCD920_8;
struct Object_140DCD920_9;
struct Object_140DCE280;
struct Object_140DCE440;
struct Object_140DCE590;
struct Object_140DCE690;
struct Object_140DCE930;
struct Object_140DCEE90;
struct Object_140DCF0F0;
struct Object_140DCF0F0_1;
struct Object_140DCF540;
struct Object_140DCF9A0;
struct Object_140DCF9A0_3;
struct Object_140DCFB20;
struct Object_140DCFB20_1;
struct Object_140DD0050;
struct Object_140DD0050_1;
struct Object_140DD4B90;
struct Object_140DD4D90;
struct Object_140DD5140;
struct Object_140DD5660;
struct Object_140DD5660_1;
struct Object_140DD5CF0;
struct Object_140DD5D80;
struct Object_140DD5D80_1;
struct Object_140DD5F30;
struct Object_140DD5F70;
struct Object_140DD6130;
struct Object_140DD62D0;
struct Object_140DD64F0;
struct Object_140DD7310;
struct Object_140DD7310_1;
struct Object_140DD74D0;
struct Object_140DD7540;
struct Object_140DD7540_1;
struct Object_140DD8440;
struct Object_140DD8ED0;
struct Object_140DF68D0_Arg5;
struct Object_140E03880;
struct Object_140E08F60;
struct Object_140E7F4E0;
struct Object_140E95AF0;
struct Object_140E95BC0;
struct Object_1419755C0;
struct Object_1419D8BC0;
struct Object_1419F3B90;
struct Object_143795920;
struct Object_1437AA940;
struct Registry_1409A3300;
struct Tag_140DC5910;
struct Unit;
struct Unk_1401979B0_Cache;
struct sub_0000000140A6AC50_Record;

// PartyScreen.cpp
void sub_0000000140F24740(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5);   // 0x0000000140F24740

// Player.cpp
bool sub_0000000140BE1470(void* pArg1, void* pArg2);   // 0x0000000140BE1470
void PLAYER_Create(D2GameStrc* pArg1, UNIT* hUnit, int nArg3);   // 0x0000000140BE14F0
void PLAYER_Destroy(void* pArg1, UNIT* pArg2);   // 0x0000000140BE1610
void PLAYER_RemoveAllPlayers(Object_140BE1720* pArg1);   // 0x0000000140BE1720
void PLAYER_InitializePosition(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140BE17A0
void sub_0000000140BE1880(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BE1880
void PLAYER_CreateStartItemsFromCharStatsTxt(void* pArg1, D2GameStrc* pArg2, unsigned char nArg3);   // 0x0000000140BE18C0
void sub_0000000140BE1990(UNIT* pArg1, D2ClientStrc* pArg2);   // 0x0000000140BE1990
int PLAYER_IsBusy(void* pArg1);   // 0x0000000140BE1CB0
void PLAYER_SetUniqueIdInPlayerData(void* hPlayer, int nArg2);   // 0x0000000140BE1D40
int PLAYER_GetUniqueIdFromPlayerData(void* hPlayer);   // 0x0000000140BE1DE0
void PLAYER_RemoveTownPortal(Object_140C9ED20* pArg1, UNIT* hPlayer);   // 0x0000000140BE1E70
void PLAYER_PlaceCorpse(D2GameStrc* pGame, ROOM* hRoom, int nPlayerGUID, D2CoordStrc* pCoord);   // 0x0000000140BE2040
int PLAYER_DropGold(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, unsigned int nArg4);   // 0x0000000140BE2220
int sub_0000000140BE2440(void* pArg1, int nArg2);   // 0x0000000140BE2440
void sub_0000000140BE2490(int nArg1);   // 0x0000000140BE2490
int sub_0000000140BE24C0(D2GameStrc* pArg1);   // 0x0000000140BE24C0
void sub_0000000140BE2550(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BE2550
int sub_0000000140BE25F0(void* pArg1, void* pArg2);   // 0x0000000140BE25F0
void sub_0000000140BE26F0(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140BE26F0
void sub_0000000140BE2760(D2ClientStrc* hClient, UNIT* item);   // 0x0000000140BE2760
void sub_0000000140BE2980(void* pArg1, void* pArg2);   // 0x0000000140BE2980
void sub_0000000140BE2A30(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000140BE2A30
void sub_0000000140BE2A80(D2ClientStrc* pClient);   // 0x0000000140BE2A80
UNIT* sub_0000000140BE2AC0(UNIT* pUnit);   // 0x0000000140BE2AC0
void PLAYER_ApplyWeaponStatsForSkill(UNIT* pArg1, int nArg2);   // 0x0000000140BE2AE0
void sub_0000000140BE2D50(UNIT* pArg1, int nArg2);   // 0x0000000140BE2D50
void sub_0000000140BE2E20(Object_140BE2E20_1* pArg1, void* pArg2, void* pArg3, int nArg4, Object_140BE2E20* ptInitItem);   // 0x0000000140BE2E20
int GameSetClientHotkeySkill(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140BE3030
int sub_0000000140BE30A0(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140BE30A0
void sub_0000000140BE31A0(void* pArg1, void* pArg2);   // 0x0000000140BE31A0
void sub_0000000140BE32A0(void* pArg1, void* pArg2);   // 0x0000000140BE32A0

// PlayerPets.cpp
void sub_0000000140D76740(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D76740
void sub_0000000140D76850(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D76850
void PLAYERPETS_FreePetsFromPlayerData(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D76980
void sub_0000000140D76B10(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140D76B10
void sub_0000000140D76B60(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140D76B60
void sub_0000000140D76CE0(Object_140D76CE0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D76CE0
int sub_0000000140D76F80(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140D76F80
void sub_0000000140D770D0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140D770D0
void sub_0000000140D77160(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5);   // 0x0000000140D77160
int sub_0000000140D771C0(UNIT* pArg1, int nArg2);   // 0x0000000140D771C0
void* PLAYERPETS_GetPetInfoFromPetGUID(UNIT* pArg1, int nArg2);   // 0x0000000140D772D0
int sub_0000000140D773F0(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140D773F0
void sub_0000000140D77610(UNIT* pArg1, int nArg2, int nArg3, Object_140D77610_1* pArg4);   // 0x0000000140D77610
bool sub_0000000140D776F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140D776F0
void sub_0000000140D77830(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D77830
void sub_0000000140D77CD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140D77CD0
void sub_0000000140D77E60(Object_140C9ED20* pArg1, UNIT* pArg2);   // 0x0000000140D77E60
void sub_0000000140D77FF0(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5);   // 0x0000000140D77FF0
void sub_0000000140D780D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6);   // 0x0000000140D780D0
UNIT* sub_0000000140D78200(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140D78200
int sub_0000000140D78350_GetPetTotal(UNIT* pPlayer);   // 0x0000000140D78350
int sub_0000000140D78400(UNIT* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140D78400
void PLAYERPETS_SendPetsToClient(void* pArg1, UNIT* pArg2);   // 0x0000000140D784D0
int PLAYERPETS_HasLivingHireling(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140D78760
bool PlayerPetsIsPetOfType(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x0000000140D78830
int sub_0000000140D78980(UNIT* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140D78980
void sub_0000000140D78D60(unsigned char nArg1, D2PlayerPetListStrc* ptList);   // 0x0000000140D78D60
void sub_0000000140D79000(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D79000
void sub_0000000140D7A1C0(void* pArg1, UNIT* pArg2, Object_140D7A1C0* pArg3);   // 0x0000000140D7A1C0
void sub_0000000140D7C3B0(Object_140D7C3B0* pArg1, long long nArg2);   // 0x0000000140D7C3B0
void* sub_0000000140D7C6E0(void* pArg1);   // 0x0000000140D7C6E0
void* sub_0000000140D7C800(Object_140D7C800_1* pArg1, long long nArg2);   // 0x0000000140D7C800
D2PlayerPairStrc* sub_0000000140D7C970_New(void* pThis, unsigned long long nCount);   // 0x0000000140D7C970
void* sub_0000000140D7CA50(Object_140D7CA50_1* pArg1, long long nArg2);   // 0x0000000140D7CA50
D2PlayerPairStrc* sub_0000000140D7CBC0_New(void* pThis, unsigned long long nCount);   // 0x0000000140D7CBC0
void sub_0000000140D7CCA0(Object_140D7CCA0** pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140D7CCA0
void* sub_0000000140D7CDA0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140D7CDA0
void* sub_0000000140D7D210(Object_140D7D210* pArg1);   // 0x0000000140D7D210
char* sub_0000000140D7D260(char* pThis);   // 0x0000000140D7D260

// PlrBonuses.cpp
void UnitApplyIgrBonuses(UNIT* pArg1);   // 0x0000000140E94520
int UnitApplyLimitedTimeEventBonuses(UNIT* pArg1, void* pArg2);   // 0x0000000140E94630
void GameApplyClientBonuses(D2GameStrc* game, D2ClientStrc* hClient, UNIT* hPlayer);   // 0x0000000140E94870
void* sub_0000000140E95480(void* pArg1, void* pArg2);   // 0x0000000140E95480
void* sub_0000000140E95AF0(Object_140E95AF0* pArg1, unsigned char nArg2, void** pArg3);   // 0x0000000140E95AF0
void* sub_0000000140E95BC0(Object_140E95BC0* pArg1, void* pArg2);   // 0x0000000140E95BC0

// PlrEval.cpp
void sub_0000000140DAFF50(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140DAFF50
void sub_0000000140DB0280(Object_140DB0280* pArg1, UNIT* pArg2);   // 0x0000000140DB0280
void sub_0000000140DB06F0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140DB06F0
int sub_0000000140DB0840(void* pArg1, int nArg2);   // 0x0000000140DB0840
unsigned char sub_0000000140DB08F0(UNIT* pArg1, int nArg2);   // 0x0000000140DB08F0

// PlrModes.cpp
void sub_0000000140BE5510(void* pArg1, void* pArg2, int eEventType, int nArg4, int nArg5, int nArg6);   // 0x0000000140BE5510
int PLRMODE_ChangeModeToCoords(D2GameStrc* ptGame, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8);   // 0x0000000140BE5600
int sub_0000000140BE5800(D2GameStrc* ptGame, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8);   // 0x0000000140BE5800
int sub_0000000140BE5C40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, float fArg5, unsigned short nArg6, unsigned short nArg7);   // 0x0000000140BE5C40
void* sub_0000000140BE5D50(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, void* hRoom);   // 0x0000000140BE5D50
void* sub_0000000140BE7000(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140BE7000
void sub_0000000140BE7A20(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140BE7A20
void sub_0000000140BE7B20(void* pArg1, UNIT* pArg2);   // 0x0000000140BE7B20
unsigned char sub_0000000140BE7C70(UNIT* pArg1);   // 0x0000000140BE7C70
int sub_0000000140BE7DA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5);   // 0x0000000140BE7DA0
int PLRMODE_IsEndAnimDue(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140BE7FC0
int PLRMODE_ModeCheck_Death(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140BE8840
int PlayerTrackMovement_SamplePosition(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140BE9080
void SUNITDMG_DropCorpseGold(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4);   // 0x0000000140BE9340
int PLRMODE_UpdateSkill(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140BEA1B0
void PLRMODE_EventUpdateStatListsExpiration(Object_140BEA7A0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140BEA7A0
void D2GAME_EVENTS_StatRegen(Game* pArg1, Unit* pArg2, int nArg3, int nArg4);   // 0x0000000140BEA7E0
void sub_0000000140BEA8C0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140BEA8C0
void sub_0000000140BEAAC0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140BEAAC0
int* sub_0000000140BED680(D2Record140A1D890Strc* pRecord);   // 0x0000000140BED680
void* sub_0000000140BED6A0(Object_140BED6A0* pArg1);   // 0x0000000140BED6A0
void* sub_0000000140BED8B0(int* pArg1, int* pArg2, int* pArg3);   // 0x0000000140BED8B0

// PlrMsg.cpp
int sub_0000000140CCAB50(D2GameStrc* pArg1, UNIT* pArg2, unsigned char* pArg3, int nArg4);   // 0x0000000140CCAB50
void sub_0000000140CCAE30(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140CCAE30
void D2GAME_UpdateAttribute(UNIT* pUnit, int nStatId, int nValue, UNIT* pOwner, unsigned short nLayer);   // 0x0000000140CCAEA0
int UnitSendPlayerDataUpdate(UNIT* hPlayer, UNIT* hClientUnit, int nArg3);   // 0x0000000140CCAF70
void sub_0000000140CCB7C0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140CCB7C0
void PLRMSG_SendUnitBaseStats(UNIT* pArg1, D2ClientStrc* pArg2);   // 0x0000000140CCB940
void sub_0000000140CCB9F0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140CCB9F0
void sub_0000000140CCBAE0(D2GameStrc* pArg1, void* pArg2, int nArg3);   // 0x0000000140CCBAE0
int GameBroadcastSystemMessage(void* pArg0, void* pArg1);   // 0x0000000140CCBBA0
void sub_0000000140CCBBE0(void* pArg1, void* pArg2);   // 0x0000000140CCBBE0
void sub_0000000140CCBC20(void* pArg1);   // 0x0000000140CCBC20
bool sub_0000000140CCBC50(void* pArg1);   // 0x0000000140CCBC50
void sub_0000000140CCBCA0(UNIT* pArg1);   // 0x0000000140CCBCA0
int sub_0000000140CCBD60(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140CCBD60
int sub_0000000140CCBDC0(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4);   // 0x0000000140CCBDC0
int sub_0000000140CCBE00(void* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4, void* pArg5, void* pArg6);   // 0x0000000140CCBE00
int sub_0000000140CCBE50(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8);   // 0x0000000140CCBE50
int Handle_CCMD_USEITEM(Object_140CCBEC0_2* pArg1, UNIT* pArg2, void* pArg3, int nArg4);   // 0x0000000140CCBEC0
int PLRMSG_CheckSameAct(void* pArg1, void* pArg2);   // 0x0000000140CCC050
void PLRMSG_SendKnockbackStatus(UNIT* pUnit, D2ClientStrc* pClient);   // 0x0000000140CCC0F0
void sub_0000000140CCC1A0(UNIT* pArg1, unsigned short nArg2, unsigned short nArg3);   // 0x0000000140CCC1A0
void sub_0000000140CCC230(void* pArg1);   // 0x0000000140CCC230
void sub_0000000140CCC280(void* pArg1, UNIT* pArg2, UNIT* hDead);   // 0x0000000140CCC280
void sub_0000000140CD0D80(void* pArg1, void* pArg2);   // 0x0000000140CD0D80
int Handle_CCMD_INSERTITEMINVGRID(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140CD3A80
int sub_0000000140CD3C80_StackInStash(D2GameStrc* ptGame, UNIT* hPlayer, int nItemId, int nUnitId, int nOtherId, int nPlace, int bOther);   // 0x0000000140CD3C80
int sub_0000000140CD4390_TakeFromStack(D2GameStrc* ptGame, UNIT* hPlayer, int nItemId, int nUnitId, int nTo);   // 0x0000000140CD4390
int sub_0000000140CD4BC0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6);   // 0x0000000140CD4BC0
int sub_0000000140CD4CF0(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140CD4CF0
void Handle_CCMD_ADVANCEDSTASHITEMCMD(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140CD5420
int Handle_CCMD_INSERTSHAREDSTASHITEM(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140CD5730
void* sub_0000000140CF7FC0(Object_140CF7FC0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140CF7FC0
void* sub_0000000140CF9770(Object_140CF9770* pArg1, void* pArg2);   // 0x0000000140CF9770
bool sub_0000000140CFB1D0(UNIT* pArg1, Object_140CFB1D0* pArg2, Object_140CFB1D0_7* pArg3, Object_140CFB1D0_8* pArg4, D2ItemPlaceStrc* pArg5, D2ItemPlaceStrc* pArg6);   // 0x0000000140CFB1D0
bool sub_0000000140CFB680(UNIT* pArg1, Object_140CFB680* pArg2, Object_140CFB680_7* pArg3, Object_140CFB680_9* pArg4, D2ItemPlaceStrc* pArg5, D2ItemPlaceStrc* pArg6);   // 0x0000000140CFB680
bool sub_0000000140CFBB30(UNIT* pArg1, Object_140CFBB30* pArg2, Object_140CFBB30_7* pArg3, Object_140CFBB30_9* pArg4, D2ItemPlaceStrc* pArg5, D2ItemPlaceStrc* pArg6);   // 0x0000000140CFBB30
void* sub_0000000140CFC0C0(Object_140CFC0C0_1* pArg1, void* pArg2, Object_140CFC0C0* pArg3, unsigned char nArg4);   // 0x0000000140CFC0C0
void* sub_0000000140CFD370(Object_140CFD370* pArg1, void* pArg2);   // 0x0000000140CFD370
void* sub_0000000140CFD410(Object_140CFD410* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140CFD410
void* sub_0000000140CFDAF0(Object_140CFDAF0* pArg1);   // 0x0000000140CFDAF0
void* sub_0000000140CFDB70(Object_140CFDB70* pArg1, unsigned long long nArg2, void* pArg3);   // 0x0000000140CFDB70
void* sub_0000000140CFE0A0(void* pArg1, void* pArg2);   // 0x0000000140CFE0A0
void* sub_0000000140D0A530(Object_140D0A530* pArg1);   // 0x0000000140D0A530
void* sub_0000000140D0B160(Object_140D0B160* pArg1);   // 0x0000000140D0B160
void* sub_0000000140D0B370(Object_140D0B370* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140D0B370
void sub_0000000140D0BF90(Object_140D0BF90* pArg1);   // 0x0000000140D0BF90
void* sub_0000000140D0C010(Object_140D0C010* pArg1, Object_140D0C010_1* pArg2);   // 0x0000000140D0C010
void* sub_0000000140D0C060(Object_140D0C060* pArg1, Object_140D0C060_1* pArg2);   // 0x0000000140D0C060
void* sub_0000000140D0C170(Object_140D0C170* pArg1);   // 0x0000000140D0C170
void* sub_0000000140D75BD0(Object_140D75BD0_1* pArg1, void* pArg2);   // 0x0000000140D75BD0
void* sub_0000000140D76420(Object_140D76420* pArg1, void* pArg2);   // 0x0000000140D76420
void sub_0000000140D765F0(Object_140D765F0* pArg1);   // 0x0000000140D765F0

// PlrMsgCheats.cpp
void sub_0000000140BAA550(void* pArg1, void* pArg2, void* pArg3, ...);   // 0x0000000140BAA550
int ItemGrindClear(void*, void*, void*);   // 0x0000000140BB1E00
int sub_0000000140BB8540(unsigned char nArg1, void* pArg2);   // 0x0000000140BB8540
int sub_0000000140BB85A0(unsigned char nArg1, void* pArg2);   // 0x0000000140BB85A0
int sub_0000000140BB8720(unsigned char nArg1, void* pArg2);   // 0x0000000140BB8720
int sub_0000000140BB8780(void* pArg1);   // 0x0000000140BB8780
int sub_0000000140BB8800(void* pArg1);   // 0x0000000140BB8800
int sub_0000000140BB96D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140BB96D0
bool sub_0000000140BBA7C0(void* pArg1, Object_140BBA7C0* pArg2);   // 0x0000000140BBA7C0
int sub_0000000140BBA980(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140BBA980
void* sub_0000000140BBAB80(char* pArg1);   // 0x0000000140BBAB80
void* sub_0000000140BBF430(Object_140BBF430* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BBF430
void* sub_0000000140BBF480(Object_140BBF480* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140BBF480
void* sub_0000000140BBF7D0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BBF7D0
void* sub_0000000140BBF830(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BBF830
void sub_0000000140BBFF10(void* pArg1, void* pArg2);   // 0x0000000140BBFF10
void* sub_0000000140BC0040(Object_140BC0040* pArg1, Object_140BC0040* pArg2, unsigned char nArg3);   // 0x0000000140BC0040
void* sub_0000000140BC00E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140BC00E0
int sub_0000000140BC01E0(void* pArg1);   // 0x0000000140BC01E0
void sub_0000000140BC0380(Registry_1409A3300* pArg1, void* pArg2);   // 0x0000000140BC0380
void sub_0000000140BC03B0(Registry_1409A3300* pArg1, void* pArg2);   // 0x0000000140BC03B0
void* sub_0000000140BC03E0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BC03E0
void* sub_0000000140BC0420(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BC0420
void* sub_0000000140BC04B0(void* pArg1, void* pArg2);   // 0x0000000140BC04B0
void* sub_0000000140BC0770(Object_140BC0770* pArg1, void* pArg2);   // 0x0000000140BC0770
void* sub_0000000140BC0AC0(Object_140BC0AC0* pArg1);   // 0x0000000140BC0AC0
void* sub_0000000140BC0B70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140BC0B70
void* sub_0000000140BC0D00(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5);   // 0x0000000140BC0D00
void* sub_0000000140BC1490(void* pArg1, void* pArg2);   // 0x0000000140BC1490
void* sub_0000000140BC1640(Object_140BC1640* pArg1, void* pArg2);   // 0x0000000140BC1640
void* sub_0000000140BC1680(Object_140BC1680* pArg1, Object_140BC1680_1* pArg2);   // 0x0000000140BC1680
void* sub_0000000140BC1770(Object_140BC1770* pArg1);   // 0x0000000140BC1770
void sub_0000000140BC19B0(Object_140BC19B0* pArg1);   // 0x0000000140BC19B0
void* sub_0000000140BC19F0(Object_140BC19F0* pArg1, Object_140BC19F0_1* pArg2);   // 0x0000000140BC19F0
void* sub_0000000140BC1B40(Object_140BC1B40* pArg1, void* pArg2);   // 0x0000000140BC1B40
void sub_0000000140BC3240(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140BC3240
void StatsSetCurrentStat(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140BC3370
void* sub_0000000140BC35A0(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140BC35A0
void sub_0000000140BC3AF0(Object_140BC3AF0* pArg1);   // 0x0000000140BC3AF0
void sub_0000000140BC45E0(Object_140BC45E0* pArg1, void* pArg2);   // 0x0000000140BC45E0

// PlrSave.cpp
void GameSaveClients(void* ptGame, void* pArg2);   // 0x0000000140BCAE10
int sub_0000000140BCAED0(void* pArg1, void* pArg2, void* pArg3, void** pArg4);   // 0x0000000140BCAED0
int sub_0000000140BCAF90(void* pArg1, void* pArg2, void** pArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140BCAF90
int sub_0000000140BCB050(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140BCB050
int sub_0000000140BCB140(D2GameStrc* pArg1, void* pArg2, int nArg3, Object_140BCB140* pArg4, int nArg5, Object_140BCB140_8* pArg6, Object_140BCB140_1* pArg7);   // 0x0000000140BCB140
int sub_0000000140BCBB20(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140BCBB20
char* sub_0000000140BCBCC0(Game* ptGame, UNIT* hItem, UNIT* hPlayer, char* szBuf, unsigned int nSize);   // 0x0000000140BCBCC0
int PLRSAVE_PlacePlayerItem(D2GameStrc* pArg1, void* pArg2, Object_140BD0490_1* pArg3, Object_140BD0490_8* pArg4);   // 0x0000000140BD0490
void* ItemGetModType(int nArg1);   // 0x0000000140BD0FB0
void* GetStatEnumName(int nArg1);   // 0x0000000140BD1090
int sub_0000000140BD1AE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, void* pArg8);   // 0x0000000140BD1AE0
int sub_0000000140BD1C90(Object_140BD1C90* pArg1, Object_140BD1C90_1* pArg2);   // 0x0000000140BD1C90
int sub_0000000140BD1CE0(const D2Record140311AA0Strc* pA, const D2Record140311AA0Strc* pB);   // 0x0000000140BD1CE0
void sub_0000000140BD1D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5);   // 0x0000000140BD1D10
int PLRSAVE_WriteItems(void* pArg1, UNIT* pArg2, D2InventoryStrc* pArg3, Object_140BD2070_1* pArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140BD2070
int PLRSAVE_WriteUnitItems(void* pContext, UNIT* pPlayer, void* pBuffer, int nArg1, int nArg2, int nArg3);   // 0x0000000140BD30A0
int PLRSAVE_WriteCorpseSection(void* pArg1, void* pArg2, Object_140BD3120* pArg3, int nArg4, int nArg5);   // 0x0000000140BD3120
void sub_0000000140BD3450(Object_140BD3450* pArg1, unsigned char nArg2);   // 0x0000000140BD3450
void* sub_0000000140BD3510(unsigned long long nArg1, unsigned long long nArg2, int nArg3);   // 0x0000000140BD3510
int PLRSAVE_ReadLegacyHeader(D2GameStrc* pArg1, D2ClientStrc* pArg2, void* pArg3, Object_140BD3C20_9* pArg4, Object_140BD3C20_5* pArg5, Object_140BD3C20_7* pArg6, Object_140BD3C20_10* pArg7, Object_140BD3C20_11* pArg8, Object_140BD3C20_13* pArg9, Object_140BD3C20_14* pArg10, Object_140BD3C20* pArg11, Object_140BD3C20_4* pArg12);   // 0x0000000140BD3C20
int PLRSAVE_ReadLegacyQuests(UNIT* pArg1, void* pArg2, int nArg3, int* pArg4, unsigned char nArg5);   // 0x0000000140BD45B0
int D2GAME_SAVE_ReadWaypointData(void* pArg1, void* pArg2, int nArg3, Object_140BD47A0* pArg4);   // 0x0000000140BD47A0
int PLRSAVE_ReadLegacyPlayerIntro(UNIT* pArg1, void* pArg2, int nArg3, int* pArg4);   // 0x0000000140BD4920
int PLRSAVE_ReadLegacyStats(D2GameStrc* pArg1, void* pArg2, Object_140BD4A90_1* pArg3, int nArg4, void*, Object_140BD4A90* pArg6);   // 0x0000000140BD4A90
void PLRSAVE_SetSkillIfLevelSet(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5);   // 0x0000000140BD4CA0
int PLRSAVE_ReadLegacySkills(D2GameStrc* ptGame, D2ClientStrc* ptClient, UNIT* hPlayer, unsigned short* pData, int nArg5, int nArg6, int* pnRead);   // 0x0000000140BD4CF0
int PLRSAVE_ReadLegacyItemData(unsigned char nArg1, Object_140BD4E60* pArg2, void* pArg3);   // 0x0000000140BD4E60
int PLRSAVE_ReadLegacyItems(D2GameStrc* ptGame, void* ptClient, unsigned short* pwData, unsigned int dwVersion, int nBytesLeft, int bCorpse, int* pnBytesRead);   // 0x0000000140BD5940
int sub_0000000140BD61D0(unsigned char nArg1, int nArg2, Object_140BD61D0* pArg3, int nArg4);   // 0x0000000140BD61D0
int sub_0000000140BD6380_IsDuplicateItem(D2GameStrc* ptGame, UNIT* hUnit, const unsigned char* pGuid, UNIT* hItem);   // 0x0000000140BD6380
int sub_0000000140BD6700(Object_140BD6700* pArg1, void* pArg2, void* pArg3, unsigned int nArg4);   // 0x0000000140BD6700
int PLRSAVE_ReadItems(D2GameStrc* pArg1, void* pArg2, Object_140BD8740* pArg3, unsigned int nArg4, int nArg5, int nArg6, Object_140BD8740_15* pArg7);   // 0x0000000140BD8740
int PLRSAVE_ReadItemSection(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6, void* pArg7);   // 0x0000000140BD9DD0
int PLRSAVE_ReadCorpseSection(void* pArg1, void* pArg2, unsigned short* pArg3, unsigned int nArg4, int nArg5, int* pArg6);   // 0x0000000140BDA230
int PLRSAVE_CalcValue(int nArg1, int nArg2);   // 0x0000000140BDA3D0
int PLRSAVE_GetLegacyHirelingExpFactor(unsigned short nArg1, int nArg2);   // 0x0000000140BDA400
int PLRSAVE_ConvertLegacyHirelingExperience(D2GameStrc* pArg1, unsigned short nArg2, int nArg3);   // 0x0000000140BDA620
int D2GAME_SAVE_ProcessSaveFile(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, Object_140BDB030* pArg5, void* pArg6, int nArg7, int nArg8);   // 0x0000000140BDB030
void sub_0000000140BDB910(int nArg1);   // 0x0000000140BDB910
int PLRSAVE_ReadSaveData(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, int nArg8);   // 0x0000000140BDBF20
void* sub_0000000140BE0700(void* pArg1);   // 0x0000000140BE0700
void* sub_0000000140BE0930(Object_140BE0930* pArg1);   // 0x0000000140BE0930
void* sub_0000000140BE0A10(Object_140BE0A10* pArg1, void* pArg2);   // 0x0000000140BE0A10
int sub_0000000140BE1320(unsigned short nArg1);   // 0x0000000140BE1320
unsigned char sub_0000000140BE1340(unsigned short nArg1, unsigned char nArg2);   // 0x0000000140BE1340
unsigned char sub_0000000140BE13D0(unsigned short nArg1, unsigned char nArg2);   // 0x0000000140BE13D0

// PlrSave2.cpp
int sub_0000000140DC67A0(D2GameStrc* pArg1, void* hClient, void* pArg3, int nArg4, Object_140DC67A0* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9);   // 0x0000000140DC67A0
int sub_0000000140DC6EB0(void* pArg1, void* pArg2);   // 0x0000000140DC6EB0
int PlrSave2_SerializeHireling(void* pArg1, void* pArg2, Object_140DC6ED0_2* pArg3, int nArg4);   // 0x0000000140DC6ED0
unsigned short sub_0000000140DC7170_WriteChronicle(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char* pData);   // 0x0000000140DC7170
void* PlrSave2_CreateHirelingUnit(D2GameStrc* game, UNIT* player, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, int* pArg7);   // 0x0000000140DC72E0
int sub_0000000140DC7590(D2GameStrc* pArg1, D2ClientStrc* pArg2, void* pArg3);   // 0x0000000140DC7590
unsigned short PLRSAVE2_GetItemIndex(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, UNIT* pArg4);   // 0x0000000140DC8960
void PLRSAVE2_WriteMercData(D2GameStrc* pArg1, UNIT* pArg2, Object_140DC8B60_2* pArg3);   // 0x0000000140DC8B60
int PLRSAVE2_WriteSaveHeader(D2GameStrc* ptGame, UNIT* hPlayer, void* pItems, unsigned char** ppWrite, unsigned char* pEnd);   // 0x0000000140DC8EF0
int PLRSAVE2_WriteQuestSection(void* pArg1, void* pArg2, Object_140DC9950* pArg3, unsigned long long nArg4);   // 0x0000000140DC9950
int PLRSAVE2_WriteWaypointData(void* pGame, UNIT* pPlayer, unsigned char** ppSection, const unsigned char* pEnd);   // 0x0000000140DC9AA0
int PLRSAVE2_WritePlrIntroSection(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char** ppWrite, unsigned char* pEnd);   // 0x0000000140DC9BE0
int sub_0000000140DC9D30(D2GameStrc* pArg1, void* pArg2, Object_140DC9D30* pArg3, unsigned long long nArg4);   // 0x0000000140DC9D30
int PLRSAVE2_WriteSkillSection(D2GameStrc* pArg1, void* pArg2, Object_140DCA6B0* pArg3, unsigned long long nArg4);   // 0x0000000140DCA6B0
int PLRSAVE2_WriteItemSection(void* pArg1, UNIT* pArg2, long long* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140DCA7F0
int PLRSAVE2_WriteCorpsesSection(Object_140C9ED20* pArg1, UNIT* pArg2, UNIT** pArg3);   // 0x0000000140DCA8C0
int sub_0000000140DCAAC0(void* pArg1, void* pArg2, void* pArg3, Object_140DCAAC0_1* pArg4, unsigned long long nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140DCAAC0
int PLRSAVE2_WriteMercSection(D2GameStrc* pArg1, UNIT* pArg2, short** pArg3, void* pArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140DCAC80
int PLRSAVE2_WriteIronGolemSection(D2GameStrc* pArg1, void* pArg2, Object_140DCAD70* pArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140DCAD70
int sub_0000000140DCB610_WritePet(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char** ppData, unsigned char* pEnd);   // 0x0000000140DCB610
int PLRSAVE2_CheckPlayerFlags(D2GameStrc* pArg1, unsigned short nArg2, unsigned char nArg3, D2ClientStrc* pArg4, unsigned char nArg5, unsigned char nArg6);   // 0x0000000140DCBA30
void PLRSAVE2_UnpackWord(Object_140DCBCC0* pArg1, int* pArg2, int* pArg3, int* pArg4);   // 0x0000000140DCBCC0
int sub_0000000140DCBE00(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4);   // 0x0000000140DCBE00
void* sub_0000000140DCC100(void* pArg1, Object_140DCC100* pArg2);   // 0x0000000140DCC100
int sub_0000000140DCC3D0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DCC3D0
void sub_0000000140DCC840(Object_140DCC840* pArg1, void* pArg2);   // 0x0000000140DCC840
void sub_0000000140DCC980(void* pArg1, UNIT* pArg2);   // 0x0000000140DCC980
int GameInitClientFromSaveData(D2GameStrc* ptGame, D2ClientStrc* ptClient, unsigned char** ppRead, unsigned char* pEnd, UNIT** phPlayer, bool* pbLadder, unsigned char* pnStats, unsigned char* pnSkills, void* pMerc);   // 0x0000000140DCCE10
int sub_0000000140DCD920(D2GameStrc* pArg1, Object_140DCD920_9* pArg2, Object_140DCD920* pArg3, void* pArg4, Object_140DCD920_1* pArg5, Object_140DCD920_8* pArg6, Object_140DCD920_15* pArg7, Object_140DCD920_16* pArg8, void* pArg9);   // 0x0000000140DCD920
int PLRSAVE2_ReadQuestSection(void* pArg1, UNIT* pArg2, Object_140DCE280** pArg3, void* pArg4, void* pArg5, unsigned char nArg6);   // 0x0000000140DCE280
int PLRSAVE2_ReadWaypointData(void* pArg1, void* pArg2, Object_140DCE440* pArg3, unsigned long long nArg4);   // 0x0000000140DCE440
int PLRSAVE2_ReadPlrIntroSection(void* pArg1, UNIT* pArg2, Object_140DCE590** pArg3, void* pArg4);   // 0x0000000140DCE590
int PLRSAVE2_ReadStatsEx(D2GameStrc* pArg1, void* pArg2, Object_140DCE690* pArg3, unsigned long long nArg4);   // 0x0000000140DCE690
int PLRSAVE2_ReadStats(D2GameStrc* pArg1, void* pArg2, Object_140DCE930* pArg3, void* pArg4, unsigned int nArg5, int nArg6);   // 0x0000000140DCE930
void PLRSAVE2_SetSkillIfLevelSet(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4);   // 0x0000000140DCEE40
int PLRSAVE2_ReadSkills(D2GameStrc* pArg1, void* pArg2, Object_140DCEE90* pArg3, unsigned long long nArg4, void*, int nArg6);   // 0x0000000140DCEE90
int PLRSAVE2_ReadItemSection(void* pArg1, void* pArg2, long long* pArg3, long long nArg4, int nArg5, int nArg6, int* pArg7);   // 0x0000000140DCF010
int PLRSAVE2_ReadCorpses(void* pArg1, void* pArg2, Object_140DCF0F0* pArg3, unsigned long long nArg4, int nArg5, Object_140DCF0F0_1* pArg6);   // 0x0000000140DCF0F0
void* PLRSAVE2_ReadMercData(Object_140E03880* pArg1, UNIT* pArg2, Object_140DCF540* pArg3, int nArg4);   // 0x0000000140DCF540
int PLRSAVE2_ReadPetSection(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140DCF9A0* pArg4, unsigned long long nArg5, int nArg6, Object_140DCF9A0_3* pArg7);   // 0x0000000140DCF9A0
int PLRSAVE2_CreateItem(D2GameStrc* pArg1, void* pArg2, Object_140DCFB20_1* pArg3, Object_140DCFB20* pArg4, void* pArg5, int nArg6);   // 0x0000000140DCFB20
int sub_0000000140DD0050(Object_140DD0050_1* pArg1, void* pArg2, Object_140DD0050* pArg3, void* pArg4, int nArg5);   // 0x0000000140DD0050
int sub_0000000140DD10B0_ReadPet(D2GameStrc* ptGame, UNIT* hPlayer, const unsigned char** ppData, const unsigned char* pEnd, unsigned int nSaveVersion);   // 0x0000000140DD10B0
int PLRSAVE2_GetItemGUIDFromIndex(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140DD15C0
void PLRSAVE2_InitializeStats(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DD1790
void* sub_0000000140DD4B90(Object_140DD4B90* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DD4B90
void sub_0000000140DD4D90(void* pArg1, void* pArg2, Object_140DD4D90* pArg3, unsigned char nArg4);   // 0x0000000140DD4D90
void* sub_0000000140DD5090(void* pArg1, long long nArg2, int nArg3);   // 0x0000000140DD5090
void* sub_0000000140DD5140(Object_140DD5140* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DD5140
void sub_0000000140DD5540(void* pArg1, void* pArg2);   // 0x0000000140DD5540
void* sub_0000000140DD5660(Object_140DD5660* pArg1, void* pArg2, Object_140DD5660_1* pArg3);   // 0x0000000140DD5660
void* sub_0000000140DD5CF0(Object_140DD5CF0* pArg1, void* pArg2);   // 0x0000000140DD5CF0
void* sub_0000000140DD5D80(Object_140DD5D80* pArg1, Object_140DD5D80_1* pArg2);   // 0x0000000140DD5D80
void* sub_0000000140DD5F30(Object_140DD5F30* pArg1);   // 0x0000000140DD5F30
void* sub_0000000140DD5F70(Object_140DD5F70* pArg1);   // 0x0000000140DD5F70
void* sub_0000000140DD6130(Object_140DD6130* pArg1);   // 0x0000000140DD6130
void sub_0000000140DD62D0(Object_140DD62D0* pArg1);   // 0x0000000140DD62D0
void* sub_0000000140DD64F0(Object_140DD64F0* pArg1);   // 0x0000000140DD64F0
unsigned short sub_0000000140DD66B0(unsigned short nArg1);   // 0x0000000140DD66B0
int sub_0000000140DD72C0(unsigned char nArg1);   // 0x0000000140DD72C0
void* sub_0000000140DD7310(Object_140DD7310* pArg1, Object_140DD7310_1* pArg2, long long nArg3);   // 0x0000000140DD7310
void sub_0000000140DD74D0(Object_140DD74D0* pArg1, long long nArg2);   // 0x0000000140DD74D0
void sub_0000000140DD7540(Object_140DD7540_1* pArg1, Object_140DD7540* pArg2);   // 0x0000000140DD7540
void* sub_0000000140DD8440(Object_140DD8440* pArg1);   // 0x0000000140DD8440
void sub_0000000140DD8ED0(Object_140DD8ED0* pArg1);   // 0x0000000140DD8ED0

// PlrTrade.cpp
void sub_0000000140DB1370(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DB1370
void* sub_0000000140DB13D0(Object_140DB13D0_2* pArg1);   // 0x0000000140DB13D0
int sub_0000000140DB14A0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140DB14A0
int sub_0000000140DB1DB0_HandleTrade(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int nBytes);   // 0x0000000140DB1DB0
void* sub_0000000140DB2610(void* pArg1, Object_140DB2610* pArg2, void* pArg3, void* pArg4);   // 0x0000000140DB2610
UNIT* PLRTRADE_CreateCubeOutputs(D2GameStrc* pGame, UNIT* hPlayer, D2RecipeStrc* ptRecipe, D2RecipeInput* ptInputs);   // 0x0000000140DB3170
void sub_0000000140DB52E0(void* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140DB52E0
int sub_0000000140DB5380(Object_140DB5380* pArg1);   // 0x0000000140DB5380
int PLRTRADE_CheckCubeInput(Object_140DB5450_3* pArg1, void* pArg2, Object_140DB5450* pArg3, int nArg4, void* pArg5, void* pArg6);   // 0x0000000140DB5450
int PLRTRADE_CheckCubeInputs(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140DB6A40
int PLRTRADE_RollRandomItemClassOfSameType(D2GameStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140DB6B20
void sub_0000000140DB8870(void* pArg1, void* pArg2);   // 0x0000000140DB8870
bool sub_0000000140DB8910(UNIT* pArg1, int* pArg2);   // 0x0000000140DB8910
void sub_0000000140DBB3B0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DBB3B0
void* sub_0000000140DBDC70(Object_140DBDC70* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DBDC70
bool sub_0000000140DBDD30(Object_140DBDD30* pArg1, Object_140DBDD30_1* pArg2);   // 0x0000000140DBDD30
void* sub_0000000140DC0750(void* pArg1, unsigned long long nArg2);   // 0x0000000140DC0750
void* sub_0000000140DC07A0(void* pArg1, unsigned long long nArg2);   // 0x0000000140DC07A0
void* sub_0000000140DC19C0(Object_140DC19C0_1* pArg1, Object_140DC19C0* pArg2, void* pArg3, void* pArg4);   // 0x0000000140DC19C0
void* sub_0000000140DC1C30(Object_140DC1C30* pArg1, void* pArg2);   // 0x0000000140DC1C30
void sub_0000000140DC25C0(void* pArg1, void* pArg2);   // 0x0000000140DC25C0
void sub_0000000140DC2670(void* pArg1, void* pArg2);   // 0x0000000140DC2670
void* sub_0000000140DC27C0(Object_140DC27C0* pArg1, void* pArg2, Object_140DC27C0_1* pArg3);   // 0x0000000140DC27C0
void* sub_0000000140DC3630(Object_140DC3630* pArg1, Object_140DC3630* pArg2, int nArg3);   // 0x0000000140DC3630
void sub_0000000140DC4C40(Object_140DC4C40* pArg1);   // 0x0000000140DC4C40

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
bool sub_0000000140336860();   // 0x0000000140336860
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014033E410(char, char);   // 0x000000014033E410
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140344440(void*);   // 0x0000000140344440
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_000000014034A970();   // 0x000000014034A970
void* sub_000000014034A980();   // 0x000000014034A980
int sub_000000014034A990();   // 0x000000014034A990
int sub_000000014034A9D0();   // 0x000000014034A9D0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
bool sub_000000014034D470(D2AssertSite*, const char*);   // 0x000000014034D470
void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_0000000140354380(void*, void*);   // 0x0000000140354380
void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_0000000140356FE0(unsigned char);   // 0x0000000140356FE0
void* sub_0000000140357520(void*);   // 0x0000000140357520
void* sub_0000000140357540(void*);   // 0x0000000140357540
bool sub_0000000140357710(unsigned char);   // 0x0000000140357710
int sub_0000000140357720(unsigned char, unsigned char);   // 0x0000000140357720
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
void* sub_0000000140363580(void*);   // 0x0000000140363580
void* length(void*);   // 0x0000000140363840
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
void sub_000000014037ECD0(char*, const char*);   // 0x000000014037ECD0
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_0000000140383E60(void*);   // 0x0000000140383E60
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* Member_143516DB0_58(void*);   // 0x0000000140385710
void sub_0000000140386F30(void*);   // 0x0000000140386F30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000140387680(void*);   // 0x0000000140387680
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_0000000140396380(void*);   // 0x0000000140396380
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
void sub_00000001403A6290(UNIT**);   // 0x00000001403A6290
int sub_00000001403A9410(unsigned char, int);   // 0x00000001403A9410
bool sub_00000001403AE1C0(D2AssertSite*, const char*, ...);   // 0x00000001403AE1C0
bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403EA9E0(void*, void*);   // 0x00000001403EA9E0
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
int sub_00000001403EBB60(void*);   // 0x00000001403EBB60
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void* sub_000000014040EF10(void*, void*);   // 0x000000014040EF10
void* Format(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014041A880(int*);   // 0x000000014041A880
void* Temp_140446210(void*, void*);   // 0x0000000140444380
void sub_0000000140477390(void*);   // 0x0000000140477390
void* sub_00000001404819E0(Object_1404819E0*, Object_1404819E0_1*, void*);   // 0x00000001404819E0
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_0000000140485CF0(void*);   // 0x0000000140485CF0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* D2RoomSearchStrc(void*);   // 0x000000014048CC30
void sub_000000014048CCE0(void*);   // 0x000000014048CCE0
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
int sub_0000000140495C10(char*, const char*, ...);   // 0x0000000140495C10
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_00000001404C8680(void*);   // 0x00000001404C8680
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
bool sub_00000001404CCC50(void*);   // 0x00000001404CCC50
void* sub_00000001404CE340(void*);   // 0x00000001404CE340
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
void* sub_00000001404D3960(Object_1404D3960*, void*, void*);   // 0x00000001404D3960
void sub_00000001404E5F80(int);   // 0x00000001404E5F80
void* sub_0000000140502C40(void*, void*);   // 0x0000000140502C40
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_0000000140539C20(void*);   // 0x0000000140539C20
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
bool sub_000000014054C700();   // 0x000000014054C700
void sub_000000014054C740(Object_140BBF600);   // 0x000000014054C740
void* sub_000000014054CAE0();   // 0x000000014054CAE0
bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_0000000140560E70(Object_140560E70*, void*);   // 0x0000000140560E70
int sub_0000000140571070(int);   // 0x0000000140571070
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140600F40(Object_140600F40*, void*);   // 0x0000000140600F40
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
void* Insert(void*, void*, void*);   // 0x0000000140644300
int sub_000000014065C780(void*);   // 0x000000014065C780
void sub_000000014065CB70();   // 0x000000014065CB70
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014068C090(void*);   // 0x000000014068C090
void* sub_00000001406BE5E0(void*, void*, void*);   // 0x00000001406BE5E0
void* Optional_1404B6510(void*, unsigned char);   // 0x00000001407279C0
bool sub_000000014074B420(int);   // 0x000000014074B420
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_000000014086AC60(void*, void*);   // 0x000000014086AC60
int sub_0000000140875C20();   // 0x0000000140875C20
void* sub_00000001408A5820(void*, void*);   // 0x00000001408A5820
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* SinceEpoch(void*, void*);   // 0x00000001408A7A40
void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
void* sub_00000001408EC2C0(void*, void*);   // 0x00000001408EC2C0
int fprintf(void*, void*, ...);   // 0x0000000140905B70
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int sub_000000014090BE10(UNIT*);   // 0x000000014090BE10
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* sub_000000014090CB40(unsigned char, Object_14090CB40*, int, int);   // 0x000000014090CB40
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int sub_000000014090D260(int);   // 0x000000014090D260
int DUNGEON_GetTownLevelIdFromActNo(unsigned char, unsigned char);   // 0x000000014090D370
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
UNIT* sub_000000014090E170(ROOM*);   // 0x000000014090E170
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
int sub_0000000140912AB0(void*, int);   // 0x0000000140912AB0
int StatsGetListWithStateOrFlag(UNIT*, int, int);   // 0x0000000140912D10
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, void*);   // 0x0000000140913120
void sub_0000000140913F90(UNIT*, int, float);   // 0x0000000140913F90
void sub_00000001409142A0(void*);   // 0x00000001409142A0
int sub_00000001409145D0(void*);   // 0x00000001409145D0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int sub_0000000140916490(D2StatListStrc*);   // 0x0000000140916490
D2ItemUseTxt* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
bool sub_0000000140923CC0(UNIT*);   // 0x0000000140923CC0
void* sub_0000000140924740(unsigned char, UNIT*, void*, int);   // 0x0000000140924740
const char* sub_0000000140924930(unsigned char, int, short, char*, int);   // 0x0000000140924930
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
int DATATBLS_GetCurrentLevelFromExp(unsigned char, int, unsigned int);   // 0x0000000140924CB0
D2DifficultyLevelsTxt* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_0000000140925240(unsigned char);   // 0x0000000140925240
bool sub_00000001409395B0(D2AssertSite*, const char*);   // 0x00000001409395B0
void* sub_00000001409414C0(void*, void*, void*);   // 0x00000001409414C0
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
int sub_000000014095DF70(unsigned char, int);   // 0x000000014095DF70
D2ItemsTableStrc* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
void* sub_00000001409836F0(void*);   // 0x00000001409836F0
void* sub_0000000140983F40(void*);   // 0x0000000140983F40
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
void* sub_0000000140998B80(void*);   // 0x0000000140998B80
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
void sub_000000014099D800(void*, void*);   // 0x000000014099D800
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
int sub_00000001409A5180(D2QuestFlagsStrc*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(D2QuestFlagsStrc*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(D2QuestFlagsStrc*, int, int);   // 0x00000001409A52B0
void sub_00000001409A54C0(void**, void*, short, int);   // 0x00000001409A54C0
void* sub_00000001409A55B0(void**, void*, unsigned short, int);   // 0x00000001409A55B0
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
void sub_00000001409D2070(void*, int);   // 0x00000001409D2070
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int SKILLS_GetSkillModeFromUnit(void*, Object_1409D4600*);   // 0x00000001409D4600
void sub_00000001409D4710(void*);   // 0x00000001409D4710
void* SKILLS_GetNextSkill(D2SkillStrc*);   // 0x00000001409D4850
void* SKILLS_GetLeftSkillFromSkillList(void**);   // 0x00000001409D48C0
D2SkillStrc* sub_00000001409D4920(D2SkillListStrc*);   // 0x00000001409D4920
D2SkillStrc* sub_00000001409D4970(D2SkillListStrc*);   // 0x00000001409D4970
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
D2SkillStrc* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
void* SKILLS_AddSkill(UNIT*, int);   // 0x00000001409D4BD0
void SKILLS_AssignSkill(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int SkillsGetItemId(D2SkillStrc*);   // 0x00000001409D51D0
int sub_00000001409D54B0(D2SkillStrc*, void*, int);   // 0x00000001409D54B0
int SKILLS_GetUseState(UNIT*, void*);   // 0x00000001409D56A0
bool sub_00000001409D58B0(void*, void*, int, int);   // 0x00000001409D58B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
bool sub_00000001409D5A90(UNIT*, D2SkillStrc*);   // 0x00000001409D5A90
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetSkillMode(void*);   // 0x00000001409D5EB0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409D6330(void*);   // 0x00000001409D6330
int SKILLS_CheckRequiredSkills(UNIT*, int);   // 0x00000001409D64A0
int SKILLS_CheckRequiredAttributes(UNIT*, int);   // 0x00000001409D6750
int SKILLS_GetSkillRange(UNIT*, void*);   // 0x00000001409D7B90
int SKILLS_RemoveTransformStatesFromShapeshiftedUnit(void*);   // 0x00000001409D9FA0
int SKILLS_GetClassSkillId(unsigned char, int, int);   // 0x00000001409DA400
int SKILLS_GetPlayerSkillCount(unsigned char, int);   // 0x00000001409DA550
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void PATH_ClearPathingFlagAndPoints(D2DynamicPathStrc*);   // 0x00000001409E87A0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc*);   // 0x00000001409E88A0
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
int PATH_ResetToPreviousType(D2DynamicPathStrc*);   // 0x00000001409E9620
int PATH_GetType(D2PathStrc*);   // 0x00000001409E96E0
void PATH_SetDist(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
void sub_00000001409E9E80(D2DynamicPathStrc*, int);   // 0x00000001409E9E80
int sub_00000001409E9F30(D2PathStrc*);   // 0x00000001409E9F30
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
int sub_00000001409EAE00();   // 0x00000001409EAE00
float* sub_00000001409EAE10(D2PathStrc*);   // 0x00000001409EAE10
float sub_00000001409EAE70(D2PathStrc*);   // 0x00000001409EAE70
void sub_00000001409EAED0(D2DynamicPathStrc*, Object_140508DE0*, float);   // 0x00000001409EAED0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_00000001409F3A00(UNIT*, int, int);   // 0x00000001409F3A00
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
void UnitSetClassEx(UNIT*, int);   // 0x00000001409F3E90
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
int sub_00000001409F4610(void*);   // 0x00000001409F4610
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
void sub_00000001409F4940(UNIT*, int);   // 0x00000001409F4940
void sub_00000001409F49D0(UNIT*, int);   // 0x00000001409F49D0
void sub_00000001409F4B10(UNIT*, int);   // 0x00000001409F4B10
D2InventoryStrc* UNITS_GetInventory(UNIT*, void*, int);   // 0x00000001409F4B40
ItemData* ItemGetData(UNIT*);   // 0x00000001409F4C50
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void sub_00000001409F5730(void*, unsigned int, unsigned int);   // 0x00000001409F5730
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
void sub_00000001409F5C40(void*, int);   // 0x00000001409F5C40
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void sub_00000001409F5DC0(void*);   // 0x00000001409F5DC0
int UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void UNITS_SetUsedSkill(UNIT*, void*, int);   // 0x00000001409F6540
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
void UNITS_SetXForStaticUnit(UNIT*, int);   // 0x00000001409F6C50
void UNITS_SetYForStaticUnit(UNIT*, int);   // 0x00000001409F6DB0
int sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITS_SetCurrentRoomInvalid(UNIT*, int);   // 0x00000001409F87A0
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void UNITS_SetAnimationFrame(void*, int);   // 0x00000001409F9160
void UnitUpdateAnimRateAndVel(UNIT*, void*, int);   // 0x00000001409FA190
void UNITS_StoreOwner(void*, void*);   // 0x00000001409FBB80
void D2PlayerDataStrc_ctor(void*);   // 0x00000001409FC160
void UNITS_FreePlayerData(void*);   // 0x00000001409FC380
void UnitSetPlayerName(UNIT*, void*);   // 0x00000001409FC4B0
void* UnitGetPlayerDataPtr(UNIT*);   // 0x00000001409FC590
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
bool sub_00000001409FD3D0(void*);   // 0x00000001409FD3D0
UNIT* sub_00000001409FD420(UNIT*);   // 0x00000001409FD420
D2ChronicleStrc* PlayerGetChronicleData(UNIT*);   // 0x00000001409FD7D0
bool sub_00000001409FD840(void*, void*);   // 0x00000001409FD840
bool sub_00000001409FD8C0(void*, unsigned char, int, unsigned short, int);   // 0x00000001409FD8C0
void sub_00000001409FD9B0(void*, unsigned char, int);   // 0x00000001409FD9B0
void sub_00000001409FDA70(UNIT*, unsigned char);   // 0x00000001409FDA70
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
void UNITS_InitRightSkill(UNIT*);   // 0x00000001409FE850
void UNITS_InitLeftSkill(UNIT*);   // 0x00000001409FE900
void UNITS_InitSwitchRightSkill(UNIT*);   // 0x00000001409FE9B0
void UNITS_InitSwitchLeftSkill(UNIT*);   // 0x00000001409FEA80
void UNITS_GetSwitchRightSkillDataResetRightSkill(UNIT*, int*, int*);   // 0x00000001409FECB0
void UNITS_GetSwitchLeftSkillDataResetLeftSkill(UNIT*, int*, int*);   // 0x00000001409FED80
void sub_00000001409FEE60(UNIT*, int*, int*);   // 0x00000001409FEE60
void sub_00000001409FEF10(UNIT*, int*, int*);   // 0x00000001409FEF10
void UNITS_SetWeaponGUID(void*, int, int);   // 0x00000001409FEFC0
void sub_00000001409FF050(void*, int, int);   // 0x00000001409FF050
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int sub_00000001409FF760(void*, void*);   // 0x00000001409FF760
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
int UNITS_GetInventoryGoldLimit(UNIT*);   // 0x0000000140A000F0
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
void* sub_0000000140A0D740(void*, unsigned char, int, void*);   // 0x0000000140A0D740
void* sub_0000000140A0D9D0(Object_140A0D9D0_1*, unsigned char, int);   // 0x0000000140A0D9D0
void* sub_0000000140A0DEF0(unsigned char, int);   // 0x0000000140A0DEF0
void* sub_0000000140A16A80(void*);   // 0x0000000140A16A80
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
void* sub_0000000140A1B3C0(void*, void*);   // 0x0000000140A1B3C0
void* sub_0000000140A1B430(void*, void*);   // 0x0000000140A1B430
int sub_0000000140A20210(D2SeedStrc*, int);   // 0x0000000140A20210
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A2E7D0(void*, unsigned char);   // 0x0000000140A2E7D0
bool sub_0000000140A2E7F0(void*);   // 0x0000000140A2E7F0
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
void COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
unsigned int sub_0000000140A3ED60(D2SeedStrc*, unsigned int);   // 0x0000000140A3ED60
void sub_0000000140A3F2E0(void*);   // 0x0000000140A3F2E0
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
void ItemSetQuality(UNIT*, int);   // 0x0000000140A3F8B0
unsigned short ItemGetAutoAffix(UNIT*);   // 0x0000000140A3F980
unsigned short ItemGetMagicPrefix(UNIT*, int);   // 0x0000000140A3FB10
void ItemSetMagicPrefix(UNIT*, short, int);   // 0x0000000140A3FBE0
unsigned short ItemGetMagicSuffix(UNIT*, int);   // 0x0000000140A3FCB0
unsigned short ItemGetRarePrefix(UNIT*);   // 0x0000000140A3FE50
void ItemSetRarePrefix(UNIT*, unsigned short);   // 0x0000000140A3FF10
unsigned short ItemGetRareSuffix(UNIT*);   // 0x0000000140A3FFE0
void ItemSetRareSuffix(UNIT*, unsigned short);   // 0x0000000140A400A0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
int ItemGetItemLevel(UNIT*);   // 0x0000000140A407B0
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
unsigned char ItemGetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40AB0
void ItemSetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40BB0
void ItemSetOwnerGUID(UNIT*, int);   // 0x0000000140A40C90
int ITEMS_CheckItemTypeIdByItemId(unsigned char, int, int);   // 0x0000000140A40E20
int ITEMS_CheckType(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_GetClassOfClassSpecificItem(UNIT*);   // 0x0000000140A41670
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
void ITEMS_GetDimensions(UNIT*, void*, void*, const char*, int);   // 0x0000000140A42040
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int ITEMS_CheckIfThrowable(UNIT*);   // 0x0000000140A42290
int ITEMSGetType(UNIT*);   // 0x0000000140A42620
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A42910(UNIT*, UNIT*, int, void*, void*, void*, int);   // 0x0000000140A42910
int sub_0000000140A43490(UNIT*, UNIT*, int*, int, int);   // 0x0000000140A43490
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void ItemSetSavedBodyLoc(UNIT*, int);   // 0x0000000140A43F70
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
const char* ItemGetPlayerNamePtr(UNIT*);   // 0x0000000140A441D0
void ItemSetPlayerName(UNIT*, void*);   // 0x0000000140A44290
unsigned char ItemGetEarLevel(UNIT*);   // 0x0000000140A44360
unsigned char ItemGetInvGfxIndex(UNIT*);   // 0x0000000140A44620
unsigned short sub_0000000140A447C0(UNIT*);   // 0x0000000140A447C0
void* ItemGetChronicleData(void*);   // 0x0000000140A44C70
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
bool sub_0000000140A45150(unsigned char*);   // 0x0000000140A45150
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int ITEMS_CheckIfUseable(UNIT*);   // 0x0000000140A457A0
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
int sub_0000000140A45C20(UNIT*, UNIT*, int, void*, int, int);   // 0x0000000140A45C20
int ITEMS_GetReload(UNIT*);   // 0x0000000140A46140
bool ITEMS_GetVarInvGfxCount(UNIT*);   // 0x0000000140A46390
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int ITEMS_GetMinStack(UNIT*);   // 0x0000000140A46A90
int ITEMS_CheckIfSocketable(UNIT*);   // 0x0000000140A47350
int ITEMS_HasDurability(UNIT*);   // 0x0000000140A47440
unsigned char ITEMS_GetMaxSockets(UNIT*);   // 0x0000000140A476E0
int sub_0000000140A47870(UNIT*);   // 0x0000000140A47870
int ITEMS_GetSockets(UNIT*);   // 0x0000000140A47920
void ITEMS_AddSockets(UNIT*, int);   // 0x0000000140A479B0
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
bool sub_0000000140A48500(D2UniqueItemsTxt*, D2UniqueItemsTxt*);   // 0x0000000140A48500
void* ITEMS_GetRunesTxtRecordFromItem(UNIT*);   // 0x0000000140A485B0
int ITEMS_IsMagSetRarUniCrfOrTmp(void*);   // 0x0000000140A48C70
void* ITEMS_GetColor(void*, void*, void*, int);   // 0x0000000140A49020
int sub_0000000140A49B70(UNIT*);   // 0x0000000140A49B70
int sub_0000000140A49CD0(UNIT*);   // 0x0000000140A49CD0
int sub_0000000140A49E00(UNIT*);   // 0x0000000140A49E00
int ItemsCanStack(UNIT*, UNIT*);   // 0x0000000140A49F20
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
unsigned short ItemGetVersion(UNIT*);   // 0x0000000140A4A770
int ITEMS_IsEthereal(UNIT*);   // 0x0000000140A4AF40
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
int ITEMS_GetCompactItemDataFromBitstream(unsigned char, void*, long long, int, void*, unsigned int);   // 0x0000000140A4B3E0
void* sub_0000000140A5F7A0(void*, void*);   // 0x0000000140A5F7A0
int sub_0000000140A655B0(D2DynamicPathStrc*, void*, void*, unsigned int, unsigned short);   // 0x0000000140A655B0
int sub_0000000140A65620(D2DynamicPathStrc*, UNIT*, ROOM*, unsigned int, unsigned short);   // 0x0000000140A65620
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(void*, int);   // 0x0000000140A6A060
D2ItemPlaceStrc sub_0000000140A6A0C0(short);   // 0x0000000140A6A0C0
bool sub_0000000140A6A200(D2ItemSpotStrc*);   // 0x0000000140A6A200
bool sub_0000000140A6A550(void*, void*);   // 0x0000000140A6A550
void* sub_0000000140A6A5A0(void*);   // 0x0000000140A6A5A0
void* sub_0000000140A6A870(void*, int, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140A6A870
int sub_0000000140A6A9A0(D2InventoryStrc*, int);   // 0x0000000140A6A9A0
int sub_0000000140A6AAC0(void*);   // 0x0000000140A6AAC0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
int SharedInventoryGetProxyUnitId(int*);   // 0x0000000140A6ABF0
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
unsigned char sub_0000000140A6AC50(const sub_0000000140A6AC50_Record*);   // 0x0000000140A6AC50
int INVENTORYGetNumSharedStashProxies(void*);   // 0x0000000140A6AC70
UNIT* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_GetFreePosition(void*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
UNIT* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
void* INVENTORY_GetSecondaryWeapon(void*);   // 0x0000000140A6CBA0
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
int sub_0000000140A6DDF0(void*, UNIT*, int*, bool);   // 0x0000000140A6DDF0
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
int sub_0000000140A6E520(UNIT*, UNIT*, UNIT*, UNIT*, D2ItemCellStrc*, D2ItemCellStrc*);   // 0x0000000140A6E520
int sub_0000000140A6EC70(void*, UNIT*, int*, D2BeltSlotsStrc*);   // 0x0000000140A6EC70
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORY_GetItemCount(D2InventoryStrc*);   // 0x0000000140A6F700
void* Inventory_FindItemByState(Object_140A74310*, int, UNIT*);   // 0x0000000140A6F7B0
void INVENTORY_SetOwnerId(D2InventoryStrc*, int);   // 0x0000000140A705D0
int INVENTORYGetLinkUnitId(D2InventoryStrc*);   // 0x0000000140A70680
void INVENTORY_CreateCorpseForPlayer(D2InventoryStrc*, int, int, int);   // 0x0000000140A70730
int sub_0000000140A70880(D2InventoryStrc*, int, int);   // 0x0000000140A70880
void* INVENTORY_GetFirstCorpse(D2InventoryStrc*);   // 0x0000000140A70A30
int sub_0000000140A70BE0(void*);   // 0x0000000140A70BE0
void sub_0000000140A70CA0(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A70CA0
UNIT* sub_0000000140A71480(UNIT*);   // 0x0000000140A71480
int INVENTORYCountUnidentified(void*, unsigned char, void*, void*, int);   // 0x0000000140A71510
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void* ITEMSGetContainer(void*);   // 0x0000000140A72280
UNIT* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
int* sub_0000000140A7B5E0(int*, int*, const int&);   // 0x0000000140A7B5E0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
int sub_0000000140A80850(void*);   // 0x0000000140A80850
void MonsterSetBossHcIdx(UNIT*, short);   // 0x0000000140A80890
unsigned short sub_0000000140A808D0(UNIT*);   // 0x0000000140A808D0
bool sub_0000000140A80DF0(unsigned short, unsigned char);   // 0x0000000140A80DF0
void* sub_0000000140A81110(void*, void*, void*);   // 0x0000000140A81110
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
D2HireDescStrc* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140A8EAC0(unsigned char, unsigned short, int);   // 0x0000000140A8EAC0
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
void* sub_0000000140A8F8E0(unsigned char, short);   // 0x0000000140A8F8E0
void* sub_0000000140A8F980(unsigned char, int);   // 0x0000000140A8F980
D2ReviveIdStrc* sub_0000000140A8FA20(UNIT*);   // 0x0000000140A8FA20
void* sub_0000000140ABA9D0(Object_140ABA9D0*);   // 0x0000000140ABA9D0
void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
bool sub_0000000140AD3320(void*);   // 0x0000000140AD3320
bool sub_0000000140AD4470(UNIT*, unsigned int, Object_140396180*, Object_140396180*, void**);   // 0x0000000140AD4470
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
D2GameNameStrc sub_0000000140ADDB10(D2GameStrc*);   // 0x0000000140ADDB10
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
unsigned short sub_0000000140AE7010(float*, float, bool);   // 0x0000000140AE7010
void sub_0000000140AE71A0(short, void*, void*, void*);   // 0x0000000140AE71A0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140B00680(void*, int, int);   // 0x0000000140B00680
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void* sub_0000000140B009F0();   // 0x0000000140B009F0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
void sub_0000000140B00C70(Object_140B00C70*, Object_140B00C70_1*);   // 0x0000000140B00C70
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
void sub_0000000140B19370(void*);   // 0x0000000140B19370
int sub_0000000140B193E0(D2HoverTextStrc*);   // 0x0000000140B193E0
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0
void sub_0000000140B1C400(UNIT*);   // 0x0000000140B1C400
void sub_0000000140B1C6B0(UNIT*, D2PropertyStrc*, int);   // 0x0000000140B1C6B0
int WaypointRecordTestFlag(void*, unsigned short);   // 0x0000000140B2B240
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
void sub_0000000140B2B520(unsigned short*, void*);   // 0x0000000140B2B520
void* sub_0000000140B2B5D0(void*, void*);   // 0x0000000140B2B5D0
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
void* sub_0000000140B2EB70(void*, unsigned char, int, unsigned short, int);   // 0x0000000140B2EB70
void* sub_0000000140B2EC70(void*, unsigned char);   // 0x0000000140B2EC70
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
float sub_0000000140B2F1E0(void*, unsigned char);   // 0x0000000140B2F1E0
void* sub_0000000140B2F590(void*, void*, void*);   // 0x0000000140B2F590
bool sub_0000000140B2FF50(unsigned char);   // 0x0000000140B2FF50
void* sub_0000000140B33E40(void*);   // 0x0000000140B33E40
void sub_0000000140B346C0(void*, void*);   // 0x0000000140B346C0
void sub_0000000140B34820(void*, void*);   // 0x0000000140B34820
void* sub_0000000140B37840(void*);   // 0x0000000140B37840
void* sub_0000000140B37860(void*);   // 0x0000000140B37860
void* sub_0000000140B378A0(void*);   // 0x0000000140B378A0
void* sub_0000000140B37DF0(void*);   // 0x0000000140B37DF0
void* sub_0000000140B37E20(void*);   // 0x0000000140B37E20
void* sub_0000000140B37E70(void*);   // 0x0000000140B37E70
D2RecipeStrc* sub_0000000140B53F90(unsigned char, int);   // 0x0000000140B53F90
int sub_0000000140B54030(unsigned char);   // 0x0000000140B54030
bool sub_0000000140B97050();   // 0x0000000140B97050
void sub_0000000140B97BE0(int);   // 0x0000000140B97BE0
bool sub_0000000140B990D0();   // 0x0000000140B990D0
void GameHirelingCache_Insert(void*, int, void*);   // 0x0000000140B99300
int GameHirelingCache_Find(Object_140B99370*, int);   // 0x0000000140B99370
int GameHirelingCache_Erase(Object_140B993D0*, int);   // 0x0000000140B993D0
bool sub_0000000140B995C0(D2GameStrc*, short, short);   // 0x0000000140B995C0
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
bool sub_0000000140B996A0(D2GameStrc*);   // 0x0000000140B996A0
void GAME_ActivateRoom(void*, void*);   // 0x0000000140B99740
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
void sub_0000000140B99A50(void*);   // 0x0000000140B99A50
void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
void* sub_0000000140BA0710(void*, void*, void*);   // 0x0000000140BA0710
void sub_0000000140BA3300(void*, void*);   // 0x0000000140BA3300
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
int sub_0000000140BA54F0(const D2GameNameStrc*);   // 0x0000000140BA54F0
void sub_0000000140BAA370(void*, void*);   // 0x0000000140BAA370
void sub_0000000140BAFBD0(void*, void*, void*);   // 0x0000000140BAFBD0
void sub_0000000140BB9DC0(void*, void*);   // 0x0000000140BB9DC0
void sub_0000000140BBA7A0(int);   // 0x0000000140BBA7A0
void sub_0000000140BBAC00(unsigned char, void*, void*);   // 0x0000000140BBAC00
void* sub_0000000140BBF230(void*);   // 0x0000000140BBF230
void* sub_0000000140BBF360(void*, void*, void*, void*);   // 0x0000000140BBF360
void* sub_0000000140BBF400(void*, void*, void*);   // 0x0000000140BBF400
void* sub_0000000140BBF520(void*, void*);   // 0x0000000140BBF520
void* sub_0000000140BBF660(void*, void*);   // 0x0000000140BBF660
void* sub_0000000140BBF790(void*, void*);   // 0x0000000140BBF790
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BC0230(void*);   // 0x0000000140BC0230
void sub_0000000140BC0280(void*, void*);   // 0x0000000140BC0280
void* sub_0000000140BC02E0(void*);   // 0x0000000140BC02E0
void* sub_0000000140BC02F0(void*);   // 0x0000000140BC02F0
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
int sub_0000000140BC0460(int);   // 0x0000000140BC0460
void sub_0000000140BC0680(void*, void*);   // 0x0000000140BC0680
void* sub_0000000140BC0860(void*, void*);   // 0x0000000140BC0860
void sub_0000000140BC0950(void*, void*, void*);   // 0x0000000140BC0950
void* sub_0000000140BC0A80(void*);   // 0x0000000140BC0A80
void* sub_0000000140BC0A90(void*);   // 0x0000000140BC0A90
void* sub_0000000140BC0AF0(void*);   // 0x0000000140BC0AF0
bool sub_0000000140BC0B20(void*);   // 0x0000000140BC0B20
void* sub_0000000140BC0CF0(void*);   // 0x0000000140BC0CF0
void* sub_0000000140BC0F80(void*, void*);   // 0x0000000140BC0F80
void* sub_0000000140BC0FB0(void*, void*, void*);   // 0x0000000140BC0FB0
void* sub_0000000140BC10E0(void*, void*);   // 0x0000000140BC10E0
void* sub_0000000140BC11D0(void*, void*);   // 0x0000000140BC11D0
void* sub_0000000140BC12D0(void*);   // 0x0000000140BC12D0
void* sub_0000000140BC1300(void*);   // 0x0000000140BC1300
void sub_0000000140BC1360(void*, List_140BC1450, const Extra2_140BC1360&);   // 0x0000000140BC1360
void sub_0000000140BC15B0(void*);   // 0x0000000140BC15B0
void* sub_0000000140BC1610(void*, void*);   // 0x0000000140BC1610
void sub_0000000140BC16E0(void*);   // 0x0000000140BC16E0
void sub_0000000140BC1710(void*);   // 0x0000000140BC1710
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void sub_0000000140BC18E0(void*);   // 0x0000000140BC18E0
void sub_0000000140BC1900(void*);   // 0x0000000140BC1900
void sub_0000000140BC1920(void*);   // 0x0000000140BC1920
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
void sub_0000000140BC1970(void*);   // 0x0000000140BC1970
bool sub_0000000140BC1AF0(void*, void*);   // 0x0000000140BC1AF0
void* sub_0000000140BC1CC0(void*);   // 0x0000000140BC1CC0
void* sub_0000000140BC1CD0(void*);   // 0x0000000140BC1CD0
void* sub_0000000140BC1CF0(void*);   // 0x0000000140BC1CF0
void* sub_0000000140BC1D10(void*);   // 0x0000000140BC1D10
void* sub_0000000140BC1D30(void*);   // 0x0000000140BC1D30
void* sub_0000000140BC1D60(void*);   // 0x0000000140BC1D60
void sub_0000000140BC2DB0(void*, void*);   // 0x0000000140BC2DB0
void* sub_0000000140BC3190(void*);   // 0x0000000140BC3190
void* sub_0000000140BC36D0(void*, void*);   // 0x0000000140BC36D0
void* sub_0000000140BC3700(void*);   // 0x0000000140BC3700
bool sub_0000000140BC3740(void*);   // 0x0000000140BC3740
void* sub_0000000140BC38B0(void*, void*, void*);   // 0x0000000140BC38B0
void* sub_0000000140BC3970(void*, void*);   // 0x0000000140BC3970
void sub_0000000140BC3C60(void*);   // 0x0000000140BC3C60
void sub_0000000140BC3DA0(void*);   // 0x0000000140BC3DA0
void sub_0000000140BC3DE0(void*, void*, void*);   // 0x0000000140BC3DE0
void* sub_0000000140BC3FA0(void*, void*);   // 0x0000000140BC3FA0
void* sub_0000000140BC40E0(void*, void*);   // 0x0000000140BC40E0
void* sub_0000000140BC4120(void*, void*);   // 0x0000000140BC4120
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
int sub_0000000140BC4240(void*);   // 0x0000000140BC4240
void* sub_0000000140BC4250(void*);   // 0x0000000140BC4250
void* sub_0000000140BC43D0(void*, void*);   // 0x0000000140BC43D0
void* sub_0000000140BC4410(void*, void*);   // 0x0000000140BC4410
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000140BC4480(void*, void*, void*);   // 0x0000000140BC4480
bool sub_0000000140BC4500(void*);   // 0x0000000140BC4500
void sub_0000000140BC4B20(void*, void*);   // 0x0000000140BC4B20
void* sub_0000000140BC4BE0(void*);   // 0x0000000140BC4BE0
void* sub_0000000140BC4C00(void*);   // 0x0000000140BC4C00
D2QuestFlagsStrc* sub_0000000140BC9360(D2GameStrc*, UNIT*);   // 0x0000000140BC9360
void sub_0000000140BCADE0(void*, void*, void*);   // 0x0000000140BCADE0
void sub_0000000140BE06F0(void*);   // 0x0000000140BE06F0
void* sub_0000000140BE0750(void*, void*);   // 0x0000000140BE0750
void* sub_0000000140BE07F0(void*, void*, void*);   // 0x0000000140BE07F0
void* sub_0000000140BE0830(void*, void*, void*);   // 0x0000000140BE0830
void sub_0000000140BE08A0(void*, void*, void*, void*);   // 0x0000000140BE08A0
void sub_0000000140BE0A60(void*);   // 0x0000000140BE0A60
void* sub_0000000140BE0AE0(void*, void*);   // 0x0000000140BE0AE0
void* sub_0000000140BE1460(void*);   // 0x0000000140BE1460
void sub_0000000140BE2730(void*, void*);   // 0x0000000140BE2730
void sub_0000000140BE4CB0(void*, void*);   // 0x0000000140BE4CB0
bool sub_0000000140BE7D00(void*);   // 0x0000000140BE7D00
void* sub_0000000140BED5E0(void*);   // 0x0000000140BED5E0
void* sub_0000000140BED5F0(void*);   // 0x0000000140BED5F0
void* sub_0000000140BED600(void*, void*);   // 0x0000000140BED600
void* sub_0000000140BED640(void*, void*);   // 0x0000000140BED640
void sub_0000000140BED7A0(void*, void*, void*);   // 0x0000000140BED7A0
void sub_0000000140BED810(void*, void*, void*);   // 0x0000000140BED810
void* sub_0000000140BED880(void*, void*);   // 0x0000000140BED880
void sub_0000000140BEDA80(void*, void*, void*);   // 0x0000000140BEDA80
void sub_0000000140BEDB80(void*, void*, void*);   // 0x0000000140BEDB80
void sub_0000000140BEDC80(void*, void*, void*);   // 0x0000000140BEDC80
Object_140BE7000_14 sub_0000000140BEDE00(void*, void*);   // 0x0000000140BEDE00
Object_140BE7000_14 sub_0000000140BEDE40(void*, void*);   // 0x0000000140BEDE40
void sub_0000000140BEDE80(void*, void*, void*);   // 0x0000000140BEDE80
Object_140BE7000_19 sub_0000000140BEDEC0(void*, void*, void*, void*, void*, void*);   // 0x0000000140BEDEC0
Object_140BE7000_14 sub_0000000140BEDF50(void*, void*);   // 0x0000000140BEDF50
Object_140BE7000_14 sub_0000000140BEDF90(void*, void*);   // 0x0000000140BEDF90
Object_140BE7000_14 sub_0000000140BEDFD0(void*, void*);   // 0x0000000140BEDFD0
Object_140BE7000_19 sub_0000000140BEE010(void*, void*, void*, void*, void*, void*);   // 0x0000000140BEE010
Object_140BE7000_19 sub_0000000140BEE0A0(void*, void*, void*, void*, void*, void*);   // 0x0000000140BEE0A0
void* sub_0000000140BEE130(void*, void*);   // 0x0000000140BEE130
int D2GAME_CheckSkillIfUnitsClassSkill(UNIT*, int);   // 0x0000000140BEEEF0
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
int sub_0000000140BEF420(UNIT*, int, int);   // 0x0000000140BEF420
int SKILLS_StartUsedSkill(D2GameStrc*, UNIT*);   // 0x0000000140BEF6F0
void SKILLS_ExecuteUsedSkill(void*, UNIT*);   // 0x0000000140BEFAC0
int sub_0000000140BEFB90(unsigned char, void*, int);   // 0x0000000140BEFB90
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void sub_0000000140BF2100(D2GameStrc*, UNIT*);   // 0x0000000140BF2100
void sub_0000000140BF2230(D2GameStrc*, UNIT*);   // 0x0000000140BF2230
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
void sub_0000000140BF32A0(UNIT*);   // 0x0000000140BF32A0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
void SKILLS_RefreshPassivesAndPetLimits(UNIT*);   // 0x0000000140BF4550
void* ITEMSCreateEx(D2GameStrc*, UNIT*, void*, int, int, Object_140C05090*, int*, int, void*, int);   // 0x0000000140C05090
UNIT* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, bool);   // 0x0000000140C05420
int D2GAME_InitItemStats(D2GameStrc*, UNIT**, int, int);   // 0x0000000140C05510
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemCreateStrc*, int);   // 0x0000000140C05F20
void ITEMS_FillItemDrop(D2GameStrc*, D2ItemDropStrc*, UNIT*);   // 0x0000000140C06DB0
UNIT* D2GAME_CreateItemUnit(UNIT*, int, D2GameStrc*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
UNIT* ITEMS_DropRandomItemNearCoordinates(D2GameStrc*, ROOM*, D2CoordStrc*, int, int);   // 0x0000000140C07610
int sub_0000000140C083A0(void*, void*);   // 0x0000000140C083A0
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
int sub_0000000140C086C0(void*, void*, void*, void*);   // 0x0000000140C086C0
void sub_0000000140C09290(int);   // 0x0000000140C09290
void sub_0000000140C092B0(int);   // 0x0000000140C092B0
void sub_0000000140C092D0(int);   // 0x0000000140C092D0
int sub_0000000140C092F0();   // 0x0000000140C092F0
void sub_0000000140C09300(int);   // 0x0000000140C09300
int sub_0000000140C09320();   // 0x0000000140C09320
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
void sub_0000000140C099D0(D2GameStrc*, UNIT*, UNIT*, ROOM*, int, int);   // 0x0000000140C099D0
void sub_0000000140C09C10(D2GameStrc*, UNIT*);   // 0x0000000140C09C10
void ItemInitGUID(UNIT*, unsigned char);   // 0x0000000140C09D00
void sub_0000000140C0A320(void*, unsigned int);   // 0x0000000140C0A320
void sub_0000000140C0A390(UNIT*, D2ClientStrc*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
void sub_0000000140C0A440(void*, void*, unsigned int);   // 0x0000000140C0A440
void ITEMS_DropGoldPiles(void*, void*, unsigned int, void*, void*, int);   // 0x0000000140C0A4C0
void sub_0000000140C0A810(void*, void*);   // 0x0000000140C0A810
void sub_0000000140C0C4D0(void*, void*, void*, unsigned short, int, int, int, void*, void*, int);   // 0x0000000140C0C4D0
void* sub_0000000140C0C580(D2GameStrc*, void*, unsigned short);   // 0x0000000140C0C580
int sub_0000000140C0C770(UNIT*, unsigned char*);   // 0x0000000140C0C770
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
unsigned short MonsterGetTreasureClassIndex(D2GameStrc*, UNIT*, int, unsigned char);   // 0x0000000140C179E0
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_KillMonster(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
void SUNITDMG_FreeAttackerCombatList(void*, void*);   // 0x0000000140C22C80
void sub_0000000140C238B0(void*, UNIT*, int);   // 0x0000000140C238B0
void sub_0000000140C23980(D2GameStrc*, UNIT*, int);   // 0x0000000140C23980
bool sub_0000000140C54D30(void*, bool);   // 0x0000000140C54D30
void ITEMMODE_ServerStatlistCallback(void*, void*, void*, unsigned int, int, int);   // 0x0000000140C61690
void D2GAME_ITEMS_UpdateInventoryItems(void*, void*, int, int);   // 0x0000000140C633E0
bool sub_0000000140C63420(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140C63420
void sub_0000000140C637A0(void*, void*, void*, unsigned char);   // 0x0000000140C637A0
int ITEMMODE_PlaceCursorItemInBelt(D2GameStrc*, UNIT*, int, int, bool);   // 0x0000000140C63EA0
int sub_0000000140C64BC0(void*, int, void*, void*);   // 0x0000000140C64BC0
void sub_0000000140C64C70(void*, void*, int);   // 0x0000000140C64C70
void D2GAME_UpdatePlayerVitals(void*, void*);   // 0x0000000140C64C90
void sub_0000000140C64DD0(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C64DD0
void ITEMMODE_BreakItem(void*, void*, void*);   // 0x0000000140C64F20
void D2GAME_RepairBrokenItem(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C650C0
int sub_0000000140C65280(int);   // 0x0000000140C65280
void D2GAME_UpdatePlayerItems(void*, void*, int);   // 0x0000000140C65320
void sub_0000000140C654A0(D2GameStrc*, UNIT*, void*);   // 0x0000000140C654A0
int D2GAME_RechargeItem(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C656A0
bool ITEMMODE_PickUpItem(UNIT*, int, bool, unsigned int, bool, bool);   // 0x0000000140C65B40
void* sub_0000000140C66290(void*, void*, void*, void*);   // 0x0000000140C66290
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, void*, void*, bool);   // 0x0000000140C664A0
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, void*, void*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, void*, void*, bool);   // 0x0000000140C67340
UNIT* AdvancedStashGetItem(UNIT*, int);   // 0x0000000140C6BA90
bool sub_0000000140C6BB50(UNIT*);   // 0x0000000140C6BB50
void* sub_0000000140C6BBC0(void*, unsigned char);   // 0x0000000140C6BBC0
bool sub_0000000140C6BCC0(UNIT*, int);   // 0x0000000140C6BCC0
bool sub_0000000140C6BD10(UNIT*, UNIT*);   // 0x0000000140C6BD10
UNIT* sub_0000000140C6BE50(UNIT*, int);   // 0x0000000140C6BE50
UNIT* sub_0000000140C6BF30(UNIT*, int);   // 0x0000000140C6BF30
bool sub_0000000140C6BFE0(UNIT*);   // 0x0000000140C6BFE0
int sub_0000000140C6C210(unsigned char);   // 0x0000000140C6C210
int sub_0000000140C72660(void*, void*);   // 0x0000000140C72660
void D2GAME_PACKETS_SendPacketSize06(void*, unsigned char, unsigned char, int);   // 0x0000000140C75290
void D2GAME_PACKETS_SendPacket0x0D(void*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75460
void sub_0000000140C75540(D2ClientStrc*, unsigned char, unsigned char, int, unsigned char, unsigned char, int, unsigned short, unsigned short);   // 0x0000000140C75540
void D2GAME_PACKETS_SendPacket0x0F(D2ClientStrc*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned short, unsigned short);   // 0x0000000140C755F0
void sub_0000000140C756E0(D2ClientStrc*, unsigned char, unsigned char, int, unsigned short, unsigned char, unsigned short, unsigned short);   // 0x0000000140C756E0
void D2GAME_PACKETS_SendPacket0x15(void*, unsigned char, unsigned char, int, unsigned short, unsigned short, int, int);   // 0x0000000140C76C30
void ClientSend_SCMD_REMOVEUNIT(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
void ClientSendUpdateBeltGold(void*, int, int);   // 0x0000000140C76F30
void ClientSend_SCMD_STATCHANGE_CONTROL_EXP(void*, int, int);   // 0x0000000140C76FB0
void ClientSend_SCMD_STATCHANGE_CONTROL(D2ClientStrc*, unsigned short, unsigned int, unsigned short);   // 0x0000000140C77070
void sub_0000000140C775E0(D2ClientStrc*, unsigned char, int, unsigned short, int);   // 0x0000000140C775E0
void sub_0000000140C776C0(D2ClientStrc*, unsigned char, int, unsigned short, int, unsigned short);   // 0x0000000140C776C0
void sub_0000000140C77750(void*, unsigned char);   // 0x0000000140C77750
void SCMD_SendUnitLifeAndPositionUpdate(void*, void*);   // 0x0000000140C77800
void sub_0000000140C779D0(void*, unsigned char, int, int, int, unsigned short);   // 0x0000000140C779D0
void sub_0000000140C77A70(void*, unsigned char, int, int, int, unsigned short, int, int, int);   // 0x0000000140C77A70
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_BIG(void*, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char, int);   // 0x0000000140C77E70
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_MEDIUM(void*, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char, int);   // 0x0000000140C780B0
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_SMALL(void*, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C782A0
void sub_0000000140C78580(D2ClientStrc*, D2TextMessageStrc*);   // 0x0000000140C78580
void sub_0000000140C78770(void*, void*);   // 0x0000000140C78770
void D2GAME_PACKETS_SendPacket0x27(void*, void*);   // 0x0000000140C787E0
void D2GAME_PACKETS_SendPacketSize03(D2ClientStrc*, void*);   // 0x0000000140C788E0
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void SCMD_SendSkillUseOnUnit(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C79040
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc*, UNIT*, unsigned short, unsigned char, unsigned char);   // 0x0000000140C79240
void SCMD_SendSkillList(D2ClientStrc*, UNIT*);   // 0x0000000140C794C0
void D2GAME_SendPacket0x28(void*, unsigned char, unsigned char, int, void*, unsigned char);   // 0x0000000140C79760
void SCMD_SendInteractionTarget(D2ClientStrc*, unsigned char, unsigned char, int, bool);   // 0x0000000140C79810
void sub_0000000140C79870(void*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
void sub_0000000140C79900(void*, unsigned char, void*);   // 0x0000000140C79900
void sub_0000000140C79C20(D2ClientStrc*, void*);   // 0x0000000140C79C20
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc*, unsigned char);   // 0x0000000140C79D20
void ClientSend_SCMD_REMOVEMISSILE(void*, void*);   // 0x0000000140C7A010
void SCMD_Send0x75_PartyRosterUpdate(void*, void*);   // 0x0000000140C7A1C0
void SCMD_BroadcastPlayerParty(void*, void*);   // 0x0000000140C7AB40
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(D2GameStrc*, int, int, int);   // 0x0000000140C7ABA0
void sub_0000000140C7ADD0(D2ClientStrc*, unsigned char);   // 0x0000000140C7ADD0
void ClientSendPacket(void*, void*);   // 0x0000000140C7AEB0
void sub_0000000140C7AF30(D2ClientStrc*, unsigned char, unsigned int);   // 0x0000000140C7AF30
void sub_0000000140C7C240(D2ClientStrc*, unsigned char);   // 0x0000000140C7C240
void sub_0000000140C7C370(D2ClientStrc*, UNIT*, UNIT*, unsigned char);   // 0x0000000140C7C370
void SCMD_SendRawPacket(D2ClientStrc*, void*, void*);   // 0x0000000140C7C710
void sub_0000000140C7C930(void*, void*, void*, int);   // 0x0000000140C7C930
void sub_0000000140C7CA20(void*, void*, void*, int);   // 0x0000000140C7CA20
void sub_0000000140C7CC30(void*, void*, void*, int);   // 0x0000000140C7CC30
void sub_0000000140C7CD70(D2ClientStrc*, unsigned short, int);   // 0x0000000140C7CD70
void sub_0000000140C7CDC0(D2ClientStrc*);   // 0x0000000140C7CDC0
void D2GAME_SendP0x9C_ItemAction_SwapInContainer(void*, void*, void*, int);   // 0x0000000140C7CE70
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, unsigned int, unsigned short);   // 0x0000000140C7CFC0
void sub_0000000140C7D2F0(D2ClientStrc*, UNIT*);   // 0x0000000140C7D2F0
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
D2GameStrc* ClientGetGame(D2ClientStrc*);   // 0x0000000140C82120
int ClientGetID(void*);   // 0x0000000140C82180
UNIT* ClientGetControlUnit(D2ClientStrc*, int);   // 0x0000000140C82910
void ClientSetCachedUnit(void*, void*);   // 0x0000000140C82AE0
int sub_0000000140C82BB0(UNIT*, D2ClientStrc*);   // 0x0000000140C82BB0
void ClientSetPlayerUnit(D2ClientStrc*, UNIT*);   // 0x0000000140C82C40
void sub_0000000140C82E50(D2ClientStrc*, int);   // 0x0000000140C82E50
void* sub_0000000140C83010(void*, int, void*);   // 0x0000000140C83010
void* ClientGetPlayerName(D2ClientStrc*);   // 0x0000000140C831A0
int ClientGetClassId(void*);   // 0x0000000140C83200
void ClientSetClassId(D2ClientStrc*, int);   // 0x0000000140C83260
void ClientSetSaveFlags(D2ClientStrc*, unsigned short);   // 0x0000000140C83290
unsigned short ClientGetSaveFlags(D2ClientStrc*);   // 0x0000000140C832C0
void ClientToggleFlag(void*, unsigned short, int);   // 0x0000000140C832F0
int ClientTestFlag(D2ClientStrc*, unsigned short);   // 0x0000000140C83360
void ClientGetGuildColorAndEmblem(void*, Object_140C83610*, Object_140C83610_2*, Object_140C83610_3*);   // 0x0000000140C83610
void ClientSetGuildColorAndEmblem(D2ClientStrc*, unsigned char, unsigned char, unsigned char);   // 0x0000000140C83680
void ClientSetExpLoss(D2ClientStrc*, int);   // 0x0000000140C836E0
int ClientGetExpLoss(Object_140C83740*);   // 0x0000000140C83740
bool ClientGetSwitchWeapon(D2ClientStrc*);   // 0x0000000140C83770
void ClientSetWeaponSwitch(D2ClientStrc*, bool);   // 0x0000000140C837A0
bool ClientGetAct(D2ClientStrc*);   // 0x0000000140C837D0
void ClientSetAct(D2ClientStrc*, unsigned char);   // 0x0000000140C83830
void ClientSetHotkeySkill(D2ClientStrc*, int, unsigned int, int, int);   // 0x0000000140C83A00
void ClientGetHotkeySkill(D2ClientStrc*, int, int*, int*, int*);   // 0x0000000140C83B00
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
int ClientGetState(void*);   // 0x0000000140C83BF0
void ClientGetCharacterId(D2ClientStrc*, unsigned long long*);   // 0x0000000140C83E40
void ClientGetAccountId(D2ClientStrc*, void**);   // 0x0000000140C83E80
void ClientGetTradeState(D2ClientStrc*, D2TradeStateStrc**);   // 0x0000000140C83F60
void* sub_0000000140C83FA0(D2ClientStrc*);   // 0x0000000140C83FA0
void sub_0000000140C83FD0(void*, void*, unsigned short, unsigned short, int, int);   // 0x0000000140C83FD0
void CLIENTS_SetPlayerUnitAlive(void*);   // 0x0000000140C840B0
void* ClientGetSaveSectionData(void*, void*);   // 0x0000000140C84120
int sub_0000000140C841C0(void*, void*);   // 0x0000000140C841C0
void ClientClearSaveData(void*);   // 0x0000000140C84260
void sub_0000000140C842F0(void*);   // 0x0000000140C842F0
bool ClientSetSaveData(int, long long, long long, unsigned char);   // 0x0000000140C84360
void* ClientGetPlayerData(void*);   // 0x0000000140C84540
void ClientInitTradeState(D2ClientStrc*);   // 0x0000000140C86070
int ClientGetCLoopValue(Object_140C868E0*);   // 0x0000000140C868E0
ROOM* ClientGetRoom(D2ClientStrc*);   // 0x0000000140C86E00
void ClientSetCharacterCreateTime(D2ClientStrc*, void*);   // 0x0000000140C87090
D2TimeStrc ClientGetCharacterCreateTime(D2ClientStrc*);   // 0x0000000140C87100
void* ClientSetShareData(Object_140C871D0*, long long, unsigned char);   // 0x0000000140C871D0
void ClientSetClientHasShareData(void*, int);   // 0x0000000140C87330
void sub_0000000140C8A910(void*, void*, Tag_140DC5910);   // 0x0000000140C8A910
void sub_0000000140C8B3D0(void*);   // 0x0000000140C8B3D0
void sub_0000000140C8B430(void*);   // 0x0000000140C8B430
void sub_0000000140C8E9F0(void*);   // 0x0000000140C8E9F0
void LEVEL_WarpUnit(D2GameStrc*, void*, int, int);   // 0x0000000140C8F4B0
bool GameLevelIsDesecrated(D2GameStrc*, int);   // 0x0000000140C8F820
bool sub_0000000140C8F930(Object_140C8F930*, E8, void*, int, int, void*);   // 0x0000000140C8F930
bool sub_0000000140C8FED0(D2GameStrc*, int);   // 0x0000000140C8FED0
void sub_0000000140C903A0(Object_140C903A0*);   // 0x0000000140C903A0
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int EVENT_GetEventFrame(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void SUNIT_InitSeed(UNIT*, D2SeedStrc*);   // 0x0000000140C98D00
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
void UnitSetClient(UNIT*, void*);   // 0x0000000140C99860
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void sub_0000000140C9A170(D2GameStrc*, void*, void*);   // 0x0000000140C9A170
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void SUNIT_SynchronizeRoomClients(D2GameStrc*, UNIT*, ROOM*);   // 0x0000000140C9A590
void SUNIT_InitializeAnimation(UNIT*);   // 0x0000000140C9A960
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
int SUNIT_UpdateUnitPath(void*, UNIT*);   // 0x0000000140C9B210
int SUNIT_SetCombatMode(D2GameStrc*, void*, int);   // 0x0000000140C9B2D0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void* SUNIT_GetPortalOwner(void*, void*);   // 0x0000000140C9B580
void D2GAME_DeletePlayerPerFrameEvents(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void SUNIT_ScheduleAnimationEvents(void*, UNIT*);   // 0x0000000140C9BC30
void SUNIT_ResetRecurringModeChangeEvent(void*, void*);   // 0x0000000140C9BF50
void sub_0000000140C9CED0(D2GameStrc*, UNIT*);   // 0x0000000140C9CED0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int SUNIT_GetInteractInfo(void*, void*, void*);   // 0x0000000140C9D150
int sub_0000000140C9D7B0(UNIT*);   // 0x0000000140C9D7B0
int PlayerTrackMovement_ValidateMove(D2GameStrc*, UNIT*, ROOM*, int, int, int, int);   // 0x0000000140C9DF60
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void SUNIT_SetAlignment(UNIT*, unsigned char, int);   // 0x0000000140C9E540
bool sub_0000000140C9E770(UNIT*);   // 0x0000000140C9E770
void* D2GAME_SpawnMonster(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
void* sub_0000000140CA4310(void*, void*, int, int, int, int, int, int, void*, unsigned short);   // 0x0000000140CA4310
int sub_0000000140CA4480(void*, void*, int, int, UNIT*, int, unsigned short);   // 0x0000000140CA4480
UNIT* GAME_GenerateUniqueMonster(D2GameStrc*, ROOM*, int, int, int, unsigned short);   // 0x0000000140CA8180
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc*, ROOM*, D2CoordStrc*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
void sub_0000000140CA9520(UNIT*, unsigned short, unsigned short, unsigned short, const void*);   // 0x0000000140CA9520
int sub_0000000140CA96B0(UNIT*);   // 0x0000000140CA96B0
void sub_0000000140CA9C10(void*, void*, int);   // 0x0000000140CA9C10
unsigned char sub_0000000140CAA5B0(void*);   // 0x0000000140CAA5B0
bool sub_0000000140CAAA80(Object_140CAAA80*, int, int, short, void*);   // 0x0000000140CAAA80
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
void sub_0000000140CC0620(void*, void*, int);   // 0x0000000140CC0620
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC4F20(D2GameStrc*, UNIT*, void*);   // 0x0000000140CC4F20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCE310(void*);   // 0x0000000140CCE310
int sub_0000000140CD1040(void*, void*);   // 0x0000000140CD1040
void sub_0000000140CD1080(void*, void*);   // 0x0000000140CD1080
void* sub_0000000140CF7830(void*);   // 0x0000000140CF7830
void sub_0000000140CF7840(void*);   // 0x0000000140CF7840
void sub_0000000140CF7F60(void*, void*, void*);   // 0x0000000140CF7F60
void sub_0000000140CF8110(void*, void*);   // 0x0000000140CF8110
void sub_0000000140CF8290(void*, void*);   // 0x0000000140CF8290
void sub_0000000140CF8580(void*, unsigned char, void*, void*);   // 0x0000000140CF8580
void sub_0000000140CF8E10(void*, void*);   // 0x0000000140CF8E10
void* sub_0000000140CF8ED0(void*, Object_140CF8ED0_Arg2);   // 0x0000000140CF8ED0
void sub_0000000140CF8F70(void*, void*);   // 0x0000000140CF8F70
void* sub_0000000140CF9030(void*, Object_140CF9030_Arg2);   // 0x0000000140CF9030
void sub_0000000140CF90D0(void*, void*);   // 0x0000000140CF90D0
void* sub_0000000140CF9190(void*, Object_140CF9190_Arg2);   // 0x0000000140CF9190
void sub_0000000140CF9230(void*, void*);   // 0x0000000140CF9230
void* sub_0000000140CF92F0(void*, void*);   // 0x0000000140CF92F0
void* sub_0000000140CF9440(void*, void*);   // 0x0000000140CF9440
void sub_0000000140CFC020(void*);   // 0x0000000140CFC020
void sub_0000000140CFC030(void*);   // 0x0000000140CFC030
void sub_0000000140CFC040(void*);   // 0x0000000140CFC040
void sub_0000000140CFC050(void*);   // 0x0000000140CFC050
void sub_0000000140CFC060(void*);   // 0x0000000140CFC060
void sub_0000000140CFC090(void*);   // 0x0000000140CFC090
bool sub_0000000140CFC1F0(void*, void*, void*);   // 0x0000000140CFC1F0
void* sub_0000000140CFC2D0(void*);   // 0x0000000140CFC2D0
void* sub_0000000140CFC2E0(void*);   // 0x0000000140CFC2E0
void* sub_0000000140CFC2F0(void*);   // 0x0000000140CFC2F0
void* sub_0000000140CFC300(void*);   // 0x0000000140CFC300
void* sub_0000000140CFC3D0(void*);   // 0x0000000140CFC3D0
void* sub_0000000140CFC3F0(void*);   // 0x0000000140CFC3F0
void* sub_0000000140CFC430(void*);   // 0x0000000140CFC430
void* sub_0000000140CFC450(void*);   // 0x0000000140CFC450
void sub_0000000140CFC6D0(void*, void*);   // 0x0000000140CFC6D0
void sub_0000000140CFC710(void*, void*);   // 0x0000000140CFC710
void* sub_0000000140CFC7D0(void*, void*);   // 0x0000000140CFC7D0
void sub_0000000140CFC850(void*, void*);   // 0x0000000140CFC850
void sub_0000000140CFC910(void*, void*);   // 0x0000000140CFC910
void sub_0000000140CFC990(void*, void*);   // 0x0000000140CFC990
void* sub_0000000140CFC9D0(void*, void*);   // 0x0000000140CFC9D0
void sub_0000000140CFCA10(void*, void*);   // 0x0000000140CFCA10
void sub_0000000140CFCAD0(void*, void*);   // 0x0000000140CFCAD0
void* sub_0000000140CFCB90(void*, void*);   // 0x0000000140CFCB90
void sub_0000000140CFCBD0(void*, void*);   // 0x0000000140CFCBD0
void* sub_0000000140CFCC10(void*, void*);   // 0x0000000140CFCC10
void sub_0000000140CFCC50(void*, void*);   // 0x0000000140CFCC50
void sub_0000000140CFCC90(void*, void*);   // 0x0000000140CFCC90
void* sub_0000000140CFCD50(void*, void*);   // 0x0000000140CFCD50
void* sub_0000000140CFCDD0(void*, void*);   // 0x0000000140CFCDD0
void* sub_0000000140CFCE90(void*, void*);   // 0x0000000140CFCE90
void sub_0000000140CFCF50(void*, void*);   // 0x0000000140CFCF50
void* sub_0000000140CFCFD0(void*);   // 0x0000000140CFCFD0
void* sub_0000000140CFD020(void*);   // 0x0000000140CFD020
void* sub_0000000140CFD040(void*);   // 0x0000000140CFD040
void* sub_0000000140CFD080(void*);   // 0x0000000140CFD080
void* sub_0000000140CFD0A0(void*);   // 0x0000000140CFD0A0
void* sub_0000000140CFD0D0(void*);   // 0x0000000140CFD0D0
const long long& sub_0000000140CFD270(const long long&, const long long&, const long long&);   // 0x0000000140CFD270
void* sub_0000000140CFD610(void*, void*, void*, void*);   // 0x0000000140CFD610
void* sub_0000000140CFD6E0(void*, void*, void*, void*);   // 0x0000000140CFD6E0
void* sub_0000000140CFD7B0(void*, void*, void*, void*);   // 0x0000000140CFD7B0
void sub_0000000140CFD880(void*, void*, void*, void*);   // 0x0000000140CFD880
void* sub_0000000140CFDA20(void*, void*, void*, void*);   // 0x0000000140CFDA20
void* sub_0000000140CFDB10(void*, void*, void*);   // 0x0000000140CFDB10
void* sub_0000000140CFDBE0(void*);   // 0x0000000140CFDBE0
void* sub_0000000140CFDBF0(void*);   // 0x0000000140CFDBF0
void* sub_0000000140CFDC00(void*);   // 0x0000000140CFDC00
void* sub_0000000140CFDC10(void*);   // 0x0000000140CFDC10
void* sub_0000000140CFDC20(void*);   // 0x0000000140CFDC20
void* sub_0000000140CFDCC0(void*);   // 0x0000000140CFDCC0
void* sub_0000000140CFDD30(void*);   // 0x0000000140CFDD30
void* sub_0000000140CFDD40(void*);   // 0x0000000140CFDD40
void* sub_0000000140CFDD50(void*, void*);   // 0x0000000140CFDD50
void* sub_0000000140CFDD90(void*, void*);   // 0x0000000140CFDD90
void* sub_0000000140CFDDD0(void*, void*);   // 0x0000000140CFDDD0
void* sub_0000000140CFDE10(void*, void*);   // 0x0000000140CFDE10
void* sub_0000000140CFDE50(void*, void*);   // 0x0000000140CFDE50
void* sub_0000000140CFDE90(void*, void*);   // 0x0000000140CFDE90
D2SellCallStrc sub_0000000140CFDED0(D2SellEventStrc&&);   // 0x0000000140CFDED0
void* sub_0000000140CFDF10(void*, void*);   // 0x0000000140CFDF10
void* sub_0000000140CFDF50(void*);   // 0x0000000140CFDF50
void* sub_0000000140CFDF70(void*);   // 0x0000000140CFDF70
void* sub_0000000140CFDF80(void*);   // 0x0000000140CFDF80
void* sub_0000000140CFDFA0(void*);   // 0x0000000140CFDFA0
void* sub_0000000140CFDFC0(void*);   // 0x0000000140CFDFC0
void* sub_0000000140CFDFE0(void*);   // 0x0000000140CFDFE0
void* sub_0000000140CFE000(void*);   // 0x0000000140CFE000
void* sub_0000000140CFE060(void*);   // 0x0000000140CFE060
void* sub_0000000140CFE080(void*);   // 0x0000000140CFE080
void* sub_0000000140CFE2B0(void*);   // 0x0000000140CFE2B0
void* sub_0000000140CFE2C0(void*, void*);   // 0x0000000140CFE2C0
void* sub_0000000140CFE3A0(void*, void*, void*, void*);   // 0x0000000140CFE3A0
void* sub_0000000140CFE460(void*, void*, void*, void*, void*);   // 0x0000000140CFE460
void* sub_0000000140CFE560(void*, void*, void*, void*);   // 0x0000000140CFE560
void* sub_0000000140CFE5C0(void*, void*, void*, void*);   // 0x0000000140CFE5C0
void* sub_0000000140CFE620(void*, void*, void*, void*);   // 0x0000000140CFE620
void* sub_0000000140CFE680(void*, void*, void*, void*);   // 0x0000000140CFE680
void* sub_0000000140CFE7F0(void*, void*, void*, void*, void*);   // 0x0000000140CFE7F0
void* sub_0000000140CFE860(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140CFE860
void* sub_0000000140CFE990(void*, void*, void*, void*);   // 0x0000000140CFE990
void* sub_0000000140CFE9F0(void*, void*, void*, void*);   // 0x0000000140CFE9F0
void* sub_0000000140CFEA50(void*, void*, void*, void*);   // 0x0000000140CFEA50
void* sub_0000000140CFEAB0(void*, void*, void*);   // 0x0000000140CFEAB0
void* sub_0000000140CFEB50(void*, void*, void*, void*);   // 0x0000000140CFEB50
void* sub_0000000140CFEBB0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140CFEBB0
void* sub_0000000140CFECA0(void*, void*, void*, void*);   // 0x0000000140CFECA0
void* sub_0000000140CFED00(void*, void*, void*, void*);   // 0x0000000140CFED00
void* sub_0000000140CFED60(void*, void*, void*, void*);   // 0x0000000140CFED60
void* sub_0000000140CFEDC0(void*, void*, void*, void*);   // 0x0000000140CFEDC0
void* sub_0000000140CFEE20(void*, void*, void*, void*);   // 0x0000000140CFEE20
void* sub_0000000140CFEE80(void*, void*, void*, void*);   // 0x0000000140CFEE80
void* sub_0000000140CFEEE0(void*, void*, void*, void*);   // 0x0000000140CFEEE0
void* sub_0000000140CFEF40(void*, void*, void*, void*, void*);   // 0x0000000140CFEF40
void* sub_0000000140CFF050(void*, void*, void*, void*, void*);   // 0x0000000140CFF050
void* sub_0000000140CFF0C0(void*, void*, void*, void*);   // 0x0000000140CFF0C0
void* sub_0000000140CFF200(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140CFF200
void* sub_0000000140CFF290(void*, void*, void*, void*);   // 0x0000000140CFF290
void* sub_0000000140CFF540(void*, void*, void*, void*);   // 0x0000000140CFF540
void* sub_0000000140CFF660(void*, void*, void*, void*);   // 0x0000000140CFF660
void* sub_0000000140CFF880(void*, void*, void*, void*);   // 0x0000000140CFF880
void* sub_0000000140CFF960(void*, void*, void*, void*);   // 0x0000000140CFF960
void* sub_0000000140CFF9C0(void*, void*, void*, void*);   // 0x0000000140CFF9C0
void* sub_0000000140CFFA80(void*, void*, void*, void*);   // 0x0000000140CFFA80
void* sub_0000000140CFFAE0(void*, void*, void*, void*);   // 0x0000000140CFFAE0
void* sub_0000000140CFFB40(void*, void*);   // 0x0000000140CFFB40
void* sub_0000000140CFFB70(void*, void*, void*, void*);   // 0x0000000140CFFB70
void* sub_0000000140CFFD70(void*, void*, void*, void*);   // 0x0000000140CFFD70
void* sub_0000000140CFFDD0(void*, void*, void*, void*, void*);   // 0x0000000140CFFDD0
void* sub_0000000140CFFE40(void*, void*);   // 0x0000000140CFFE40
void* sub_0000000140CFFED0(void*, void*, void*, void*);   // 0x0000000140CFFED0
void* sub_0000000140CFFF30(void*, void*, void*, void*);   // 0x0000000140CFFF30
void* sub_0000000140D00030(void*, void*, void*, void*, void*);   // 0x0000000140D00030
void* sub_0000000140D000A0(void*, void*, void*, void*);   // 0x0000000140D000A0
void* sub_0000000140D00100(void*, void*, void*, void*);   // 0x0000000140D00100
void* sub_0000000140D001C0(void*, void*, void*);   // 0x0000000140D001C0
void* sub_0000000140D002F0(void*, void*, void*, void*);   // 0x0000000140D002F0
void* sub_0000000140D00350(void*, void*, void*);   // 0x0000000140D00350
void* sub_0000000140D00450(void*, void*, void*);   // 0x0000000140D00450
void* sub_0000000140D00540(void*, void*, void*, void*, void*);   // 0x0000000140D00540
void* sub_0000000140D00620(void*, void*, void*, void*);   // 0x0000000140D00620
void* sub_0000000140D00680(void*, void*, void*, void*);   // 0x0000000140D00680
void* sub_0000000140D006E0(void*, void*, void*, void*, void*);   // 0x0000000140D006E0
void* sub_0000000140D00750(void*, void*, void*, void*);   // 0x0000000140D00750
void* sub_0000000140D00880(void*, void*);   // 0x0000000140D00880
void* sub_0000000140D008F0(void*, void*, void*, void*);   // 0x0000000140D008F0
void* sub_0000000140D00950(void*, void*, void*, void*);   // 0x0000000140D00950
void* sub_0000000140D00A10(void*, void*, void*, void*);   // 0x0000000140D00A10
void* sub_0000000140D00B90(void*, void*, void*, void*);   // 0x0000000140D00B90
void* sub_0000000140D00BF0(void*, void*, void*, void*);   // 0x0000000140D00BF0
void* sub_0000000140D00C50(void*, void*, void*, void*);   // 0x0000000140D00C50
void* sub_0000000140D00CB0(void*, void*, void*, void*, void*);   // 0x0000000140D00CB0
void* sub_0000000140D00D20(void*, void*, void*, void*);   // 0x0000000140D00D20
void* sub_0000000140D00DE0(void*, void*, void*, void*, void*);   // 0x0000000140D00DE0
void* sub_0000000140D00E50(void*, void*, void*);   // 0x0000000140D00E50
void* sub_0000000140D00EF0(void*, void*, void*, void*, void*);   // 0x0000000140D00EF0
void* sub_0000000140D00F60(void*, void*, void*, void*, void*, void*);   // 0x0000000140D00F60
void* sub_0000000140D00FE0(void*, void*, void*, void*);   // 0x0000000140D00FE0
void* sub_0000000140D01110(void*, void*, void*, void*);   // 0x0000000140D01110
void* sub_0000000140D01240(void*, void*, void*, void*);   // 0x0000000140D01240
void* sub_0000000140D01310(void*, void*, void*);   // 0x0000000140D01310
void* sub_0000000140D013B0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D013B0
void* sub_0000000140D01460(void*, void*, void*, void*);   // 0x0000000140D01460
void* sub_0000000140D01500(void*, void*);   // 0x0000000140D01500
void* sub_0000000140D01650(void*, void*, void*, void*);   // 0x0000000140D01650
void* sub_0000000140D01790(void*, void*, void*, void*);   // 0x0000000140D01790
void* sub_0000000140D017F0(void*, void*, void*, void*);   // 0x0000000140D017F0
void* sub_0000000140D01A90(void*, void*, void*, void*);   // 0x0000000140D01A90
void* sub_0000000140D01DE0(void*, void*, void*, void*);   // 0x0000000140D01DE0
void* sub_0000000140D01EC0(void*, void*, void*, void*);   // 0x0000000140D01EC0
void* sub_0000000140D01F20(void*, void*, void*, void*, void*, void*);   // 0x0000000140D01F20
void* sub_0000000140D01FA0(void*, void*, void*, void*);   // 0x0000000140D01FA0
void* sub_0000000140D02030(void*, void*, void*, void*);   // 0x0000000140D02030
void* sub_0000000140D02090(void*, void*, void*, void*, void*);   // 0x0000000140D02090
void* sub_0000000140D02100(void*, void*, void*, void*);   // 0x0000000140D02100
void* sub_0000000140D02230(void*, void*, void*);   // 0x0000000140D02230
void* sub_0000000140D02400(void*, void*, void*, void*, void*);   // 0x0000000140D02400
void* sub_0000000140D02470(void*, void*, void*);   // 0x0000000140D02470
void* sub_0000000140D025E0(void*, void*, void*);   // 0x0000000140D025E0
void* sub_0000000140D02680(void*, void*, void*, void*);   // 0x0000000140D02680
void* sub_0000000140D026E0(void*, void*, void*, void*);   // 0x0000000140D026E0
void* sub_0000000140D027A0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D027A0
void* sub_0000000140D028E0(void*, void*, void*, void*);   // 0x0000000140D028E0
void* sub_0000000140D02A10(void*, void*, void*, void*);   // 0x0000000140D02A10
void* sub_0000000140D02B30(void*, void*, void*, void*);   // 0x0000000140D02B30
void* sub_0000000140D02B90(void*, void*, void*, void*);   // 0x0000000140D02B90
void* sub_0000000140D02C50(void*, void*, void*, void*);   // 0x0000000140D02C50
void* sub_0000000140D02CB0(void*, void*, void*, void*, void*);   // 0x0000000140D02CB0
void* sub_0000000140D02D20(void*, void*, void*, void*, void*, void*);   // 0x0000000140D02D20
void* sub_0000000140D02FA0(void*, void*, void*, void*);   // 0x0000000140D02FA0
void* sub_0000000140D03380(void*, void*, void*, void*);   // 0x0000000140D03380
void* sub_0000000140D03450(void*, void*, void*, void*, void*);   // 0x0000000140D03450
void* sub_0000000140D035A0(void*, void*, void*);   // 0x0000000140D035A0
void* sub_0000000140D03640(void*, void*, void*, void*);   // 0x0000000140D03640
void* sub_0000000140D036A0(void*, void*, void*);   // 0x0000000140D036A0
void* sub_0000000140D03740(void*, void*, void*, void*, void*);   // 0x0000000140D03740
void* sub_0000000140D03940(void*, void*, void*, void*, void*);   // 0x0000000140D03940
void* sub_0000000140D039E0(void*, void*, void*, void*);   // 0x0000000140D039E0
void* sub_0000000140D03A40(void*, void*, void*, void*);   // 0x0000000140D03A40
void* sub_0000000140D03BA0(void*, void*, void*, void*);   // 0x0000000140D03BA0
void* sub_0000000140D03CC0(void*, void*, void*, void*);   // 0x0000000140D03CC0
void* sub_0000000140D03D80(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D03D80
void* sub_0000000140D03ED0(void*, void*, void*, void*, void*);   // 0x0000000140D03ED0
void* sub_0000000140D04060(void*, void*, void*, void*);   // 0x0000000140D04060
void* sub_0000000140D042C0(void*, void*, void*, void*);   // 0x0000000140D042C0
void* sub_0000000140D04320(void*, void*, void*, void*);   // 0x0000000140D04320
void* sub_0000000140D043E0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D043E0
void* sub_0000000140D045F0(void*, void*, void*, void*);   // 0x0000000140D045F0
void* sub_0000000140D04650(void*, void*, void*, void*);   // 0x0000000140D04650
void* sub_0000000140D046B0(void*, void*, void*, void*);   // 0x0000000140D046B0
void* sub_0000000140D04710(void*, void*, void*, void*, void*);   // 0x0000000140D04710
void* sub_0000000140D04780(void*, void*, void*, void*);   // 0x0000000140D04780
void* sub_0000000140D047E0(void*, void*, void*);   // 0x0000000140D047E0
void* sub_0000000140D04820(void*, void*, void*, void*);   // 0x0000000140D04820
void* sub_0000000140D04950(void*, void*, void*);   // 0x0000000140D04950
void* sub_0000000140D04AE0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D04AE0
void* sub_0000000140D04D70(void*, void*, void*, void*);   // 0x0000000140D04D70
void* sub_0000000140D04E30(void*, void*, void*, void*);   // 0x0000000140D04E30
void* sub_0000000140D05240(void*, void*, void*, void*, void*);   // 0x0000000140D05240
void* sub_0000000140D052B0(void*, void*, void*, void*, void*);   // 0x0000000140D052B0
void* sub_0000000140D05460(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D05460
void* sub_0000000140D05530(void*, void*, void*);   // 0x0000000140D05530
void* sub_0000000140D05570(void*, void*, void*, void*);   // 0x0000000140D05570
void* sub_0000000140D05690(void*, void*, void*, void*);   // 0x0000000140D05690
void* sub_0000000140D05750(void*, void*, void*, void*, void*);   // 0x0000000140D05750
void* sub_0000000140D05880(void*, void*, void*, void*);   // 0x0000000140D05880
void* sub_0000000140D05A60(void*, void*);   // 0x0000000140D05A60
void* sub_0000000140D05C30(void*, void*, void*, void*);   // 0x0000000140D05C30
void* sub_0000000140D05C90(void*, void*, void*, void*);   // 0x0000000140D05C90
void* sub_0000000140D05D50(void*, void*, void*, void*);   // 0x0000000140D05D50
void* sub_0000000140D05EC0(void*, void*, void*, void*);   // 0x0000000140D05EC0
void* sub_0000000140D05F20(void*, void*, void*, void*);   // 0x0000000140D05F20
void* sub_0000000140D05F80(void*, void*, void*, void*);   // 0x0000000140D05F80
void* sub_0000000140D060A0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D060A0
void* sub_0000000140D06130(void*, void*, void*, void*, void*);   // 0x0000000140D06130
void* sub_0000000140D061A0(void*, void*, void*, void*);   // 0x0000000140D061A0
void* sub_0000000140D06280(void*, void*, void*, void*);   // 0x0000000140D06280
void* sub_0000000140D062E0(void*, void*, void*, void*);   // 0x0000000140D062E0
void* sub_0000000140D06340(void*, void*, void*, void*);   // 0x0000000140D06340
void* sub_0000000140D06400(void*, void*, void*, void*);   // 0x0000000140D06400
void* sub_0000000140D06460(void*, void*, void*, void*);   // 0x0000000140D06460
void* sub_0000000140D06520(void*, void*, void*, void*);   // 0x0000000140D06520
void* sub_0000000140D065F0(void*, void*, void*, void*);   // 0x0000000140D065F0
void* sub_0000000140D066B0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D066B0
void* sub_0000000140D06740(void*, void*, void*, void*);   // 0x0000000140D06740
void* sub_0000000140D067A0(void*, void*, void*, void*);   // 0x0000000140D067A0
void* sub_0000000140D06800(void*, void*, void*, void*);   // 0x0000000140D06800
void* sub_0000000140D06860(void*, void*, void*, void*);   // 0x0000000140D06860
void* sub_0000000140D068C0(void*, void*, void*, void*);   // 0x0000000140D068C0
void* sub_0000000140D06920(void*, void*, void*);   // 0x0000000140D06920
void* sub_0000000140D06B70(void*, void*, void*, void*);   // 0x0000000140D06B70
void* sub_0000000140D06CA0(void*, void*);   // 0x0000000140D06CA0
void* sub_0000000140D06CD0(void*, void*, void*, void*, void*);   // 0x0000000140D06CD0
void* sub_0000000140D06ED0(void*, void*, void*, void*, void*);   // 0x0000000140D06ED0
void* sub_0000000140D06F40(void*, void*, void*, void*);   // 0x0000000140D06F40
void* sub_0000000140D06FA0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D06FA0
void* sub_0000000140D07080(void*, void*, void*, void*);   // 0x0000000140D07080
void* sub_0000000140D071A0(void*, void*, void*, void*);   // 0x0000000140D071A0
void* sub_0000000140D07310(void*, void*, void*, void*);   // 0x0000000140D07310
void* sub_0000000140D07370(void*, void*, void*, void*);   // 0x0000000140D07370
void* sub_0000000140D074F0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D074F0
void* sub_0000000140D07610(void*, void*, void*, void*, void*);   // 0x0000000140D07610
void* sub_0000000140D07680(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D07680
void* sub_0000000140D07710(void*, void*, void*, void*, void*, void*);   // 0x0000000140D07710
void* sub_0000000140D077F0(void*, void*, void*, void*);   // 0x0000000140D077F0
void* sub_0000000140D07850(void*, void*, void*, void*);   // 0x0000000140D07850
void* sub_0000000140D078B0(void*, void*, void*, void*);   // 0x0000000140D078B0
void* sub_0000000140D07910(void*, void*, void*, void*);   // 0x0000000140D07910
void* sub_0000000140D079D0(void*, void*, void*, void*);   // 0x0000000140D079D0
void* sub_0000000140D07A30(void*, void*, void*, void*);   // 0x0000000140D07A30
void* sub_0000000140D07A90(void*, void*);   // 0x0000000140D07A90
void* sub_0000000140D07AC0(void*, void*, void*, void*);   // 0x0000000140D07AC0
void* sub_0000000140D07B80(void*, void*, void*, void*);   // 0x0000000140D07B80
void* sub_0000000140D07D80(void*, void*, void*, void*);   // 0x0000000140D07D80
void* sub_0000000140D07E40(void*, void*, void*, void*);   // 0x0000000140D07E40
void* sub_0000000140D07F00(void*, void*, void*, void*);   // 0x0000000140D07F00
void* sub_0000000140D07F60(void*, void*, void*, void*);   // 0x0000000140D07F60
void* sub_0000000140D07FC0(void*, void*, void*, void*, void*);   // 0x0000000140D07FC0
void* sub_0000000140D08030(void*, void*, void*, void*, void*);   // 0x0000000140D08030
void* sub_0000000140D08170(void*, void*, void*, void*);   // 0x0000000140D08170
void* sub_0000000140D08230(void*, void*, void*);   // 0x0000000140D08230
void* sub_0000000140D08350(void*, void*, void*, void*);   // 0x0000000140D08350
void* sub_0000000140D08560(void*, void*, void*, void*, void*);   // 0x0000000140D08560
void* sub_0000000140D085D0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D085D0
void* sub_0000000140D086B0(void*, void*, void*, void*);   // 0x0000000140D086B0
void* sub_0000000140D087A0(void*, void*);   // 0x0000000140D087A0
void* sub_0000000140D08830(void*, void*, void*, void*, void*, void*);   // 0x0000000140D08830
void* sub_0000000140D08910(void*, void*, void*, void*);   // 0x0000000140D08910
void* sub_0000000140D08970(void*, void*, void*, void*);   // 0x0000000140D08970
void* sub_0000000140D08A40(void*, void*, void*, void*);   // 0x0000000140D08A40
void* sub_0000000140D08B60(void*, void*, void*, void*);   // 0x0000000140D08B60
void* sub_0000000140D08C30(void*, void*, void*, void*, void*, void*);   // 0x0000000140D08C30
void* sub_0000000140D08CB0(void*, void*, void*, void*);   // 0x0000000140D08CB0
void* sub_0000000140D08D10(void*, void*, void*, void*, void*);   // 0x0000000140D08D10
void* sub_0000000140D08D80(void*, void*, void*, void*);   // 0x0000000140D08D80
void* sub_0000000140D08DE0(void*, void*, void*, void*);   // 0x0000000140D08DE0
void* sub_0000000140D09090(void*, void*, void*, void*);   // 0x0000000140D09090
void* sub_0000000140D090F0(void*, void*, void*, void*);   // 0x0000000140D090F0
void* sub_0000000140D09210(void*, void*, void*, void*, void*);   // 0x0000000140D09210
void* sub_0000000140D092E0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D092E0
void* sub_0000000140D094C0(void*, void*, void*, void*);   // 0x0000000140D094C0
void* sub_0000000140D09520(void*, void*, void*, void*);   // 0x0000000140D09520
void* sub_0000000140D096A0(void*, void*, void*, void*);   // 0x0000000140D096A0
void* sub_0000000140D09760(void*, void*, void*, void*, void*, void*);   // 0x0000000140D09760
void* sub_0000000140D09910(void*, void*, void*, void*);   // 0x0000000140D09910
void* sub_0000000140D09970(void*, void*, void*, void*);   // 0x0000000140D09970
void* sub_0000000140D09BD0(void*, void*, void*, void*);   // 0x0000000140D09BD0
void* sub_0000000140D09CA0(void*, void*, void*, void*);   // 0x0000000140D09CA0
void* sub_0000000140D09D60(void*, void*, void*, void*, void*);   // 0x0000000140D09D60
void* sub_0000000140D09DD0(void*, void*, void*, void*);   // 0x0000000140D09DD0
void* sub_0000000140D09E90(void*, void*, void*, void*);   // 0x0000000140D09E90
void* sub_0000000140D09EF0(void*, void*, void*, void*);   // 0x0000000140D09EF0
void* sub_0000000140D09F50(void*, void*, void*, void*, void*);   // 0x0000000140D09F50
void* sub_0000000140D0A080(void*, void*, void*, void*);   // 0x0000000140D0A080
void* sub_0000000140D0A0E0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D0A0E0
void* sub_0000000140D0A2C0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D0A2C0
void* sub_0000000140D0A3A0(void*, void*, void*, void*);   // 0x0000000140D0A3A0
void* sub_0000000140D0B180(void*, void*);   // 0x0000000140D0B180
void* sub_0000000140D0B280(void*);   // 0x0000000140D0B280
void sub_0000000140D0B2F0(void*, void*);   // 0x0000000140D0B2F0
void* sub_0000000140D0B340(void*);   // 0x0000000140D0B340
void sub_0000000140D0B3C0(void*);   // 0x0000000140D0B3C0
void sub_0000000140D0B410(void*);   // 0x0000000140D0B410
void sub_0000000140D0B5F0(void*);   // 0x0000000140D0B5F0
void sub_0000000140D0B6F0(void*);   // 0x0000000140D0B6F0
void sub_0000000140D0B770(void*);   // 0x0000000140D0B770
void sub_0000000140D0B830(void*);   // 0x0000000140D0B830
void sub_0000000140D0B8B0(void*);   // 0x0000000140D0B8B0
void sub_0000000140D0B8F0(void*);   // 0x0000000140D0B8F0
void sub_0000000140D0B9F0(void*);   // 0x0000000140D0B9F0
void sub_0000000140D0BAB0(void*);   // 0x0000000140D0BAB0
void sub_0000000140D0BAF0(void*);   // 0x0000000140D0BAF0
int sub_0000000140D0BB30(void*);   // 0x0000000140D0BB30
void sub_0000000140D0BB70(void*);   // 0x0000000140D0BB70
void sub_0000000140D0BBB0(void*);   // 0x0000000140D0BBB0
int sub_0000000140D0BC70(void*);   // 0x0000000140D0BC70
int sub_0000000140D0BCF0(void*);   // 0x0000000140D0BCF0
int sub_0000000140D0BDB0(void*);   // 0x0000000140D0BDB0
void sub_0000000140D0BE70(void*);   // 0x0000000140D0BE70
void sub_0000000140D0BED0(void*);   // 0x0000000140D0BED0
void sub_0000000140D0BF10(void*);   // 0x0000000140D0BF10
void sub_0000000140D0BF70(void*);   // 0x0000000140D0BF70
void sub_0000000140D0BFE0(void*, void*);   // 0x0000000140D0BFE0
bool sub_0000000140D0C0B0(void*);   // 0x0000000140D0C0B0
void* sub_0000000140D0C0F0(void*);   // 0x0000000140D0C0F0
void* sub_0000000140D0C150(void*);   // 0x0000000140D0C150
int sub_0000000140D0EF40(const D2DeadError&);   // 0x0000000140D0EF40
int sub_0000000140D12380(const D2BusyError&);   // 0x0000000140D12380
int sub_0000000140D177E0(const D2MoveError&);   // 0x0000000140D177E0
int sub_0000000140D48D80(const D2VersionError&);   // 0x0000000140D48D80
int sub_0000000140D5A340(const D2MoveError&);   // 0x0000000140D5A340
int sub_0000000140D5EDF0(const D2WearError&);   // 0x0000000140D5EDF0
int sub_0000000140D62630(const D2Error6&);   // 0x0000000140D62630
int sub_0000000140D67C80(void*);   // 0x0000000140D67C80
int sub_0000000140D68B10(const D2Error4&);   // 0x0000000140D68B10
int sub_0000000140D68E90(const D2Error10&);   // 0x0000000140D68E90
void sub_0000000140D74DD0(void*, int);   // 0x0000000140D74DD0
void sub_0000000140D75460(void*);   // 0x0000000140D75460
void sub_0000000140D754E0(void*);   // 0x0000000140D754E0
void sub_0000000140D75520(void*);   // 0x0000000140D75520
void sub_0000000140D75580(void*);   // 0x0000000140D75580
void sub_0000000140D755C0(void*);   // 0x0000000140D755C0
void sub_0000000140D755E0(void*);   // 0x0000000140D755E0
void sub_0000000140D75660(void*);   // 0x0000000140D75660
void sub_0000000140D756C0(void*);   // 0x0000000140D756C0
void sub_0000000140D756E0(void*);   // 0x0000000140D756E0
void sub_0000000140D75700(void*);   // 0x0000000140D75700
void sub_0000000140D75720(void*);   // 0x0000000140D75720
void sub_0000000140D75740(void*);   // 0x0000000140D75740
void sub_0000000140D757A0(void*);   // 0x0000000140D757A0
void sub_0000000140D757E0(void*);   // 0x0000000140D757E0
void sub_0000000140D75840(void*);   // 0x0000000140D75840
void sub_0000000140D758A0(void*);   // 0x0000000140D758A0
void* sub_0000000140D758C0(void*);   // 0x0000000140D758C0
void* sub_0000000140D758D0(void*);   // 0x0000000140D758D0
void* sub_0000000140D758E0(void*);   // 0x0000000140D758E0
void* sub_0000000140D758F0(void*);   // 0x0000000140D758F0
void* sub_0000000140D75E00(void*);   // 0x0000000140D75E00
void sub_0000000140D76070(void*, void*, void*);   // 0x0000000140D76070
void* sub_0000000140D76290(void*);   // 0x0000000140D76290
void* sub_0000000140D762B0(void*);   // 0x0000000140D762B0
void* sub_0000000140D762C0(void*);   // 0x0000000140D762C0
void* sub_0000000140D762D0(void*);   // 0x0000000140D762D0
void* sub_0000000140D762E0(void*);   // 0x0000000140D762E0
void* sub_0000000140D76400(void*);   // 0x0000000140D76400
void* sub_0000000140D76460(void*, void*);   // 0x0000000140D76460
void* sub_0000000140D764F0(void*);   // 0x0000000140D764F0
void sub_0000000140D76530(void*, void*);   // 0x0000000140D76530
void sub_0000000140D76650(void*, void*);   // 0x0000000140D76650
void sub_0000000140D766C0(void*, void*);   // 0x0000000140D766C0
void* sub_0000000140D7C040(void*, void*);   // 0x0000000140D7C040
void sub_0000000140D7C2D0(void*, void*);   // 0x0000000140D7C2D0
void sub_0000000140D7C360(void*, void*);   // 0x0000000140D7C360
void sub_0000000140D7C480(void*, void*);   // 0x0000000140D7C480
void sub_0000000140D7C5A0(void*, void*);   // 0x0000000140D7C5A0
void* sub_0000000140D7C770(void*);   // 0x0000000140D7C770
void* sub_0000000140D7CFA0(void*, void*);   // 0x0000000140D7CFA0
void* sub_0000000140D7D000(void*, void*, void*, void*, void*);   // 0x0000000140D7D000
void* sub_0000000140D7D070(void*, void*);   // 0x0000000140D7D070
void sub_0000000140D7D2F0(void*);   // 0x0000000140D7D2F0
void* sub_0000000140D7E2A0(void*, unsigned short);   // 0x0000000140D7E2A0
void sub_0000000140D7E670(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140D7E670
int sub_0000000140D860C0(void*);   // 0x0000000140D860C0
void* sub_0000000140D866E0(void*);   // 0x0000000140D866E0
unsigned short PARTY_CreateParty(D2GameStrc*);   // 0x0000000140D86930
int PARTY_AddPlayerToParty(void*, unsigned short, void*);   // 0x0000000140D86B00
void PARTY_LeaveParty(D2GameStrc*, UNIT*);   // 0x0000000140D86CF0
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void PARTY_SynchronizeWithClient(D2GameStrc*, UNIT*);   // 0x0000000140D87550
void PLAYERLIST_FreePlayerLists(void*, void*);   // 0x0000000140D88A10
void PLAYERLIST_AllocPlayerList(void*, void*, void*);   // 0x0000000140D88AC0
void PLAYERLIST_ToggleFlag(void*, void*, void*, int, int);   // 0x0000000140D88D10
int PLAYERLIST_CheckFlag(void*, void*, int);   // 0x0000000140D88E00
void PLAYERLIST_SetPartyState(void*, void*, int);   // 0x0000000140D88EC0
unsigned short PLAYERLIST_GetPartyState(void*, void*);   // 0x0000000140D88F20
void PLAYERLIST_SendPartyState(UNIT*, UNIT*);   // 0x0000000140D88F80
void PLAYERLIST_BroadcastFlags(void*, void*, void*);   // 0x0000000140D89040
void PLAYERLIST_ResetPendingPartyInvitations(D2GameStrc*, UNIT*);   // 0x0000000140D89140
void* PLAYERLIST_GetHostileDelay(void*, void*);   // 0x0000000140D89220
void PLAYERLIST_SetHostileDelay(void*, void*, void*);   // 0x0000000140D89290
void MonsterRegion_IncSpawnCount(void*, void*, void*, int);   // 0x0000000140D89F60
void sub_0000000140D8F240(D2GameStrc*, ROOM*, int);   // 0x0000000140D8F240
void sub_0000000140D8F330(unsigned char);   // 0x0000000140D8F330
void sub_0000000140D8F350(D2GameStrc*, ROOM*, unsigned int);   // 0x0000000140D8F350
void sub_0000000140D8FAC0(void*, void*, int);   // 0x0000000140D8FAC0
void sub_0000000140D998C0(D2GameStrc*);   // 0x0000000140D998C0
bool sub_0000000140D9AFE0(void*, void*, void*, int);   // 0x0000000140D9AFE0
void sub_0000000140D9BC30(void*, void*, void*, void*);   // 0x0000000140D9BC30
void sub_0000000140D9BCA0(void*, void*, void*);   // 0x0000000140D9BCA0
void sub_0000000140D9CA50(Object_140D9CD70_2*, UNIT*);   // 0x0000000140D9CA50
void sub_0000000140D9CCB0(D2GameStrc*, void*);   // 0x0000000140D9CCB0
void sub_0000000140D9CF70(D2GameStrc*, UNIT*, void*, int, int);   // 0x0000000140D9CF70
void sub_0000000140D9E050(void*, void*, int, unsigned short);   // 0x0000000140D9E050
void QUESTS_PlayerJoinedGame(void*, void*, int);   // 0x0000000140D9E110
void sub_0000000140D9E770(D2GameStrc*, UNIT*, const char*);   // 0x0000000140D9E770
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void GAME_SendDebugData(void*, void*, int, int, int);   // 0x0000000140DAA7F0
bool sub_0000000140DBDDD0(void*, void*, void*);   // 0x0000000140DBDDD0
bool sub_0000000140DBDF10(void*, void*, void*);   // 0x0000000140DBDF10
bool sub_0000000140DBE1B0(unsigned char, void*, void*);   // 0x0000000140DBE1B0
bool sub_0000000140DBE250(unsigned char, void*, void*);   // 0x0000000140DBE250
void* sub_0000000140DBF600(void*, void*, void*, unsigned char);   // 0x0000000140DBF600
void* sub_0000000140DBFAF0(void*, void*, unsigned char);   // 0x0000000140DBFAF0
void sub_0000000140DC04C0(void*, void*, void*, Tag_140DC5910);   // 0x0000000140DC04C0
void sub_0000000140DC05D0(void*, void*, void*);   // 0x0000000140DC05D0
bool sub_0000000140DC06B0(void*, void*, void*);   // 0x0000000140DC06B0
void* sub_0000000140DC0720(void*, void*);   // 0x0000000140DC0720
void sub_0000000140DC09D0(void*, void*, void*, void*, unsigned char);   // 0x0000000140DC09D0
void sub_0000000140DC0DF0(void*, void*, unsigned char);   // 0x0000000140DC0DF0
void sub_0000000140DC0E50(void*, void*, unsigned char);   // 0x0000000140DC0E50
void sub_0000000140DC12A0(void*, void*);   // 0x0000000140DC12A0
void sub_0000000140DC12E0(void*, void*);   // 0x0000000140DC12E0
void sub_0000000140DC1320(void*, void*);   // 0x0000000140DC1320
void sub_0000000140DC13E0(void*, void*);   // 0x0000000140DC13E0
void* sub_0000000140DC1430(void*);   // 0x0000000140DC1430
void* sub_0000000140DC1440(void*);   // 0x0000000140DC1440
void* sub_0000000140DC1980(void*);   // 0x0000000140DC1980
void* sub_0000000140DC19A0(void*);   // 0x0000000140DC19A0
void sub_0000000140DC1D20(void*, void*);   // 0x0000000140DC1D20
void* sub_0000000140DC1E10(void*);   // 0x0000000140DC1E10
void* sub_0000000140DC1E30(void*);   // 0x0000000140DC1E30
void* sub_0000000140DC1EC0(void*);   // 0x0000000140DC1EC0
void* sub_0000000140DC1ED0(void*);   // 0x0000000140DC1ED0
void* sub_0000000140DC1F10(void*);   // 0x0000000140DC1F10
void* sub_0000000140DC1F30(void*, void*, void*);   // 0x0000000140DC1F30
void* sub_0000000140DC2040(void*, void*);   // 0x0000000140DC2040
int* sub_0000000140DC2070(int*, int*, const int&);   // 0x0000000140DC2070
D2ItemPlaceStrc* sub_0000000140DC2140(D2ItemPlaceStrc*, D2ItemPlaceStrc*, D2IsInput);   // 0x0000000140DC2140
D2ItemPlaceStrc* sub_0000000140DC2240(D2ItemPlaceStrc*, D2ItemPlaceStrc*, D2IsReforged);   // 0x0000000140DC2240
void sub_0000000140DC2490(void*, void*, unsigned char);   // 0x0000000140DC2490
void sub_0000000140DC24D0(void*, void*, unsigned char);   // 0x0000000140DC24D0
void sub_0000000140DC2510(void*, void*, unsigned char);   // 0x0000000140DC2510
void sub_0000000140DC2550(void*, void*);   // 0x0000000140DC2550
void sub_0000000140DC2720(void*, void*);   // 0x0000000140DC2720
void* sub_0000000140DC2830(void*, void*, void*, void*);   // 0x0000000140DC2830
void* sub_0000000140DC2890(void*, void*);   // 0x0000000140DC2890
void sub_0000000140DC28C0(void*, void*);   // 0x0000000140DC28C0
void* sub_0000000140DC2960(void*, void*, void*, void*);   // 0x0000000140DC2960
void sub_0000000140DC29C0(void*, void*);   // 0x0000000140DC29C0
void* sub_0000000140DC2A30(void*, void*);   // 0x0000000140DC2A30
void sub_0000000140DC2A60(void*, void*);   // 0x0000000140DC2A60
void sub_0000000140DC2B00(void*, void*, void*);   // 0x0000000140DC2B00
void* sub_0000000140DC2B70(void*, void*, void*);   // 0x0000000140DC2B70
void sub_0000000140DC2C30(void*, void*, void*, void*);   // 0x0000000140DC2C30
void* sub_0000000140DC2C90(void*, void*, void*, void*);   // 0x0000000140DC2C90
void sub_0000000140DC2D30(void*, void*, void*);   // 0x0000000140DC2D30
void* sub_0000000140DC2E70(void*, void*, void*, void*);   // 0x0000000140DC2E70
void* sub_0000000140DC2F60(void*, void*);   // 0x0000000140DC2F60
void sub_0000000140DC2FF0(void*, void*);   // 0x0000000140DC2FF0
void sub_0000000140DC3220(void*);   // 0x0000000140DC3220
void sub_0000000140DC3250(void*);   // 0x0000000140DC3250
void* sub_0000000140DC3280(void*, void*);   // 0x0000000140DC3280
void sub_0000000140DC3300(void*);   // 0x0000000140DC3300
void sub_0000000140DC3340(void*);   // 0x0000000140DC3340
void sub_0000000140DC3380(void*);   // 0x0000000140DC3380
void sub_0000000140DC3400(void*);   // 0x0000000140DC3400
void sub_0000000140DC34C0(void*);   // 0x0000000140DC34C0
void sub_0000000140DC3500(void*);   // 0x0000000140DC3500
void sub_0000000140DC3520(void*);   // 0x0000000140DC3520
void sub_0000000140DC3560(void*, void*);   // 0x0000000140DC3560
void* sub_0000000140DC35B0(void*, void*);   // 0x0000000140DC35B0
void* sub_0000000140DC3600(void*);   // 0x0000000140DC3600
void* sub_0000000140DC3610(void*);   // 0x0000000140DC3610
void* sub_0000000140DC3620(void*);   // 0x0000000140DC3620
void* sub_0000000140DC3660(void*);   // 0x0000000140DC3660
void sub_0000000140DC48B0(void*);   // 0x0000000140DC48B0
void sub_0000000140DC48D0(void*);   // 0x0000000140DC48D0
void sub_0000000140DC48F0(void*);   // 0x0000000140DC48F0
void sub_0000000140DC4950(void*);   // 0x0000000140DC4950
void* sub_0000000140DC5100(void*);   // 0x0000000140DC5100
void* sub_0000000140DC5150(void*);   // 0x0000000140DC5150
void* sub_0000000140DC5170(void*);   // 0x0000000140DC5170
void* sub_0000000140DC5190(void*);   // 0x0000000140DC5190
void* sub_0000000140DC51B0(void*);   // 0x0000000140DC51B0
void* sub_0000000140DC51F0(void*);   // 0x0000000140DC51F0
void* sub_0000000140DC5210(void*);   // 0x0000000140DC5210
void* sub_0000000140DC5230(void*);   // 0x0000000140DC5230
void* sub_0000000140DC5250(void*);   // 0x0000000140DC5250
void sub_0000000140DC5530(void*, void*);   // 0x0000000140DC5530
void sub_0000000140DC5750(void*, void*);   // 0x0000000140DC5750
void* sub_0000000140DC58D0(void*);   // 0x0000000140DC58D0
void* sub_0000000140DC58F0(void*);   // 0x0000000140DC58F0
int sub_0000000140DC5F60(void*, void*, void*, void*, int, int);   // 0x0000000140DC5F60
int PLRSAVE2_InitPlayerFromClient(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140DCBD80
int sub_0000000140DCC700(unsigned char);   // 0x0000000140DCC700
int sub_0000000140DCC750(unsigned char);   // 0x0000000140DCC750
int sub_0000000140DCC7A0(unsigned char);   // 0x0000000140DCC7A0
void* sub_0000000140DD4B70(void*, void*);   // 0x0000000140DD4B70
void* sub_0000000140DD4BF0(void*, void*, void*);   // 0x0000000140DD4BF0
bool sub_0000000140DD4CF0(void*, void*);   // 0x0000000140DD4CF0
void sub_0000000140DD4EE0(void*, void*);   // 0x0000000140DD4EE0
void* sub_0000000140DD4F70(void*);   // 0x0000000140DD4F70
void* sub_0000000140DD5050(void*, void*, void*);   // 0x0000000140DD5050
void* sub_0000000140DD50F0(void*);   // 0x0000000140DD50F0
void* sub_0000000140DD5110(void*);   // 0x0000000140DD5110
void* sub_0000000140DD5130(void*);   // 0x0000000140DD5130
void* sub_0000000140DD5490(void*);   // 0x0000000140DD5490
void sub_0000000140DD5750(void*, void*, void*, void*, unsigned char);   // 0x0000000140DD5750
void sub_0000000140DD5800(void*, void*, void*, void*, unsigned char);   // 0x0000000140DD5800
void* sub_0000000140DD58B0(void*, void*, void*);   // 0x0000000140DD58B0
void* sub_0000000140DD5C70(void*, void*, void*, void*);   // 0x0000000140DD5C70
void* sub_0000000140DD5D60(void*, unsigned char);   // 0x0000000140DD5D60
void sub_0000000140DD5E20(void*);   // 0x0000000140DD5E20
void sub_0000000140DD5E40(void*, void*);   // 0x0000000140DD5E40
void sub_0000000140DD5EB0(void*);   // 0x0000000140DD5EB0
void* sub_0000000140DD5F00(void*);   // 0x0000000140DD5F00
void sub_0000000140DD6180(void*, void*);   // 0x0000000140DD6180
void sub_0000000140DD61B0(void*);   // 0x0000000140DD61B0
void sub_0000000140DD6250(void*);   // 0x0000000140DD6250
void sub_0000000140DD6270(void*);   // 0x0000000140DD6270
void sub_0000000140DD6290(void*);   // 0x0000000140DD6290
void sub_0000000140DD62B0(void*);   // 0x0000000140DD62B0
void sub_0000000140DD6380(void*, void*);   // 0x0000000140DD6380
bool sub_0000000140DD6410(void*, void*);   // 0x0000000140DD6410
bool sub_0000000140DD6460(void*);   // 0x0000000140DD6460
bool sub_0000000140DD6480(void*);   // 0x0000000140DD6480
void* sub_0000000140DD64A0(void*);   // 0x0000000140DD64A0
void* sub_0000000140DD6560(void*);   // 0x0000000140DD6560
void sub_0000000140DD65D0(void*);   // 0x0000000140DD65D0
void sub_0000000140DD72F0(void*);   // 0x0000000140DD72F0
void* sub_0000000140DD76B0(void*, void*);   // 0x0000000140DD76B0
bool sub_0000000140DD79E0(void*);   // 0x0000000140DD79E0
void* sub_0000000140DD7C20(void*, void*, void*);   // 0x0000000140DD7C20
void* sub_0000000140DD7CE0(void*, void*);   // 0x0000000140DD7CE0
void sub_0000000140DD7EE0(void*);   // 0x0000000140DD7EE0
void* sub_0000000140DD80D0(void*, void*);   // 0x0000000140DD80D0
void* sub_0000000140DD8130(void*);   // 0x0000000140DD8130
void* sub_0000000140DD8190(void*);   // 0x0000000140DD8190
void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0
void sub_0000000140DD81C0(void*, void*);   // 0x0000000140DD81C0
void* sub_0000000140DD82C0(void*);   // 0x0000000140DD82C0
void* sub_0000000140DD82E0(void*);   // 0x0000000140DD82E0
bool sub_0000000140DD8400(void*);   // 0x0000000140DD8400
void* sub_0000000140DD8460(void*);   // 0x0000000140DD8460
void* sub_0000000140DD8480(void*);   // 0x0000000140DD8480
void sub_0000000140DD84A0(void*, void*);   // 0x0000000140DD84A0
void* sub_0000000140DD8510(void*);   // 0x0000000140DD8510
void* sub_0000000140DD8530(void*);   // 0x0000000140DD8530
void sub_0000000140DD8620(void*);   // 0x0000000140DD8620
void sub_0000000140DD86C0(void*, void*);   // 0x0000000140DD86C0
void sub_0000000140DD8830(void*, void*);   // 0x0000000140DD8830
void sub_0000000140DD8E10(void*, void*);   // 0x0000000140DD8E10
void* sub_0000000140DD8F70(void*);   // 0x0000000140DD8F70
void sub_0000000140DD97C0(void*, void*);   // 0x0000000140DD97C0
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char, unsigned char, D2ItemCellStrc);   // 0x0000000140DD98E0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void MISSILES_SyncToClient(void*, void*, void*, int);   // 0x0000000140DDC8E0
bool sub_0000000140DE09C0(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char);   // 0x0000000140DE09C0
void SUNITMSG_SendUnitToClient(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140DED050
void D2GAME_MERCS_SendStat(UNIT*, unsigned short, int);   // 0x0000000140DEE160
void sub_0000000140DEE2F0(void*, int, unsigned short, int);   // 0x0000000140DEE2F0
void sub_0000000140DEEDD0(void*, unsigned char);   // 0x0000000140DEEDD0
void sub_0000000140DF2480(void*, void*, void*);   // 0x0000000140DF2480
int sub_0000000140DF2770(D2GameStrc*, UNIT*, int);   // 0x0000000140DF2770
int sub_0000000140DF2860(D2GameStrc*, UNIT*, void*, int, int, int, int, unsigned short, unsigned int, bool, bool);   // 0x0000000140DF2860
int sub_0000000140DF3700(void*, void*, void*, int, int, int, Object_140CE4140_3, unsigned int, bool, bool, bool);   // 0x0000000140DF3700
void D2GAME_NPC_RepairItem(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140DF5870
int sub_0000000140DF5990(void*, void*, void*, unsigned int, unsigned int, int);   // 0x0000000140DF5990
int sub_0000000140DF63C0(void*, void*, void*, int, unsigned int);   // 0x0000000140DF63C0
int sub_0000000140DF68D0(void*, void*, void*, int, Object_140DF68D0_Arg5, unsigned int);   // 0x0000000140DF68D0
int sub_0000000140DF7530(void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000140DF7530
void sub_0000000140DF7DA0(D2GameStrc*, void*, void*);   // 0x0000000140DF7DA0
void* D2GAME_MERCS_Create(D2GameStrc*, UNIT*, unsigned short, int, unsigned short, unsigned int, int);   // 0x0000000140DF8450
UNIT* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
void sub_0000000140DF91D0(void*, void*, void*);   // 0x0000000140DF91D0
int sub_0000000140E016F0(void*, UNIT*);   // 0x0000000140E016F0
void sub_0000000140E01900(void*, UNIT*);   // 0x0000000140E01900
int sub_0000000140E01B10(void*);   // 0x0000000140E01B10
void sub_0000000140E01D50(UNIT*);   // 0x0000000140E01D50
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0
void MONSTER_UpdateAiCallbackEvent(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
void MONSTER_DeleteEvents(void*, void*);   // 0x0000000140E03F00
void MONSTERAI_UpdateMercStatsAndSkills(void*, void*, void*, int);   // 0x0000000140E06E90
void MONSTERAI_SendMercStats(D2GameStrc*, UNIT*, int);   // 0x0000000140E07820
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0
int sub_0000000140E08AF0(short);   // 0x0000000140E08AF0
int sub_0000000140E08CC0(void*, unsigned short);   // 0x0000000140E08CC0
void sub_0000000140E08D10(void*, void*, unsigned short);   // 0x0000000140E08D10
void sub_0000000140E08D70(void*, void*);   // 0x0000000140E08D70
void sub_0000000140E08DB0(void*, void*);   // 0x0000000140E08DB0
void* sub_0000000140E08DF0(void***, void*);   // 0x0000000140E08DF0
void* sub_0000000140E08E30(void*, void*);   // 0x0000000140E08E30
void* sub_0000000140E08E70(void*);   // 0x0000000140E08E70
void sub_0000000140E08F60(void*, Object_140E08F60*);   // 0x0000000140E08F60
void sub_0000000140E09300(D2GameStrc*, UNIT*);   // 0x0000000140E09300
int sub_0000000140E09900(D2GameStrc*, UNIT*);   // 0x0000000140E09900
void sub_0000000140E0B770(D2GameStrc*, UNIT*);   // 0x0000000140E0B770
int sub_0000000140E0B830(D2GameStrc*, UNIT*);   // 0x0000000140E0B830
void sub_0000000140E0B940(void*, void*);   // 0x0000000140E0B940
void sub_0000000140E1DE80(D2GameStrc*, UNIT*);   // 0x0000000140E1DE80
void SKILLS_SetGolemStats(void*, void*, void*, int, int, int);   // 0x0000000140E32300
void sub_0000000140E662D0(D2GameStrc*, UNIT*, UNIT*, UNIT*);   // 0x0000000140E662D0
bool sub_0000000140E66500(D2GameStrc*, UNIT*, UNIT*, UNIT*);   // 0x0000000140E66500
bool sub_0000000140E66750(void*, void*, void*);   // 0x0000000140E66750
unsigned short ITEMS_RollTemperedItemAffix(UNIT*, int);   // 0x0000000140E79510
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0
int sub_0000000140E81460(D2GameStrc*, UNIT*, int, int, unsigned char);   // 0x0000000140E81460
void sub_0000000140E81790(D2GameStrc*, UNIT*, int);   // 0x0000000140E81790
void* sub_0000000140E95140(void*, void*, void*, void*);   // 0x0000000140E95140
void* sub_0000000140E951F0(void*, void*);   // 0x0000000140E951F0
void* sub_0000000140E95210(void*, void*, void*);   // 0x0000000140E95210
const long long& sub_0000000140E95380(const long long&, const long long&, const long long&);   // 0x0000000140E95380
void* sub_0000000140E95730(void*);   // 0x0000000140E95730
void* sub_0000000140E95750(void*);   // 0x0000000140E95750
bool sub_0000000140E95780(void*);   // 0x0000000140E95780
bool sub_0000000140E957D0(void*);   // 0x0000000140E957D0
void* sub_0000000140E95890(void*, void*, void*, void*);   // 0x0000000140E95890
void* sub_0000000140E95930(void*, void*);   // 0x0000000140E95930
void* sub_0000000140E95AC0(void*, void*);   // 0x0000000140E95AC0
void* sub_0000000140E95B30(void*);   // 0x0000000140E95B30
void sub_0000000140E95BA0(void*);   // 0x0000000140E95BA0
void* sub_0000000140E96220(void*, void*);   // 0x0000000140E96220
bool sub_0000000140E96250(void*);   // 0x0000000140E96250
void* sub_0000000140E963D0(void*, void*, void*);   // 0x0000000140E963D0
void* sub_0000000140E96490(void*, void*);   // 0x0000000140E96490
void sub_0000000140E96520(void*);   // 0x0000000140E96520
void* sub_0000000140E965C0(void*, void*);   // 0x0000000140E965C0
void* sub_0000000140E96620(void*);   // 0x0000000140E96620
void* sub_0000000140E96640(void*);   // 0x0000000140E96640
void* sub_0000000140E96660(void*, void*);   // 0x0000000140E96660
void* sub_0000000140E96830(void*);   // 0x0000000140E96830
void* sub_0000000140E96850(void*);   // 0x0000000140E96850
void ACT2Q2_UnitIterate_DetermineHoradricScrollDropCount(D2GameStrc*, UNIT*);   // 0x0000000140E9F7C0
int sub_0000000140F10110(void*, void*);   // 0x0000000140F10110
int Game_TrySpawnInTown_Limited(Game*, UNIT*, int, int, int);   // 0x0000000140F10800
void sub_0000000140F121E0(D2GameStrc*, UNIT*);   // 0x0000000140F121E0
void ACT1Q1_SetRespecRewardGranted(D2GameStrc*, void*);   // 0x0000000140F12360
int sub_0000000140F2FBF0(void*, void*, void*);   // 0x0000000140F2FBF0
void sub_0000000140F2FC80(void*, void*, void*);   // 0x0000000140F2FC80
void sub_0000000140F2FEE0(D2GameStrc*, UNIT*);   // 0x0000000140F2FEE0
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
D2StringStrc sub_0000000140F54040();   // 0x0000000140F54040
void sub_00000001416CCC30(void*);   // 0x00000001416CCC30
void sub_0000000141962730();   // 0x0000000141962730
int sub_0000000141962750(void*);   // 0x0000000141962750
void sub_0000000141962B80(void*, void*, void*, unsigned int, int, int, int);   // 0x0000000141962B80
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
int sub_0000000141963120(void*, int, int);   // 0x0000000141963120
unsigned char sub_00000001419692F0(void*, void*);   // 0x00000001419692F0
void sub_0000000141969520(int, void*, void*);   // 0x0000000141969520
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_0000000141974F10(void*, void*);   // 0x0000000141974F10
D2TaskQueueStrc* sub_0000000141974FF0();   // 0x0000000141974FF0
unsigned char sub_00000001419755C0(Object_1419755C0*, int, unsigned char, int);   // 0x00000001419755C0
void sub_0000000141975770(void*, void*, int);   // 0x0000000141975770
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0
bool sub_00000001419A95B0(void*, unsigned int);   // 0x00000001419A95B0
int FOG_GetLinkIndexByCode(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
void BITMANIP_Initialize(D2BitBufferStrc*, void*, long long);   // 0x00000001419F3AF0
void* BITMANIP_GetSize(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70
int ComputeSaveDataHash(void*, int);   // 0x00000001419F4350
int BITMANIP_SumByteTable(void*, int);   // 0x00000001419F43D0
D2StringsStrc sub_00000001419F4D40(D2StringViewStrc, char, bool);   // 0x00000001419F4D40
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
void sub_0000000142AB9600(int);   // 0x0000000142AB9600
void sub_0000000142AB9890();   // 0x0000000142AB9890
void sub_0000000142AB9A50(void*, unsigned char);   // 0x0000000142AB9A50
void sub_0000000142AB9FB0();   // 0x0000000142AB9FB0
void* sub_0000000143701610();   // 0x0000000143701610
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
int sub_000000014376F3C0(const D2StringStrc&, char**, int);   // 0x000000014376F3C0
void* sub_000000014376F860(void*, void*);   // 0x000000014376F860
unsigned long long sub_0000000143776370(const char*, unsigned long long);   // 0x0000000143776370
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
int sub_0000000143794FC0();   // 0x0000000143794FC0
void sub_00000001437956E0(void*, void*);   // 0x00000001437956E0
void Done(Object_143795920*, void*);   // 0x0000000143795920
void* bcToDateTime(void*, unsigned long long, int);   // 0x0000000143798610
bool sub_00000001437A9AF0(void*);   // 0x00000001437A9AF0
void* sub_00000001437AA940(Object_1437AA940*);   // 0x00000001437AA940
D2TimeSpecStrc sub_00000001437AA980(D2TimeStrc);   // 0x00000001437AA980
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
int sub_0000000143A6B4E0(void*);   // 0x0000000143A6B4E0
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0
D2DataTables* DATATBLS_GetDataTables(unsigned char);   // 0x0000000143C68780
