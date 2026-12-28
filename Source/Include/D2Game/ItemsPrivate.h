#pragma once
// What the files of D2Game/Items share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct D2ClockNowStrc;
struct D2ClockSpanStrc;
struct D2CoordStrc;
struct D2CorpseStrc;
struct D2DynamicPathStrc;
struct D2FoundPlaceStrc;
struct D2GuidStrc;
struct D2HoursStrc;
struct D2InventoryStrc;
struct D2ItemCreateStrc;
struct D2ItemDropStrc;
struct D2ItemMoverStrc;
struct D2ItemPlaceStrc;
struct D2ItemSpotStrc;
struct D2ItemTypesTxt;
struct D2ItemsTableStrc;
struct D2ItemsTxt;
struct D2PlayerDataStrc;
struct D2QuestItemStrc;
struct D2RareAffixTable;
struct D2RunesTxt;
struct D2SetItemsTxt;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2StatListExStrc;
struct D2SuperUniquesTxt;
struct D2TextStrc;
struct D2TradeStateStrc;
struct D2TreasureClassItemStrc;
struct D2TreasureClassStrc;
struct D2UniqueItemsTxt;
struct Game;
struct Object_1409F7650_1;
struct Object_140A04F50;
struct Object_140A448A0;
struct Object_140A6B1B0;
struct Object_140A6CA10;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140B10880;
struct Object_140B1B7D0;
struct Object_140B1B990;
struct Object_140BF58D0;
struct Object_140C05090;
struct Object_140C05510;
struct Object_140C08450;
struct Object_140C085E0;
struct Object_140C086C0;
struct Object_140C0F6B0;
struct Object_140C14790;
struct Object_140C14B00;
struct Object_140C14FE0;
struct Object_140C63070;
struct Object_140C631F0;
struct Object_140C67940;
struct Object_140C681A0;
struct Object_140C681A0_1;
struct Object_140C688A0_1;
struct Object_140C688A0_2;
struct Object_140C68A20_1;
struct Object_140C68E20;
struct Object_140C68E20_5;
struct Object_140C69250;
struct Object_140C69250_1;
struct Object_140C69610;
struct Object_140C696E0;
struct Object_140C69BC0_1;
struct Object_140C6B580_1;
struct Object_140C6B6F0_1;
struct Object_140C6B930;
struct Object_140C6B930_1;
struct Object_140C6BB50;
struct Object_140C6D160;
struct Object_140C6D160_1;
struct Object_140C71920;
struct Object_140C71AD0;
struct Object_140C71B40_2;
struct Object_140C71BA0_1;
struct Object_140C726B0_1;
struct Object_140C72F50;
struct Object_140C72F50_1;
struct Object_140C72FF0;
struct Object_140C73060;
struct Object_140C73090;
struct Object_140C73220;
struct Object_140C74950;
struct Object_140C74DB0;
struct Object_140C75030;
struct Object_140C9ED20;
struct Object_140E79820;
struct Object_140E7ED40;
struct Object_140E7EDF0;
struct Object_140E7EE60;
struct Object_140E7EE80;
struct Object_140E7EF60;
struct Object_140E7F280;
struct Object_140E7F2A0;
struct Unit;
struct sub_0000000140C6C210_Nibbles;

