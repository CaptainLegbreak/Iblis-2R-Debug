#pragma once
// What the files of D2Game/Objects share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct D2ActLevelsStrc;
struct D2ActLevelsTableStrc;
struct D2CoordStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct D2ItemCreateStrc;
struct D2ItemsTxt;
struct D2MonsterRegionStrc;
struct D2ObjectControlStrc;
struct D2ObjectInitStrc;
struct D2ObjectParamStrc;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2RegionMonsterStrc;
struct D2RoomCoordsStrc;
struct D2ShrineTextStrc;
struct D2ShrinesTxt;
struct D2SkillStrc;
struct D2StatListStrc;
struct D2TreasureClassStrc;
struct D2UnitStrc;
struct D2Value_140D97070;
struct IAllocator;
struct MissileParams;
struct Object_14090BF60_1;
struct Object_14090BF60_2;
struct Object_140914E60;
struct Object_140915950;
struct Object_1409FF260;
struct Object_140A3EBC0;
struct Object_140A74310;
struct Object_140ADBD30;
struct Object_140AE6180;
struct Object_140BC19B0;
struct Object_140C1F9A0;
struct Object_140C78580;
struct Object_140C9ED20;
struct Object_140D8F560;
struct Object_140D8FA10;
struct Object_140D93A90;
struct Object_140D996D0;
struct Object_140D9A080;
struct Object_140E8D940;
struct Unit;
struct sub_00000001409FF2C0_Record;

// ObjEval.cpp
void OBJEVAL_ApplyTrapObjectDamage(D2GameStrc* pArg1, UNIT* pArg2, UNIT* hEnemy, int nArg4);   // 0x0000000140F43D80