// ItemMode.cpp
void ITEMMODE_ServerStatlistCallback(D2GameStrc* ptData, UNIT* hUnit, UNIT* hItem, unsigned int dwStatKey, int nOldValue, int nNewValue);   // 0x0000000140C61690
void ITEMMODE_SendGroundItemToClient(void* pArg1, void* pArg2);   // 0x0000000140C62AE0
void ITEMMODE_SendUpdatedGroundItemToClient(void* pArg1, void* pArg2);   // 0x0000000140C62B70
void D2GAME_ITEMS_UpdateTransferredProperties(D2GameStrc* pArg1, UNIT* pArg2, UNIT* hUnit, int nArg4, int nArg5);   // 0x0000000140C62BB0
void sub_0000000140C63030(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C63030
void ITEMMODE_SaveEquipmentRefreshState(UNIT* pArg1, Object_140C63070* pArg2);   // 0x0000000140C63070
void ITEMMODE_RestoreSelectedSkills(UNIT* pArg1, Object_140C631F0* pArg2);   // 0x0000000140C631F0
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140C633E0
bool sub_0000000140C63420(void* game, UNIT* monster, UNIT* item, unsigned char loc);   // 0x0000000140C63420
void sub_0000000140C637A0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140C637A0
bool sub_0000000140C63960(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140C63960
void sub_0000000140C63D40(void* pArg1, void* pArg2);   // 0x0000000140C63D40
int ITEMMODE_PlaceCursorItemInBelt(D2GameStrc* ptGame, UNIT* hPlayer, int nHandGUID, int nItemGUID, bool bNoLimit);   // 0x0000000140C63EA0
int sub_0000000140C64550(void* pArg1, UNIT* pArg2);   // 0x0000000140C64550
void ITEMMODE_UpdateItemStatListExpiration(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140C64670
int D2GAME_DoKeyCheck(void* ptGame, void* hUnit);   // 0x0000000140C646C0
void sub_0000000140C64A60(UNIT* hUnit, void* hItem);   // 0x0000000140C64A60
void sub_0000000140C64B10(UNIT* hUnit, void* hItem);   // 0x0000000140C64B10
int sub_0000000140C64BC0(void* pArg1, int nArg2, void* pArg3, void* pArg4);   // 0x0000000140C64BC0
void D2GAME_UpdatePlayerVitals(void* pArg1, UNIT* pArg2);   // 0x0000000140C64C90
void sub_0000000140C64DD0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140C64DD0
void ITEMMODE_BreakItem(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C64F20
void D2GAME_RepairBrokenItem(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C650C0
int sub_0000000140C65280(int nArg1);   // 0x0000000140C65280
void D2GAME_UpdatePlayerItems(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140C65320
void ITEMMODE_ResetBookScrollSkillQuantity(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140C65380
void sub_0000000140C654A0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C654A0
bool sub_0000000140C65520(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140C65520
int D2GAME_RechargeItem(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C656A0
void sub_0000000140C65920(unsigned char nArg1, void* pArg2, void* pArg3);   // 0x0000000140C65920
void sub_0000000140C65960(UNIT* pArg1);   // 0x0000000140C65960
bool ITEMMODE_PickUpItem(UNIT* hPlayer, int nItemGUID, bool bInventory, unsigned int nMaxDistance, bool bTestCollision, bool bCube);   // 0x0000000140C65B40
D2FoundPlaceStrc ITEMMODE_FindPlace(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hItem);   // 0x0000000140C66290
bool sub_0000000140C664A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6);   // 0x0000000140C664A0
bool ITEMMODE_MoveItems(UNIT* hPlayer, D2ItemSpotStrc* aFrom, D2ItemSpotStrc* aTo, int* anFromGUIDs, int* anToGUIDs, unsigned long long nFrom, unsigned long long nTo, bool bForce);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5);   // 0x0000000140C67340
void* sub_0000000140C67940(Object_140C67940* pArg1, UNIT* pArg2, Object_140A6CA10* pArg3, void* pArg4, void** pArg5, long long nArg6);   // 0x0000000140C67940
void* sub_0000000140C67CE0(void* pArg1, void* pArg2, void* pArg3, D2GameStrc* pArg4, void* pArg5, long long nArg6);   // 0x0000000140C67CE0
void sub_0000000140C680E0(D2ItemMoverStrc* pArg1, D2ItemSpotStrc* pArg2, unsigned long long nArg3);   // 0x0000000140C680E0
bool sub_0000000140C681A0(Object_140C681A0* pArg1, Object_140C681A0_1* pArg2);   // 0x0000000140C681A0
bool sub_0000000140C682F0(Object_140C6B930* pArg1, UNIT* pArg2, D2ItemSpotStrc* pArg3, unsigned char nArg4);   // 0x0000000140C682F0
void* sub_0000000140C688A0(Object_140C688A0_2* pArg1, void* pArg2, void* pArg3, Object_140C688A0_1* pArg4);   // 0x0000000140C688A0
int sub_0000000140C68A20(Object_140C68A20_1* pArg1, D2ItemSpotStrc* pArg2, unsigned char nArg3);   // 0x0000000140C68A20
bool sub_0000000140C68E20(Object_140C68E20* pArg1, Object_140C68E20_5* pArg2, unsigned char nArg3);   // 0x0000000140C68E20
void sub_0000000140C69250(Object_140C69250* pArg1, Object_140C69250_1* pArg2);   // 0x0000000140C69250
int ITEMMODE_MapKind(int nKind);   // 0x0000000140C69360
bool sub_0000000140C69420(UNIT** pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C69420
void* sub_0000000140C69610(Object_140C69610* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C69610
bool sub_0000000140C696E0(Object_140C696E0* pArg1, int nArg2);   // 0x0000000140C696E0
bool sub_0000000140C698C0(UNIT** pArg1, UNIT* pArg2);   // 0x0000000140C698C0
bool sub_0000000140C69BC0(void* pArg1, void* pArg2, D2ItemSpotStrc* pArg3, Object_140C69BC0_1* pArg4, void* pArg5);   // 0x0000000140C69BC0
bool sub_0000000140C69D20(Object_140C696E0* pArg1, UNIT* pArg2, D2ItemSpotStrc* pArg3);   // 0x0000000140C69D20
bool ITEMMODE_IsInLimitedLists(UNIT* hItem, short* pFirst, short* pLast, D2QuestItemStrc* ptFirst, D2QuestItemStrc* ptLast);   // 0x0000000140C6A460
bool ITEMMODE_CanTakeLimitedItem(D2TradeStateStrc* ptState, UNIT* hItem);   // 0x0000000140C6AB60
void ITEMMODE_ForgetLimitedItem(D2TradeStateStrc* ptState, UNIT* hItem);   // 0x0000000140C6B250
void* sub_0000000140C6B410(UNIT* pArg1, short* pArg2, long long* pArg3, void** pArg4, long long* pArg5);   // 0x0000000140C6B410
void* sub_0000000140C6B580(Object_140C6B580_1* pArg1, D2ItemSpotStrc* pArg2);   // 0x0000000140C6B580
bool sub_0000000140C6B6F0(Object_140C6B6F0_1* pArg1, int nArg2, unsigned int nArg3);   // 0x0000000140C6B6F0
bool sub_0000000140C6B930(Object_140C6B930* pArg1, Object_140C6B930_1* pArg2, unsigned char nArg3);   // 0x0000000140C6B930
void* AdvancedStashGetItem(UNIT* proxy, int nArg2);   // 0x0000000140C6BA90
bool sub_0000000140C6BB50(Object_140C6BB50* pArg1);   // 0x0000000140C6BB50
bool sub_0000000140C6BB80(void* pArg1, int nArg2);   // 0x0000000140C6BB80
void* sub_0000000140C6BBC0(void* pArg1, unsigned char nArg2);   // 0x0000000140C6BBC0
int sub_0000000140C6BC20(void* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140C6BC20
bool sub_0000000140C6BD10(UNIT* proxy, UNIT* pArg2);   // 0x0000000140C6BD10
void* sub_0000000140C6BE50(UNIT* pArg1, int nArg2);   // 0x0000000140C6BE50
void* sub_0000000140C6BF30(UNIT* pArg1, int nArg2);   // 0x0000000140C6BF30
bool sub_0000000140C6BFE0(UNIT* pArg1);   // 0x0000000140C6BFE0
void* UnitGetAdvancedStashProxy(UNIT* playerUnit);   // 0x0000000140C6C050
void* UnitGetAdvancedStashPrevSeasonProxy(UNIT* playerUnit);   // 0x0000000140C6C130
sub_0000000140C6C210_Nibbles sub_0000000140C6C210(unsigned char nValue);   // 0x0000000140C6C210
bool sub_0000000140C6C240(unsigned short nArg1, unsigned short nArg2);   // 0x0000000140C6C240
void sITEMSAddStatsList(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140C6C720
int sub_0000000140C6D160(Object_140C6D160* pArg1, Object_140C6D160_1* pArg2, int nArg3, int nArg4);   // 0x0000000140C6D160
int sub_0000000140C6D960(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140C6D960
void* sub_0000000140C6DA50(void* pArg1);   // 0x0000000140C6DA50
void sub_0000000140C6DAC0(void* pArg1, void* pArg2);   // 0x0000000140C6DAC0
void GAME_ProcessItemMode(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C6DD00
void* sub_0000000140C71920(Object_140C71920* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C71920
char* sub_0000000140C71980(char* pThis);   // 0x0000000140C71980
void* sub_0000000140C71AD0(Object_140C71AD0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C71AD0
void* sub_0000000140C71B40(D2QuestItemStrc* pArg1, Object_140C71B40_2* pArg2);   // 0x0000000140C71B40
bool sub_0000000140C71BA0(D2QuestItemStrc* pArg1, Object_140C71BA0_1* pArg2);   // 0x0000000140C71BA0
unsigned long long sub_0000000140C725C0(D2QuestItemStrc* pArg1, D2QuestItemStrc* pArg2, void* pArg3);   // 0x0000000140C725C0
void* sub_0000000140C726B0(Object_140C726B0_1* pArg1, void* pArg2);   // 0x0000000140C726B0
void* sub_0000000140C72A10(unsigned short* pArg1, unsigned short* pArg2, int* pArg3);   // 0x0000000140C72A10
D2QuestItemStrc* sub_0000000140C72AF0(D2QuestItemStrc* pArg1, D2QuestItemStrc* pArg2, void* pArg3);   // 0x0000000140C72AF0
void* sub_0000000140C72F50(Object_140C72F50* pArg1, Object_140C72F50_1* pArg2);   // 0x0000000140C72F50
void* sub_0000000140C72FF0(Object_140C72FF0* pArg1, void* pArg2);   // 0x0000000140C72FF0
void* sub_0000000140C73060(Object_140C73060* pArg1, unsigned char nArg2);   // 0x0000000140C73060
void* sub_0000000140C73090(Object_140C73090* pArg1);   // 0x0000000140C73090
bool sub_0000000140C73220(Object_140C73220* pArg1, ...);   // 0x0000000140C73220
bool sub_0000000140C74950(Object_140C74950* pArg1, ...);   // 0x0000000140C74950
bool sub_0000000140C74DB0(Object_140C74DB0* pArg1);   // 0x0000000140C74DB0

// Items.cpp
UNIT* ITEMSCreateEx(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, Object_140C05090* pArg6, int* pArg7, int nArg8, void* pArg9, int nArg10);   // 0x0000000140C05090
void sub_0000000140C05330(UNIT* pArg1, D2GameStrc* pArg2, int nArg3, void* pArg4);   // 0x0000000140C05330
UNIT* GameGetActiveRoom(D2GameStrc* pArg1, ROOM* pArg2, D2CoordStrc* pArg3, D2CoordStrc* pArg4, unsigned char nArg5);   // 0x0000000140C05420
int D2GAME_InitItemStats(D2GameStrc* pArg1, Object_140C05510* pArg2, D2ItemCreateStrc* pArg3, int nArg4);   // 0x0000000140C05510
UNIT* GAME_CreateItemEx(D2GameStrc* ptGame, D2ItemCreateStrc* ptCreate, int bKeepSeeds);   // 0x0000000140C05F20
void ITEMS_FillItemDrop(D2GameStrc* pGame, D2ItemDropStrc* pItemDrop, UNIT* pItem);   // 0x0000000140C06DB0
void* D2GAME_CreateItemUnit(UNIT* pArg1, int nArg2, D2GameStrc* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11);   // 0x0000000140C07050
void* D2GAME_DropItemAtUnit(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int* pArg4, void* pArg5, int nArg6, int nArg7);   // 0x0000000140C07240
void* ITEMS_DropRandomItemNearCoordinates(D2GameStrc* pArg1, ROOM* pArg2, void* pArg3, void* pArg4, int nArg5);   // 0x0000000140C07610
UNIT* ITEMS_DropGold(D2GameStrc* ptGame, ROOM* hRoom, const D2CoordStrc* ptCoords);   // 0x0000000140C07950
UNIT* ITEMS_DropItemOfKind(D2GameStrc* ptGame, ROOM* hRoom, const D2CoordStrc* ptCoords, int nKind, int nArg5, UNIT* hSpawner);   // 0x0000000140C07B80
void* sub_0000000140C07DC0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000140C07DC0
void* sub_0000000140C08050(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000140C08050
int sub_0000000140C08300(void* pArg1);   // 0x0000000140C08300
int sub_0000000140C083A0(void* pArg1, UNIT* pArg2);   // 0x0000000140C083A0
void sub_0000000140C08450(void* pArg1, Object_140C08450* pArg2, UNIT* pArg3);   // 0x0000000140C08450
void sub_0000000140C08570(void* pArg1, UNIT* pArg2);   // 0x0000000140C08570
void sub_0000000140C085E0(Object_140C085E0* pArg1);   // 0x0000000140C085E0
int sub_0000000140C086C0(void* pArg1, void* pArg2, void* pArg3, Object_140C086C0* pArg4);   // 0x0000000140C086C0
void* sub_0000000140C08760(D2GameStrc* pArg1, void* pArg2, int nArg3);   // 0x0000000140C08760
void* sub_0000000140C087C0(D2InventoryStrc* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140C087C0
void* sub_0000000140C089B0(UNIT* hUnit, int nArg2);   // 0x0000000140C089B0
int sub_0000000140C08B10(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140C08B10
int sub_0000000140C08D80(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140C08D80
void sub_0000000140C08FF0(int nArg1);   // 0x0000000140C08FF0
void sub_0000000140C09290(int nValue);   // 0x0000000140C09290
int ITEMS_GetItemLevelForNewItem(UNIT* pArg1, int eLevelId);   // 0x0000000140C09330
void sub_0000000140C094B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C094B0
int sub_0000000140C09810(void* ptGame, void* pArg2);   // 0x0000000140C09810
int sub_0000000140C09890(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C09890
void sub_0000000140C099D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, ROOM* pArg4, int nArg5, int nArg6);   // 0x0000000140C099D0
void sub_0000000140C09B00(D2GameStrc* pArg1, int nArg2);   // 0x0000000140C09B00
void sub_0000000140C09C10(D2GameStrc* pArg1, UNIT* hItem);   // 0x0000000140C09C10
void ItemInitGUID(UNIT* hItem, unsigned char bForce);   // 0x0000000140C09D00
void sub_0000000140C0A320(void* pArg1, unsigned int nArg2);   // 0x0000000140C0A320
void sub_0000000140C0A390(UNIT* item, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned short nArg6);   // 0x0000000140C0A390
void sub_0000000140C0A440(void* pArg1, void* pArg2, unsigned int nArg3);   // 0x0000000140C0A440
void ITEMS_DropGoldPiles(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, UNIT** pArg4, int* pArg5, int nArg6);   // 0x0000000140C0A4C0
void sub_0000000140C0A740(void* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C0A740
void sub_0000000140C0A810(D2GameStrc* pArg1, UNIT* hPlayer);   // 0x0000000140C0A810
int sub_0000000140C0AA10(UNIT* pArg1);   // 0x0000000140C0AA10
void* sub_0000000140C0ABD0(D2GameStrc* pArg1, UNIT* hItem, void* pArg3);   // 0x0000000140C0ABD0
void sub_0000000140C0AFE0(Game* pArg1, UNIT* pArg2);   // 0x0000000140C0AFE0
void sub_0000000140C0B090(Game* pArg1, UNIT* pArg2);   // 0x0000000140C0B090
void D2GAME_DropTC(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hKiller, D2TreasureClassStrc* ptTC, int nForcedQuality, int nItemLevel, int bCanSkipNoDrop, UNIT** ptItems, int* pnItems, int nMaxItems);   // 0x0000000140C0B140
void sub_0000000140C0C4D0(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, int nArg10);   // 0x0000000140C0C4D0
void* sub_0000000140C0C580(D2GameStrc* pArg1, void* pArg2, unsigned short nArg3);   // 0x0000000140C0C580
int sub_0000000140C0C770(UNIT* pArg1, unsigned char* pArg2);   // 0x0000000140C0C770
int sub_0000000140C0CA60(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140C0CA60
int ITEMMODE_AssignItemQualityAndProperties(D2GameStrc* pArg1, Object_140C0F6B0* pArg2, D2ItemDropStrc* pArg3);   // 0x0000000140C0F6B0
bool sITEMSIsDuplicatable(void* pArg1);   // 0x0000000140C10470
int sub_0000000140C10750(void* pArg1, void* pArg2);   // 0x0000000140C10750
void ITEMS_RemoveItemFromGame(void* pArg1, UNIT* pArg2);   // 0x0000000140C11530
void* sub_0000000140C14790(Object_140C14790* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C14790
void* sub_0000000140C149F0(void* pArg1, void* pArg2);   // 0x0000000140C149F0
void* sub_0000000140C14A30(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x0000000140C14A30
void* sub_0000000140C14B00(Object_140C14B00* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C14B00
void* sub_0000000140C14D30(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140C14D30
void* sub_0000000140C14FE0(Object_140C14FE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140C14FE0
int DataTablesGetNumItems(unsigned char nArg1);   // 0x0000000140C166B0
void sub_0000000140C16700(UNIT* pArg1, int nArg2);   // 0x0000000140C16700

// ItemsMagic.cpp
void ITEMS_AssignStaffModsForFormat(UNIT* pArg1, D2ItemCreateStrc* pArg2);   // 0x0000000140E79290
unsigned short ITEMS_RollMagicAffixes(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140E793E0
unsigned short sub_0000000140E79470(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140E79470
unsigned short ITEMS_RollTemperedItemAffix(void* pArg1, int nArg2);   // 0x0000000140E79510
int D2GAME_RollRareItem(void* pArg1, void* pArg2);   // 0x0000000140E79560
int ITEMS_FindBookRecordIndex(UNIT* pArg1, int nArg2);   // 0x0000000140E795C0
void sub_0000000140E79720(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E79720
int ITEMS_RollSuperiorItem(UNIT* pArg1, D2ItemDropStrc* pArg2);   // 0x0000000140E79780
int sub_0000000140E79820(UNIT* pArg1, Object_140E79820* pArg2);   // 0x0000000140E79820
int ITEMS_ApplyLegacyLowQuality(void* pArg1, void* pArg2);   // 0x0000000140E7D2D0
int ITEMS_ApplyLowQuality(void* pArg1, void* pArg2);   // 0x0000000140E7D6F0
void sub_0000000140E7ED40(Object_140E7ED40* pArg1);   // 0x0000000140E7ED40
void* sub_0000000140E7EDF0(Object_140E7EDF0* pArg1);   // 0x0000000140E7EDF0
void* sub_0000000140E7EE60(Object_140E7EE60* pArg1);   // 0x0000000140E7EE60
void sub_0000000140E7EE80(Object_140E7EE80* pArg1);   // 0x0000000140E7EE80
void* sub_0000000140E7EF60(Object_140E7EF60* pArg1);   // 0x0000000140E7EF60
bool sub_0000000140E7F280(Object_140E7F280* pArg1);   // 0x0000000140E7F280
void sub_0000000140E7F2A0(Object_140E7F2A0* pArg1);   // 0x0000000140E7F2A0

// outside the folder
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140381600(void*);   // 0x0000000140381600
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* UnitGetFromId(int, int);   // 0x000000014039C750
void sub_00000001403A6290(void*);   // 0x00000001403A6290
const int& sub_00000001403BE2E0(const int&, const int&);   // 0x00000001403BE2E0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
unsigned long long sub_0000000140411070(void*);   // 0x0000000140411070
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_000000014048C8B0(void*);   // 0x000000014048C8B0
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void* sub_00000001404C74F0(void*);   // 0x00000001404C74F0
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404CE340(void*);   // 0x00000001404CE340
void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_000000014055CEF0(void*, unsigned char);   // 0x000000014055CEF0
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
void* sub_00000001406389D0(void*);   // 0x00000001406389D0
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014068C090(void*);   // 0x000000014068C090
bool sub_000000014074B420(int);   // 0x000000014074B420
int sub_0000000140875C20();   // 0x0000000140875C20
D2ClockNowStrc sub_00000001408A7800();   // 0x00000001408A7800
void RoomGetClientRooms(ROOM*, ROOM***, unsigned int*);   // 0x000000014090BA80
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
void* DUNGEON_GetRoomFromAct(void*);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int DUNGEON_GetTownLevelIdFromActNo(unsigned char, unsigned char);   // 0x000000014090D370
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
UNIT* sub_000000014090E170(ROOM*);   // 0x000000014090E170
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int StatsGetListWithStateOrFlag(UNIT*, int, int);   // 0x0000000140912D10
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
UNIT* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140913F90(void*, int, float);   // 0x0000000140913F90
void sub_00000001409143F0(UNIT*);   // 0x00000001409143F0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
void sub_0000000140915AD0(UNIT*, UNIT*);   // 0x0000000140915AD0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
D2ItemsTableStrc* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
int sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
const D2RareAffixTable* DATATBLS_GetRareAffixTable(unsigned char);   // 0x000000014095E7B0
void* sub_000000014095E860(unsigned char);   // 0x000000014095E860
int sub_000000014095E890(unsigned char, int);   // 0x000000014095E890
void* sub_000000014095E910(unsigned char);   // 0x000000014095E910
void* DATATBLS_GetItemRatioTxtRecord(unsigned char, int, unsigned char, unsigned short);   // 0x000000014095E9F0
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
void* sub_000000014095EE10(unsigned char);   // 0x000000014095EE10
int sub_000000014095EE40(unsigned char, int);   // 0x000000014095EE40
void* sub_0000000140999440(void*);   // 0x0000000140999440
void* data(void*);   // 0x00000001409994E0
void* sub_0000000140999580(void*);   // 0x0000000140999580
D2SetItemsTxt* sub_00000001409995C0(void*);   // 0x00000001409995C0
void* sub_00000001409A1AF0(void*);   // 0x00000001409A1AF0
void* sub_00000001409A1B30(void*);   // 0x00000001409A1B30
void* sub_00000001409A1B90(D2ItemsTableStrc*);   // 0x00000001409A1B90
void* sub_00000001409A1BB0(void*);   // 0x00000001409A1BB0
void* sub_00000001409A1BD0(void*);   // 0x00000001409A1BD0
int sub_00000001409A2420(UNIT*, int, int, int);   // 0x00000001409A2420
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* sub_00000001409AD400(unsigned char, DRLG_ROOM*);   // 0x00000001409AD400
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409D1D40(UNIT*, int, int);   // 0x00000001409D1D40
void SKILLS_RefreshSkill(UNIT*, int, unsigned char);   // 0x00000001409D4120
void* SKILLS_GetNextSkill(D2SkillStrc*);   // 0x00000001409D4850
void* SKILLS_GetLeftSkillFromSkillList(void**);   // 0x00000001409D48C0
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
void sub_00000001409D4AC0_Forward(UNIT*, int, void*, int);   // 0x00000001409D4AC0
D2SkillStrc* SKILLS_AddSkill(UNIT*, int);   // 0x00000001409D4BD0
void sub_00000001409D4E60(UNIT*, int, int, int, int, int);   // 0x00000001409D4E60
void SKILLS_AssignSkill(UNIT*, int, int, int, const char*, int);   // 0x00000001409D4EB0
int SkillsGetItemId(D2SkillStrc*);   // 0x00000001409D51D0
int sub_00000001409D54B0(D2SkillStrc*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
void D2COMMON_11013_ConvertMode(UNIT*, int*, int*, int*, const char*, int);   // 0x00000001409D7940
int SKILLS_GetClassSkillId(unsigned char, int, int);   // 0x00000001409DA400
int SKILLS_GetPlayerSkillCount(unsigned char, int);   // 0x00000001409DA550
void* sub_00000001409E45A0(void*);   // 0x00000001409E45A0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4610(UNIT*);   // 0x00000001409F4610
int sub_00000001409F4680(void*);   // 0x00000001409F4680
int sub_00000001409F46F0(UNIT*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
int sub_00000001409F4970(void*);   // 0x00000001409F4970
int sub_00000001409F49A0(void*);   // 0x00000001409F49A0
int sub_00000001409F4AB0(void*);   // 0x00000001409F4AB0
D2InventoryStrc* UNITS_GetInventory(UNIT*, void*, int);   // 0x00000001409F4B40
ItemData* ItemGetData(UNIT*);   // 0x00000001409F4C50
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F4D90(UNIT*);   // 0x00000001409F4D90
void sub_00000001409F4DE0(UNIT*, int);   // 0x00000001409F4DE0
unsigned int UnitGetTickCount(UNIT*);   // 0x00000001409F5430
int sub_00000001409F57D0(void*);   // 0x00000001409F57D0
void sub_00000001409F5800(void*, int);   // 0x00000001409F5800
int sub_00000001409F5900(void*);   // 0x00000001409F5900
void sub_00000001409F5B70(UNIT*, int);   // 0x00000001409F5B70
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_00000001409F84E0(UNIT*, void*, int, int);   // 0x00000001409F84E0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void* PlayerGetChronicleData(void*);   // 0x00000001409FD7D0
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
void UNITS_InitRightSkill(UNIT*);   // 0x00000001409FE850
void UNITS_InitLeftSkill(UNIT*);   // 0x00000001409FE900
void UNITS_GetRightSkillData(void*, void*, void*);   // 0x00000001409FEB50
void UNITS_GetLeftSkillData(void*, void*, void*);   // 0x00000001409FEC00
int sub_00000001409FF3C0(UNIT*);   // 0x00000001409FF3C0
int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0
int UNITS_GetInventoryGoldLimit(UNIT*);   // 0x0000000140A000F0
void* D2MonsterLevelOverrideStrc(Object_140A04F50*);   // 0x0000000140A04F50
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
void* sub_0000000140A36A30(void*, void*, void*, int, int, int, int);   // 0x0000000140A36A30
int PATH_GetPrecisionX(const D2DynamicPathStrc*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140A3ED60(D2SeedStrc*, int);   // 0x0000000140A3ED60
int sub_0000000140A3ED90(D2SeedStrc*, int);   // 0x0000000140A3ED90
int sub_0000000140A3EDD0(void*, int, int);   // 0x0000000140A3EDD0
void ITEMSDataChronicleInit(UNIT*);   // 0x0000000140A3EFC0
void sub_0000000140A3F2E0(void*);   // 0x0000000140A3F2E0
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int ItemGetModSeed(UNIT*);   // 0x0000000140A3F650
void ItemSetModSeed(UNIT*, unsigned int);   // 0x0000000140A3F710
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
void ItemSetQuality(UNIT*, int);   // 0x0000000140A3F8B0
void ItemSetAutoAffix(UNIT*, unsigned short);   // 0x0000000140A3FA40
unsigned short ItemGetMagicPrefix(UNIT*, int);   // 0x0000000140A3FB10
void ItemSetMagicPrefix(UNIT*, short, int);   // 0x0000000140A3FBE0
unsigned short ItemGetMagicSuffix(UNIT*, int);   // 0x0000000140A3FCB0
void ItemSetMagicSuffix(UNIT*, short, int);   // 0x0000000140A3FD80
void ItemSetRarePrefix(UNIT*, unsigned short);   // 0x0000000140A3FF10
void ItemSetRareSuffix(UNIT*, unsigned short);   // 0x0000000140A400A0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
int ItemTestFlag(UNIT*, int);   // 0x0000000140A40430
int ItemGetCommandFlags(UNIT*);   // 0x0000000140A40620
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int ItemGetItemLevel(UNIT*);   // 0x0000000140A407B0
void ItemSetItemLevel(UNIT*, int);   // 0x0000000140A40850
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
unsigned char ItemGetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40AB0
void ItemSetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40BB0
int ItemGetOwnerGUID(UNIT*);   // 0x0000000140A40D60
int ITEMS_CheckType(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int ITEMS_GetClassOfClassSpecificItem(UNIT*);   // 0x0000000140A41670
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
void ITEMS_GetDimensions(void*, void*, void*, const char*, int);   // 0x0000000140A42040
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int sub_0000000140A42250(unsigned char, int);   // 0x0000000140A42250
int ITEMS_CheckIfThrowable(UNIT*);   // 0x0000000140A42290
int ITEMS_GetItemTypeFromItemId(unsigned char, int);   // 0x0000000140A425A0
int ITEMSGetType(UNIT*);   // 0x0000000140A42620
int sub_0000000140A426B0(UNIT*);   // 0x0000000140A426B0
bool ITEMS_GetItemQlvl(UNIT*);   // 0x0000000140A42740
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
int sub_0000000140A43060(UNIT*, UNIT*, int*, int);   // 0x0000000140A43060
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
const char* ItemGetPlayerNamePtr(UNIT*);   // 0x0000000140A441D0
void ItemSetPlayerName(UNIT*, const char*);   // 0x0000000140A44290
unsigned char ItemGetEarLevel(UNIT*);   // 0x0000000140A44360
void ItemSetEarLevel(UNIT*, unsigned char);   // 0x0000000140A44550
void sub_0000000140A446E0(UNIT*, unsigned short);   // 0x0000000140A446E0
void sub_0000000140A448A0(UNIT*, Object_140A448A0*);   // 0x0000000140A448A0
void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
void sub_0000000140A44B70(UNIT*, void*, int);   // 0x0000000140A44B70
void* ItemGetChronicleData(void*);   // 0x0000000140A44C70
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
bool sub_0000000140A45150(void*);   // 0x0000000140A45150
bool sub_0000000140A45250(void*);   // 0x0000000140A45250
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int ITEMS_CheckIfAutoBeltable(void*, UNIT*);   // 0x0000000140A45680
int ITEMS_GetUniqueColumnFromItemsTxt(UNIT*);   // 0x0000000140A45860
int ITEMS_IsQuestItem(UNIT*);   // 0x0000000140A45950
int sub_0000000140A45A40(unsigned char, int);   // 0x0000000140A45A40
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
void ItemSetInvGfxIndex(UNIT*, unsigned char);   // 0x0000000140A45C70
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int sub_0000000140A460A0(void*);   // 0x0000000140A460A0
bool ITEMS_GetVarInvGfxCount(UNIT*);   // 0x0000000140A46390
int ITEMS_CanBeRare(UNIT*);   // 0x0000000140A46670
int ITEMS_CanBeMagic(UNIT*);   // 0x0000000140A46730
int ITEMS_CanBeNormal(UNIT*);   // 0x0000000140A467F0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int ITEMS_GetMinStack(UNIT*);   // 0x0000000140A46A90
int ITEMS_GetSpawnStack(UNIT*);   // 0x0000000140A46BB0
int ITEMS_CheckIfSocketable(UNIT*);   // 0x0000000140A47350
int ITEMS_HasDurability(UNIT*);   // 0x0000000140A47440
int ITEMS_GetStaffMods(UNIT*);   // 0x0000000140A47580
unsigned char ITEMS_GetMaxSockets(UNIT*);   // 0x0000000140A476E0
int ITEMS_GetSockets(UNIT*);   // 0x0000000140A47920
void ITEMS_AddSockets(UNIT*, int);   // 0x0000000140A479B0
int ITEMS_GetGemApplyTypeFromItemId(UNIT*);   // 0x0000000140A47EC0
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
unsigned char sub_0000000140A47FA0(UNIT*);   // 0x0000000140A47FA0
bool sub_0000000140A48100(UNIT*, int);   // 0x0000000140A48100
unsigned char sub_0000000140A481F0(UNIT*, int, UNIT*);   // 0x0000000140A481F0
bool sub_0000000140A482B0(void*, void*, int);   // 0x0000000140A482B0
bool sub_0000000140A48500(D2UniqueItemsTxt*, D2UniqueItemsTxt*);   // 0x0000000140A48500
D2RunesTxt* ITEMS_GetRunesTxtRecordFromItem(UNIT*);   // 0x0000000140A485B0
int ITEMS_IsMagSetRarUniCrfOrTmp(void*);   // 0x0000000140A48C70
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
unsigned short ItemGetVersion(UNIT*);   // 0x0000000140A4A770
void ItemSetVersion(UNIT*, unsigned short);   // 0x0000000140A4A830
int sub_0000000140A4B2F0(UNIT*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int ITEMS_DecodeItemFromBitstream(void*, void*, void*, int, void*, unsigned int, void*);   // 0x0000000140A4B6B0
D2HoursStrc sub_0000000140A5F7A0(const D2ClockSpanStrc&);   // 0x0000000140A5F7A0
void* sub_0000000140A5F9B0(void*, void*, void*);   // 0x0000000140A5F9B0
void* sub_0000000140A5FAB0(void*, void*);   // 0x0000000140A5FAB0
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0
D2ItemPlaceStrc sub_0000000140A6A060(int);   // 0x0000000140A6A060
D2ItemPlaceStrc sub_0000000140A6A0C0(short);   // 0x0000000140A6A0C0
bool sub_0000000140A6A200(D2ItemSpotStrc*);   // 0x0000000140A6A200
bool ITEM_LOCATION_EQUALS(void*, void*);   // 0x0000000140A6A4C0
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
int SharedInventoryGetProxyUnitId(int*);   // 0x0000000140A6ABF0
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
unsigned char sub_0000000140A6AC50(void*);   // 0x0000000140A6AC50
int SharedInventoryIsAdvancedTab(Object_140A6B1B0*);   // 0x0000000140A6B1B0
int Inventory_RemoveItem(void*, UNIT*, int);   // 0x0000000140A6B210
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_GetFreePosition(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
void Inventory_SetContainer(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
void* INVENTORY_FindBackPackItemForStack(void*, void*, void*);   // 0x0000000140A6D500
void* InventoryFindStackable(void*, void*, void*);   // 0x0000000140A6D7E0
void* INVENTORY_FindFillableBook(void*, void*, void*);   // 0x0000000140A6DA10
int INVENTORY_PlaceItemInBeltSlot(void*, UNIT*, int);   // 0x0000000140A6DD10
int sub_0000000140A6DDF0(void*, UNIT*, int*, unsigned char);   // 0x0000000140A6DDF0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORY_GetItemCount(void*);   // 0x0000000140A6F700
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void INVENTORY_UpdateWeaponGUIDOnRemoval(D2InventoryStrc*, UNIT*);   // 0x0000000140A70340
D2CorpseStrc* INVENTORY_GetFirstCorpse(D2InventoryStrc*);   // 0x0000000140A70A30
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, void*, void*);   // 0x0000000140A72100
void sub_0000000140A721C0(void*, void*, void*);   // 0x0000000140A721C0
void* ITEMSGetContainer(void*);   // 0x0000000140A72280
UNIT* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
D2CorpseStrc* sub_0000000140A72870(D2CorpseStrc*);   // 0x0000000140A72870
int sub_0000000140A728E0(D2CorpseStrc*);   // 0x0000000140A728E0
D2FoundPlaceStrc sub_0000000140A7B800(unsigned char);   // 0x0000000140A7B800
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void sub_0000000140A81A40(UNIT*);   // 0x0000000140A81A40
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
D2TreasureClassStrc* sub_0000000140A8EAC0(unsigned char, unsigned short, int);   // 0x0000000140A8EAC0
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
unsigned char sub_0000000140ADC090(void*);   // 0x0000000140ADC090
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
int sub_0000000140AE78B0(unsigned char, UNIT*, unsigned int);   // 0x0000000140AE78B0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
void sub_0000000140B0CE90(unsigned char, int, int, void*, int);   // 0x0000000140B0CE90
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
int sub_0000000140B1A8E0(UNIT*, int, int, int);   // 0x0000000140B1A8E0
void sub_0000000140B1AF00(int, void*, UNIT*, void*, int, int);   // 0x0000000140B1AF00
int ITEMMODS_CanItemHaveMagicAffix(UNIT*, Object_140B1B7D0*);   // 0x0000000140B1B7D0
int sub_0000000140B1B990(UNIT*, Object_140B1B990*);   // 0x0000000140B1B990
int sub_0000000140B1BAC0(void*, void*);   // 0x0000000140B1BAC0
int sub_0000000140B1C240(UNIT*, UNIT*, int);   // 0x0000000140B1C240
void sub_0000000140B1C400(void*);   // 0x0000000140B1C400
void sub_0000000140B1C5C0(UNIT*);   // 0x0000000140B1C5C0
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
void* sub_0000000140B2F0F0(void*, UNIT*);   // 0x0000000140B2F0F0
bool sub_0000000140B995C0(D2GameStrc*, short, short);   // 0x0000000140B995C0
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
bool sub_0000000140B996A0(D2GameStrc*);   // 0x0000000140B996A0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void StatsSetCurrentStat(UNIT*, int, int);   // 0x0000000140BC3370
void sub_0000000140BC5B00(D2GameStrc*, UNIT*, D2TreasureClassStrc*, int, int);   // 0x0000000140BC5B00
unsigned char sub_0000000140BC68E0(int*, int*);   // 0x0000000140BC68E0
bool sub_0000000140BC6920(int*);   // 0x0000000140BC6920
void sub_0000000140BCBCC0(void*, void*, void*, void*, unsigned int);   // 0x0000000140BCBCC0
void PLAYER_SetUniqueIdInPlayerData(void*, int);   // 0x0000000140BE1D40
void PLAYER_RemoveTownPortal(Object_140C9ED20*, UNIT*);   // 0x0000000140BE1E70
int sub_0000000140BE24C0(D2GameStrc*);   // 0x0000000140BE24C0
void sub_0000000140BE2760(D2ClientStrc*, UNIT*);   // 0x0000000140BE2760
void sub_0000000140BE2980(void*, void*);   // 0x0000000140BE2980
void sub_0000000140BE7A20(D2GameStrc*, UNIT*);   // 0x0000000140BE7A20
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
int sub_0000000140BEFB90(unsigned char, void*, int);   // 0x0000000140BEFB90
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
void sub_0000000140BF32A0(UNIT*);   // 0x0000000140BF32A0
void sub_0000000140BF4B40(D2GameStrc*, UNIT*, int, int, int, const short*, const short*, int);   // 0x0000000140BF4B40
int sub_0000000140BF58D0(Object_140BF58D0*, UNIT*, int, int, int);   // 0x0000000140BF58D0
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C14850(void*);   // 0x0000000140C14850
void sub_0000000140C14970(void*, void*);   // 0x0000000140C14970
void sub_0000000140C149B0(void*, void*);   // 0x0000000140C149B0
void* sub_0000000140C14A80(void*, void*);   // 0x0000000140C14A80
void* sub_0000000140C14AC0(void*, void*);   // 0x0000000140C14AC0
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void* sub_0000000140C14C70(void*);   // 0x0000000140C14C70
void* sub_0000000140C14C80(void*);   // 0x0000000140C14C80
void* sub_0000000140C14CA0(void*);   // 0x0000000140C14CA0
void* sub_0000000140C14CC0(void*);   // 0x0000000140C14CC0
void* sub_0000000140C14CE0(void*);   // 0x0000000140C14CE0
D2TreasureClassItemStrc* sub_0000000140C14D00(D2TreasureClassItemStrc*, int);   // 0x0000000140C14D00
void sub_0000000140C150C0(void*, void*, void*, void*);   // 0x0000000140C150C0
void* sub_0000000140C151F0(void*);   // 0x0000000140C151F0
bool sub_0000000140C15200(unsigned char);   // 0x0000000140C15200
bool sub_0000000140C15210(unsigned char, unsigned char);   // 0x0000000140C15210
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730
void sub_0000000140C16CD0(void*, void*);   // 0x0000000140C16CD0
bool sub_0000000140C61640(D2ItemSpotStrc*);   // 0x0000000140C61640
void sub_0000000140C64C70(void*, void*, int);   // 0x0000000140C64C70
void sub_0000000140C68140(void*, void*, void*);   // 0x0000000140C68140
void* sub_0000000140C71A10(void*, void*, void*);   // 0x0000000140C71A10
D2QuestItemStrc sub_0000000140C71A70(int&&, unsigned char&);   // 0x0000000140C71A70
void* sub_0000000140C725B0(void*);   // 0x0000000140C725B0
void* sub_0000000140C72640(void*);   // 0x0000000140C72640
int sub_0000000140C72660(void*, void*);   // 0x0000000140C72660
void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void* sub_0000000140C72910(void*);   // 0x0000000140C72910
void* sub_0000000140C72920(void*);   // 0x0000000140C72920
void* sub_0000000140C729B0(void*, void*);   // 0x0000000140C729B0
void* sub_0000000140C729E0(void*, void*);   // 0x0000000140C729E0
void* sub_0000000140C72C60(void*, void*, void*);   // 0x0000000140C72C60
void* sub_0000000140C72CA0(void*, void*);   // 0x0000000140C72CA0
void* sub_0000000140C72CD0(void*, void*);   // 0x0000000140C72CD0
void* sub_0000000140C72D00(void*, void*, void*);   // 0x0000000140C72D00
void* sub_0000000140C72D40(void*, void*);   // 0x0000000140C72D40
void* sub_0000000140C72D70(void*, void*, void*);   // 0x0000000140C72D70
void* sub_0000000140C72E50(void*, void*, void*);   // 0x0000000140C72E50
void sub_0000000140C72EF0(void*, void*);   // 0x0000000140C72EF0
void sub_0000000140C730E0(void*);   // 0x0000000140C730E0
void* sub_0000000140C73100(void*, void*);   // 0x0000000140C73100
void* First(void*);   // 0x0000000140C74C10
void sub_0000000140C74C30(void*);   // 0x0000000140C74C30
void* GetData(void*);   // 0x0000000140C74C90
bool sub_0000000140C74CA0(void*);   // 0x0000000140C74CA0
void* End(void*);   // 0x0000000140C74CE0
void* sub_0000000140C75030(Object_140C75030*);   // 0x0000000140C75030
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc*, UNIT*, unsigned short, unsigned char, unsigned char);   // 0x0000000140C79240
void D2GAME_PACKETS_SendPacket0x22(void*, unsigned char, int, unsigned short, unsigned char);   // 0x0000000140C79350
void D2GAME_SendP0x9C_ItemAction_DropToGround(void*, void*, void*, int);   // 0x0000000140C7C830
int D2GAME_SendP0x9C_ItemAction_OnGround(void*, void*, void*, int);   // 0x0000000140C7C8B0
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, unsigned int, unsigned short);   // 0x0000000140C7CFC0
void sub_0000000140C7D4D0(void*, void*, int);   // 0x0000000140C7D4D0
UNIT* ClientGetControlUnit(D2ClientStrc*, int);   // 0x0000000140C82910
int ClientTestFlag(D2ClientStrc*, unsigned short);   // 0x0000000140C83360
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
bool sub_0000000140C94700(void*, void*, int, void*, void*, void*);   // 0x0000000140C94700
int EVENT_GetEventFrame(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* SUNIT_GetPortalOwner(Object_140C9ED20*, Unit*);   // 0x0000000140C9B580
void sub_0000000140C9CED0(void*, UNIT*);   // 0x0000000140C9CED0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
void sub_0000000140D77830(void*, void*);   // 0x0000000140D77830
int sub_0000000140D86F40(D2GameStrc*, UNIT*);   // 0x0000000140D86F40
int sub_0000000140D872D0(void*, void*, int);   // 0x0000000140D872D0
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
void sub_0000000140D8FA40(UNIT*, int);   // 0x0000000140D8FA40
void sub_0000000140D9BA50(void*, void*, void*);   // 0x0000000140D9BA50
void sub_0000000140D9BAB0(void*, void*, void*);   // 0x0000000140D9BAB0
int sub_0000000140D9D540(void*, void*, int, void*);   // 0x0000000140D9D540
int QUESTS_CreateChainRecord(void*, void*, int);   // 0x0000000140D9DB50
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, unsigned char, unsigned char, int);   // 0x0000000140DD98E0
void sub_0000000140DD9E50(D2GameStrc*, UNIT*);   // 0x0000000140DD9E50
void sub_0000000140DD9FE0(void*, void*);   // 0x0000000140DD9FE0
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800
int sub_0000000140E048A0(int, int);   // 0x0000000140E048A0
void sub_0000000140E0B8A0(void*, void*);   // 0x0000000140E0B8A0
void SKILLITEM_ActivateAura(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140E65F50
void SKILLITEM_DeactivateAura(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E66160
void SUNITEVENT_Unregister(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E760B0
int sub_0000000140E797D0(void*, void*);   // 0x0000000140E797D0
void* sub_0000000140E7EE30(void*);   // 0x0000000140E7EE30
void sub_0000000140E7EEC0(void*);   // 0x0000000140E7EEC0
void sub_0000000140E7EEE0(void*);   // 0x0000000140E7EEE0
void sub_0000000140E7F1A0(void*, int);   // 0x0000000140E7F1A0
unsigned short sub_0000000140F449C0(D2TextStrc);   // 0x0000000140F449C0
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
bool sub_00000001437A9AF0(D2GuidStrc*);   // 0x00000001437A9AF0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