// ObjMode.cpp
void sub_0000000140E810A0(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140E810A0
int sub_0000000140E81360(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3);   // 0x0000000140E81360
int sub_0000000140E81460(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x0000000140E81460
void sub_0000000140E81790(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140E81790
void sub_0000000140E81AA0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E81AA0
void OBJMODE_OpenSparklyChest(D2ObjectParamStrc* pObjectParam);   // 0x0000000140E81B40
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjectParamStrc* pObjectParam, int nQuality);   // 0x0000000140E81E00
void* sub_0000000140E8AD40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E8AD40
void sub_0000000140E8D940(Object_140E8D940** pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140E8D940
void* sub_0000000140E8D970(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140E8D970
int sub_0000000140E8DA60(void* pArg1);   // 0x0000000140E8DA60

// Objects.cpp
void sub_0000000140D8EE70(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140D8EE70
void sub_0000000140D8F240(D2GameStrc* pArg1, void* pArg2, int nArg3);   // 0x0000000140D8F240
void sub_0000000140D8F350(D2GameStrc* pArg1, void* pArg2, unsigned int nArg3);   // 0x0000000140D8F350
void sub_0000000140D8F560(Object_140D8F560* pArg1);   // 0x0000000140D8F560
void OBJECTS_InitHandler(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140D8F5E0
int sub_0000000140D8F920(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140D8F920
void sub_0000000140D8F9B0(void* pArg1, UNIT* pArg2);   // 0x0000000140D8F9B0
int OBJECTS_GetRegenerateMax(Object_140D8FA10* pArg1);   // 0x0000000140D8FA10
void sub_0000000140D8FA40(UNIT* pUnit, int nValue);   // 0x0000000140D8FA40
int sub_0000000140D8FA80(void* pUnit);   // 0x0000000140D8FA80
void sub_0000000140D8FAC0(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140D8FAC0
UNIT* OBJECTS_SpawnTomb(D2GameStrc* ptGame, ROOM* hRoom, int nId, int nX, int nY, int nParam);   // 0x0000000140D930D0
void* sub_0000000140D93A20(void* pArg1);   // 0x0000000140D93A20
void sub_0000000140D93A90(void* pArg1, Object_140D93A90* pArg2);   // 0x0000000140D93A90
void* sub_0000000140D97070(void*, void*, void*);   // 0x0000000140D97070

// objrgn.cpp
int sub_0000000140D99310(D2GameStrc* ptGame);   // 0x0000000140D99310
void GameFree_ObjectControl(Object_140D996D0* ptGame);   // 0x0000000140D996D0
void sub_0000000140D998C0(D2GameStrc* pArg1);   // 0x0000000140D998C0
void sub_0000000140D99A20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140D99A20
void OBJECTS_InitFunction17_Waypoint(D2ObjectInitStrc* pObjectParam);   // 0x0000000140D99AC0
D2ObjectControlStrc* sub_0000000140D99CE0(D2GameStrc* pArg1, int nArg2);   // 0x0000000140D99CE0
D2SeedStrc* OBJRGN_GetObjectControlFromGame(D2GameStrc* pArg1, ROOM* pArg2);   // 0x0000000140D99D20
void* sub_0000000140D99D50(D2GameStrc* pArg1);   // 0x0000000140D99D50
bool sub_0000000140D99D80(void* pArg1, int nArg2);   // 0x0000000140D99D80
bool sub_0000000140D99DE0(void* pArg1, int nArg2);   // 0x0000000140D99DE0
bool OBJRGN_CanSpawnWell(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140D99E40
void OBJRGN_SetWellCoordinates(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140D99EE0
bool OBJRGN_CanSpawnShrine(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140D99F60
void OBJRGN_SetShrineCoordinates(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140D9A000
void sub_0000000140D9A080(Object_140D9A080* pArg1, unsigned int nArg2);   // 0x0000000140D9A080
bool sub_0000000140D9A0E0(void* pArg1, int nArg2);   // 0x0000000140D9A0E0
void sub_0000000140D9A150(void* pArg1, int nArg2);   // 0x0000000140D9A150
unsigned short OBJRGN_GetTrapMonsterId(D2ObjectParamStrc* pObjectParam);   // 0x0000000140D9A190
void* sub_0000000140D9ACC0(void* pArg1);   // 0x0000000140D9ACC0

// outside the folder
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
int sub_000000014040D0D0(void*, void*, ...);   // 0x000000014040D0D0
void* D2RoomSearchStrc(void*);   // 0x000000014048CC30
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void* sub_000000014065AEC0(void*, void*, void*);   // 0x000000014065AEC0
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
void* DUNGEON_GetRoomCoordinates(ROOM*, D2RoomCoordsStrc*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, Object_14090BF60_1*, Object_14090BF60_2*, int);   // 0x000000014090BF60
void* sub_000000014090C0D0(unsigned char, void*, int, int, void*, void*);   // 0x000000014090C0D0
int sub_000000014090C150(void*);   // 0x000000014090C150
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
int sub_000000014090C740(void*);   // 0x000000014090C740
int sub_000000014090C7A0(void*);   // 0x000000014090C7A0
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int sub_000000014090D260(int);   // 0x000000014090D260
int DUNGEON_GetTownLevelIdFromActNo(unsigned char, unsigned char);   // 0x000000014090D370
int sub_000000014090D3B0(void*);   // 0x000000014090D3B0
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char, void*, int);   // 0x000000014090D4E0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
UNIT* sub_000000014090E170(ROOM*);   // 0x000000014090E170
const D2ActLevelsStrc& sub_0000000140910040(D2ActLevelsTableStrc*, unsigned long long);   // 0x0000000140910040
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
D2ActLevelsTableStrc* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A2890(void*, void*, int);   // 0x00000001409A2890
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int sub_00000001409AF480(unsigned char, int, unsigned char, int);   // 0x00000001409AF480
void* DATATBLS_GetLevelDefRecord(unsigned char, int);   // 0x00000001409AF830
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SKILLS_GetSkillMode(D2SkillStrc*);   // 0x00000001409D5EB0
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_00000001409F3B40(UNIT*, D2HoverTextStrc*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F3DB0(UNIT*, int);   // 0x00000001409F3DB0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void sub_00000001409F46B0(UNIT*, int);   // 0x00000001409F46B0
bool sub_00000001409F46F0(void*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F48D0(UNIT*, int);   // 0x00000001409F48D0
D2InventoryStrc* UNITS_GetInventory(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
unsigned int UnitGetObjectActivator(UNIT*);   // 0x00000001409F5020
void UnitSetObjectActivator(UNIT*, unsigned int);   // 0x00000001409F50B0
unsigned long long UNITS_GetTimestamp(const UNIT*);   // 0x00000001409F5140
void sub_00000001409F5190_SetTimestamp(UNIT*, unsigned long long);   // 0x00000001409F5190
unsigned int UnitGetTickCount(UNIT*);   // 0x00000001409F5430
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int sub_00000001409F56D0(void*);   // 0x00000001409F56D0
void sub_00000001409F5700(void*, int);   // 0x00000001409F5700
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
int UNITS_GetFrameCount(UNIT*);   // 0x00000001409F5E30
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240_GetCachedValue(UNIT*);   // 0x00000001409F7240
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20
D2ShrinesTxt* sub_00000001409FC830(UNIT*);   // 0x00000001409FC830
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
void ObjectSetFlag(UNIT*, unsigned char);   // 0x00000001409FCA10
int UNITS_GetAttackRate(void*);   // 0x00000001409FCE30
bool sub_00000001409FD3D0(void*);   // 0x00000001409FD3D0
void* Weapon(UNIT*);   // 0x00000001409FD420
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
void UNITS_SetTimerArg(Object_1409FF260*, void*);   // 0x00000001409FF260
sub_00000001409FF2C0_Record* sub_00000001409FF2C0(UNIT*);   // 0x00000001409FF2C0
D2ObjectsTxt* UNITS_GetObjectTxtRecordFromObject(UNIT*);   // 0x00000001409FF8A0
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void sub_0000000140A36750(void*, void*, int, int, void*);   // 0x0000000140A36750
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140A3ED30(void*, int, int);   // 0x0000000140A3ED30
unsigned int sub_0000000140A3ED60(D2SeedStrc*, int);   // 0x0000000140A3ED60
int sub_0000000140A3ED90(void*, int);   // 0x0000000140A3ED90
int ITEMSGetType(void*);   // 0x0000000140A42620
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
int ITEMS_IsMagSetRarUniCrfOrTmp(UNIT*);   // 0x0000000140A48C70
void* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
void* Inventory_FindItemByState(Object_140A74310*, int, UNIT*);   // 0x0000000140A6F7B0
int INVENTORY_GetWieldType(void*, void*, unsigned char);   // 0x0000000140A704A0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
D2ObjectsTxt* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int sub_0000000140A82820(unsigned char, unsigned int);   // 0x0000000140A82820
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0
int sub_0000000140A82970(unsigned char);   // 0x0000000140A82970
int sub_0000000140A8D7B0(unsigned char, int, int);   // 0x0000000140A8D7B0
D2TreasureClassStrc* sub_0000000140A8E830(unsigned char, int, int, int);   // 0x0000000140A8E830
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int MONSTERS_IsPrimeEvil(void*);   // 0x0000000140ADC020
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
int UNITFINDS_InitializeUnitFindData(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
D2HoverTextStrc* sub_0000000140B19280(const D2ShrineTextStrc*, int);   // 0x0000000140B19280
void sub_0000000140B19370(D2HoverTextStrc*);   // 0x0000000140B19370
int sub_0000000140B193E0(D2HoverTextStrc*);   // 0x0000000140B193E0
int WaypointRecordTestFlag(void*, unsigned short);   // 0x0000000140B2B240
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void* sub_0000000140BC1330(void*);   // 0x0000000140BC1330
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void* sub_0000000140BC35A0(D2GameStrc*, UNIT*);   // 0x0000000140BC35A0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
int sub_0000000140BE25F0(void*, void*);   // 0x0000000140BE25F0
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
int sub_0000000140BE5800(D2GameStrc*, UNIT*, D2SkillStrc*, int, int, int, int, int);   // 0x0000000140BE5800
void* D2GAME_CreateLinkPortal(void*, void*, void*, int, int);   // 0x0000000140BEFEA0
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
void* SKILLS_ApplyStateEffect(void*);   // 0x0000000140BF07A0
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
UNIT* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemCreateStrc*, int);   // 0x0000000140C05F20
UNIT* D2GAME_DropItemAtUnit(D2GameStrc*, UNIT*, int, void*, UNIT*, int, int);   // 0x0000000140C07240
void* ITEMS_DropRandomItemNearCoordinates(void*, void*, void*, void*, int);   // 0x0000000140C07610
void ITEMS_DropGold(void*, void*, void*);   // 0x0000000140C07950
void sub_0000000140C07B80(void*, void*, void*, int, int, void*);   // 0x0000000140C07B80
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
int sub_0000000140C0AA10(UNIT*);   // 0x0000000140C0AA10
int sub_0000000140C0AAF0(UNIT*);   // 0x0000000140C0AAF0
void D2GAME_DropTC(D2GameStrc*, UNIT*, UNIT*, D2TreasureClassStrc*, int, int, int, UNIT**, int*, int);   // 0x0000000140C0B140
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, void*, void*, Object_140C1F9A0*);   // 0x0000000140C1F9A0
void SUNITDMG_CalculateTotalDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C20A30
int D2GAME_DoKeyCheck(D2GameStrc*, UNIT*);   // 0x0000000140C646C0
bool ITEMMODE_MoveItems(UNIT*, void*, void*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
void sub_0000000140C753D0(void*, unsigned char, unsigned char, int, unsigned char, unsigned char, int);   // 0x0000000140C753D0
void D2GAME_PACKETS_SendPacket0x0D(void*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75460
void sub_0000000140C78580(void*, Object_140C78580*);   // 0x0000000140C78580
void sub_0000000140C78EA0(void*, int, unsigned short, unsigned short);   // 0x0000000140C78EA0
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void SCMD_SendPortalState(void*, void*, unsigned char, unsigned short, unsigned short);   // 0x0000000140C79C70
void sub_0000000140C79D60(D2ClientStrc*, void*);   // 0x0000000140C79D60
void sub_0000000140C79DC0(D2ClientStrc*, unsigned int, int);   // 0x0000000140C79DC0
void LEVEL_WarpUnit(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C8F4B0
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C94D70(void*, UNIT*);   // 0x0000000140C94D70
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void GameFreeUnit(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9A170(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C9A170
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* SUNIT_GetPortalOwner(Object_140C9ED20*, Unit*);   // 0x0000000140C9B580
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void D2GAME_SetSparkChest(UNIT*, unsigned char);   // 0x0000000140C9D080
bool D2GAME_CheckIfSparklyChest(UNIT*);   // 0x0000000140C9D0F0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
UNIT* D2GAME_SpawnMonster(D2GameStrc*, ROOM*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA41B0(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CA41B0
void* sub_0000000140CA43D0(D2GameStrc*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA43D0
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc*, ROOM*, D2CoordStrc*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
void MONSTERUNIQUE_MakeUnique(void*, void*);   // 0x0000000140CA9870
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void* PLAYERLIST_GetHostileDelay(void*, void*);   // 0x0000000140D89220
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionStrc**, int);   // 0x0000000140D89DA0
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
void sub_0000000140D95620(void*, void*);   // 0x0000000140D95620
void* sub_0000000140D970D0(void*, void*, void*, void*);   // 0x0000000140D970D0
void* sub_0000000140D97180(void*, void*);   // 0x0000000140D97180
void* sub_0000000140D971A0(void*, void*, void*);   // 0x0000000140D971A0
void sub_0000000140D97250(void*, void*);   // 0x0000000140D97250
void sub_0000000140D972E0(void*, void*);   // 0x0000000140D972E0
void* sub_0000000140D97330(void*);   // 0x0000000140D97330
void* sub_0000000140D973C0(void*);   // 0x0000000140D973C0
D2Value_140D97070&& sub_0000000140D97450(D2Value_140D97070&);   // 0x0000000140D97450
void* sub_0000000140D97470(void*);   // 0x0000000140D97470
void* sub_0000000140D97680(void*, void*, void*, void*);   // 0x0000000140D97680
void* sub_0000000140D98640(void*, void*);   // 0x0000000140D98640
bool sub_0000000140D98670(void*);   // 0x0000000140D98670
void* sub_0000000140D987F0(void*, void*, void*);   // 0x0000000140D987F0
void* sub_0000000140D988B0(void*, void*);   // 0x0000000140D988B0
void sub_0000000140D98940(void*);   // 0x0000000140D98940
void* sub_0000000140D989E0(void*, void*);   // 0x0000000140D989E0
void sub_0000000140D9AA30(void*, void*);   // 0x0000000140D9AA30
void sub_0000000140D9AAC0(void*, void*);   // 0x0000000140D9AAC0
void sub_0000000140D9AB50(void*, void*);   // 0x0000000140D9AB50
void sub_0000000140D9ABE0(void*, void*);   // 0x0000000140D9ABE0
void* sub_0000000140D9AC30(void*);   // 0x0000000140D9AC30
void* sub_0000000140D9AD50(void*);   // 0x0000000140D9AD50
void* sub_0000000140D9AE30(void*, void*);   // 0x0000000140D9AE30
void sub_0000000140D9BB60(void*, int, int, void*);   // 0x0000000140D9BB60
void sub_0000000140D9C2E0(void*, void*, int, void*);   // 0x0000000140D9C2E0
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char, unsigned char, D2ItemCellStrc);   // 0x0000000140DD98E0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140DEDC30(UNIT*, D2ClientStrc*);   // 0x0000000140DEDC30
bool sub_0000000140DF90D0(UNIT*);   // 0x0000000140DF90D0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000140E0B940(void*, void*);   // 0x0000000140E0B940
void sub_0000000140E82250(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E82250
void sub_0000000140E8A780(UNIT*);   // 0x0000000140E8A780
int sub_0000000140E8DA50(void*);   // 0x0000000140E8DA50
D2RegionMonsterStrc* sub_0000000140E8DAE0(D2RegionMonsterStrc*);   // 0x0000000140E8DAE0
D2RegionMonsterStrc* sub_0000000140E8DB60(D2RegionMonsterStrc*, int);   // 0x0000000140E8DB60
void* sub_0000000140E8DBF0(void*, void*);   // 0x0000000140E8DBF0
void* sub_0000000140E8DC20(void*, void*);   // 0x0000000140E8DC20
void* sub_0000000140E8DCA0(void*, void*);   // 0x0000000140E8DCA0
void sub_0000000140E8DD30(void*);   // 0x0000000140E8DD30
void sub_0000000140E8E970(void*);   // 0x0000000140E8E970
void sub_0000000140EA16C0(D2GameStrc*, int);   // 0x0000000140EA16C0
int sub_0000000140EA1DD0(D2GameStrc*);   // 0x0000000140EA1DD0
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
unsigned long long sub_0000000143701610();   // 0x0000000143701610
long long sub_00000001437A4F50(void*, unsigned long long, unsigned int);   // 0x00000001437A4F50
