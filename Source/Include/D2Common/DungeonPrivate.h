#pragma once
// What the files of D2Common/Dungeon share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2AssertSite;
struct D2CoordStrc;
struct D2Record14143B310Strc;
struct Object_14090B1B0;
struct Object_14090B330_1;
struct Object_14090B3C0;
struct Object_14090B530_2;
struct Object_14090B6B0;
struct Object_14090B6B0_2;
struct Object_14090B890;
struct Object_14090B9C0;
struct Object_14090BA80;
struct Object_14090BAF0;
struct Object_14090BAF0_1;
struct Object_14090BC00;
struct Object_14090BC80;
struct Object_14090BD20;
struct Object_14090BDD0;
struct Object_14090BF60_1;
struct Object_14090BF60_2;
struct Object_14090C150;
struct Object_14090C1E0;
struct Object_14090C1E0_1;
struct Object_14090C1E0_2;
struct Object_14090C2A0;
struct Object_14090C490;
struct Object_14090C490_1;
struct Object_14090C5E0;
struct Object_14090C6D0;
struct Object_14090C850;
struct Object_14090C850_1;
struct Object_14090C8E0;
struct Object_14090C990;
struct Object_14090CA40_1;
struct Object_14090CB00;
struct Object_14090CB40;
struct Object_14090CDF0;
struct Object_14090D140;
struct Object_14090D140_1;
struct Object_14090D1D0;
struct Object_14090D430;
struct Object_14090D790;
struct Object_14090D7C0;
struct Object_14090D7F0;
struct Object_14090D950;
struct Object_14090D9B0;
struct Object_14090DA00;
struct Object_14090DA00_1;
struct Object_14090DC40_1;
struct Object_14090DD60;
struct Object_14090DDC0;
struct Object_14090DE40;
struct Object_14090DE70;
struct Object_14090DFD0;
struct Object_14090E1C0;
struct Object_14090E210;
struct Object_14090E360;
struct Object_14090F5F0;
struct Object_14090FD70;
struct Object_14090FEC0;
struct Object_14090FFC0;
struct Object_140910010;
struct Object_1409A6230;
struct Object_140A2A4A0;
struct Object_140A2A780;
struct Object_140B39C60;
struct Object_140B39D90;
struct Object_140B3C760;
struct Room;

// Dungeon.cpp
void* sub_000000014090B1B0(unsigned char nArg1, Object_14090B1B0* pArg2, int nArg3, void** pArg4);   // 0x000000014090B1B0
void* sub_000000014090B2D0(ROOM* pArg1, void* pArg2);   // 0x000000014090B2D0
void* sub_000000014090B330(Object_14090B330_1* pArg1, int nArg2, int nArg3);   // 0x000000014090B330
void* sub_000000014090B3C0(Object_14090B3C0* pArg1, int nArg2, int nArg3);   // 0x000000014090B3C0
int sub_000000014090B530(void* pArg1, Object_14090B530_2* pArg2);   // 0x000000014090B530
int sub_000000014090B6B0(Object_14090B6B0* pArg1, Object_14090B6B0_2* pArg2);   // 0x000000014090B6B0
void sub_000000014090B7B0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014090B7B0
void* DUNGEON_GetWallTilesFromRoom(ROOM* pArg1, int* pArg2);   // 0x000000014090B810
void* DungeonGetRoomFloorTiles(Object_14090B890* pArg1, int* pArg2);   // 0x000000014090B890
void* sub_000000014090B940(ROOM* pArg1, int* pArg2);   // 0x000000014090B940
void* DUNGEON_GetTileDataFromAct(Object_14090B9C0* pArg1);   // 0x000000014090B9C0
void* DUNGEON_GetRoomCoordinates(ROOM* pArg1, void* pArg2);   // 0x000000014090B9F0
void RoomGetClientRooms(Object_14090BA80* pArg1, void** pArg2, int* pArg3);   // 0x000000014090BA80
int sub_000000014090BAF0(Object_14090BAF0* pArg1, Object_14090BAF0_1* pArg2);   // 0x000000014090BAF0
void* sub_000000014090BC00(Object_14090BC00* pArg1, int nArg2, int nArg3);   // 0x000000014090BC00
int sub_000000014090BC80(Object_14090BC80* pArg1, int nArg2, int nArg3);   // 0x000000014090BC80
int sub_000000014090BD20(Object_14090BD20* pArg1, int nArg2, int nArg3);   // 0x000000014090BD20
int sub_000000014090BDD0(Object_14090BDD0* pArg1);   // 0x000000014090BDD0
int sub_000000014090BE10(UNIT* pArg1);   // 0x000000014090BE10
ROOM* sub_000000014090BF60(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, Object_14090BF60_1* pArg5, Object_14090BF60_2* pArg6, int nArg7);   // 0x000000014090BF60
void* sub_000000014090C0D0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6);   // 0x000000014090C0D0
int sub_000000014090C150(Object_14090C150* pArg1);   // 0x000000014090C150
void* sub_000000014090C190(void* pArg1);   // 0x000000014090C190
void sub_000000014090C1E0(Object_14090C1E0_2* pArg1, Object_14090C1E0* pArg2, Object_14090C1E0_1* pArg3);   // 0x000000014090C1E0
void sub_000000014090C2A0(Object_14090C2A0* pArg1, ROOM* pArg2);   // 0x000000014090C2A0
void sub_000000014090C490(unsigned char nArg1, Object_14090C490* pArg2, Object_14090C490_1* pArg3);   // 0x000000014090C490
void DungeonRemovePastLevels(unsigned char nArg1, void* pArg2);   // 0x000000014090C530
int sub_000000014090C590(void* pArg1);   // 0x000000014090C590
void* DUNGEON_GetRoomFromAct(Object_14090C5E0* pArg1);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM* pArg1);   // 0x000000014090C630
int sub_000000014090C690(ROOM* pArg1);   // 0x000000014090C690
int sub_000000014090C6D0(unsigned char nArg1, Object_14090C6D0* pArg2, int nArg3);   // 0x000000014090C6D0
int sub_000000014090C740(void* pArg1);   // 0x000000014090C740
int sub_000000014090C7A0(void* pArg1);   // 0x000000014090C7A0
int sub_000000014090C7F0(void* pArg1);   // 0x000000014090C7F0
void sub_000000014090C850(unsigned char nArg1, Object_14090C850* pArg2, Object_14090C850_1* pArg3);   // 0x000000014090C850
void sub_000000014090C8E0(unsigned char nArg1, Object_14090C8E0* pArg2, int nArg3, int nArg4, int nArg5, ROOM* pArg6);   // 0x000000014090C8E0
void sub_000000014090C990(unsigned char nArg1, Object_14090C990* pArg2, int nArg3, int nArg4, int nArg5, ROOM* pArg6);   // 0x000000014090C990
int sub_000000014090CA40(Object_14090CA40_1* pArg1, ROOM* pArg2);   // 0x000000014090CA40
int sub_000000014090CB00(Object_14090CB00* pArg1);   // 0x000000014090CB00
void* sub_000000014090CB40(unsigned char nArg1, Object_14090CB40* pArg2, int nArg3, int nArg4);   // 0x000000014090CB40
void DUNGEON_AllocDrlgDelete(ROOM* pArg1, int nArg2, int nArg3);   // 0x000000014090CBB0
void sub_000000014090CC40(ROOM* pArg1);   // 0x000000014090CC40
void* sub_000000014090CCF0(void* pArg1);   // 0x000000014090CCF0
int sub_000000014090CD40(ROOM* pArg1);   // 0x000000014090CD40
int sub_000000014090CDF0(Object_14090CDF0* pArg1);   // 0x000000014090CDF0
void DUNGEON_SetRoomUnitsActive(void* pArg1, int nArg2);   // 0x000000014090CE40
void* sub_000000014090CEC0(ROOM* pArg1, void* pArg2);   // 0x000000014090CEC0
void* sub_000000014090CFC0(ROOM* pArg1, void* pArg2);   // 0x000000014090CFC0
void* sub_000000014090D0F0(void* pArg1);   // 0x000000014090D0F0
void* sub_000000014090D140(Object_14090D140* pArg1, Object_14090D140_1* pArg2);   // 0x000000014090D140
int sub_000000014090D1D0(Object_14090D1D0* pArg1);   // 0x000000014090D1D0
int sub_000000014090D260(int nArg1);   // 0x000000014090D260
int sub_000000014090D280(unsigned char nArg1, int nArg2);   // 0x000000014090D280
int DungeonTestRoomTown(Room* pArg1);   // 0x000000014090D300
int sub_000000014090D340(ROOM* pArg1);   // 0x000000014090D340
int DUNGEON_GetTownLevelIdFromActNo(unsigned char nArg1, unsigned char nArg2);   // 0x000000014090D370
int sub_000000014090D3B0(void* pArg1);   // 0x000000014090D3B0
void* sub_000000014090D430(Object_14090D430* pArg1);   // 0x000000014090D430
int sub_000000014090D480(void* pArg1);   // 0x000000014090D480
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char nArg1, void* pArg2, int nArg3);   // 0x000000014090D4E0
void* sub_000000014090D520(void* pArg1);   // 0x000000014090D520
void DUNGEON_UpdateWarpRoomSelect(void* pArg1, int nArg2);   // 0x000000014090D570
void sub_000000014090D5D0(void* pArg1, int nArg2);   // 0x000000014090D5D0
void sub_000000014090D630(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x000000014090D630
void sub_000000014090D6A0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014090D6A0
int sub_000000014090D6E0(ROOM* pArg1, int nArg2, int nArg3);   // 0x000000014090D6E0
void* DUNGEON_GetRoomCoordListAtSubtile(ROOM* pArg1, int nArg2, int nArg3);   // 0x000000014090D750
void* sub_000000014090D790(Object_14090D790* pArg1);   // 0x000000014090D790
int sub_000000014090D7C0(Object_14090D7C0* pArg1);   // 0x000000014090D7C0
void* sub_000000014090D7F0(Object_14090D7F0* pArg1);   // 0x000000014090D7F0
void sub_000000014090D850(ROOM* pArg1, int nArg2);   // 0x000000014090D850
void* sub_000000014090D8B0(void* pArg1);   // 0x000000014090D8B0
void* sub_000000014090D900(void* pArg1);   // 0x000000014090D900
void sub_000000014090D950(Object_14090D950* pArg1, void* pArg2);   // 0x000000014090D950
void* sub_000000014090D9B0(Object_14090D9B0* pArg1);   // 0x000000014090D9B0
int sub_000000014090DA00(Object_14090DA00_1* pArg1, Object_14090DA00* pArg2);   // 0x000000014090DA00
void sub_000000014090DB00(ROOM* pArg1);   // 0x000000014090DB00
void sub_000000014090DB40(void* pArg1);   // 0x000000014090DB40
void DUNGEON_ToggleHasPortalFlag(ROOM* pArg1, int nArg2);   // 0x000000014090DBA0
void sub_000000014090DBE0(void* pArg1, void* pArg2);   // 0x000000014090DBE0
void DungeonAnimateTiles(Object_14090DC40_1* pArg1, float fArg2);   // 0x000000014090DC40
void sub_000000014090DCB0(ROOM* pArg1, void** pArg2, void** pArg3);   // 0x000000014090DCB0
int sub_000000014090DD60(Object_14090DD60* pArg1);   // 0x000000014090DD60
void sub_000000014090DDC0(Object_14090DDC0* pArg1, int nArg2);   // 0x000000014090DDC0
int sub_000000014090DE40(Object_14090DE40* pArg1);   // 0x000000014090DE40
void sub_000000014090DE70(Object_14090DE70* pArg1, int nArg2);   // 0x000000014090DE70
int DungeonTestRoomGame(ROOM* pArg1, int nArg2, int nArg3);   // 0x000000014090DEA0
void* sub_000000014090DF40(void* pArg1);   // 0x000000014090DF40
void* sub_000000014090DF90(ROOM* pArg1);   // 0x000000014090DF90
void sub_000000014090DFD0(Object_14090DFD0* pArg1, int nArg2);   // 0x000000014090DFD0
int sub_000000014090E030(void* pArg1);   // 0x000000014090E030
void* sub_000000014090E080(void* pArg1);   // 0x000000014090E080
int sub_000000014090E0D0(void* pArg1);   // 0x000000014090E0D0
void sub_000000014090E120(void* pArg1, int nArg2);   // 0x000000014090E120
void* sub_000000014090E170(void* pArg1);   // 0x000000014090E170
void* sub_000000014090E1C0(Object_14090E1C0* pArg1);   // 0x000000014090E1C0
void* sub_000000014090E210(Object_14090E210* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6);   // 0x000000014090E210
void sub_000000014090E360(Object_14090E360* pArg1);   // 0x000000014090E360
void* sub_000000014090E3B0(ROOM* pArg1);   // 0x000000014090E3B0
void sub_000000014090E3E0(ROOM* pArg1);   // 0x000000014090E3E0
void* sub_000000014090E5C0(void* pArg1, int nArg2);   // 0x000000014090E5C0
bool sub_000000014090F5A0(void*, void*, void*);   // 0x000000014090F5A0
void sub_000000014090F5F0(Object_14090F5F0* pArg1, void* pArg2);   // 0x000000014090F5F0
void sub_000000014090F630(void* pArg1, void* pArg2);   // 0x000000014090F630
void sub_000000014090F710(void* pArg1, void* pArg2);   // 0x000000014090F710
void* D2DrlgActStrc_alloc(void* pArg1);   // 0x000000014090F860
void* sub_000000014090F8F0(void* pArg1);   // 0x000000014090F8F0
void* sub_000000014090F980(void* pArg1);   // 0x000000014090F980
void sub_000000014090FA10(void* pArg1, void* pArg2);   // 0x000000014090FA10
void** sub_000000014090FA60(const char* szName, unsigned long long nCount);   // 0x000000014090FA60
void* sub_000000014090FD70(Object_14090FD70* pArg1, Object_14090FD70* pArg2, void* pArg3, unsigned char nArg4);   // 0x000000014090FD70
void* sub_000000014090FEC0(Object_14090FEC0* pArg1, Object_14090FEC0* pArg2, void** pArg3);   // 0x000000014090FEC0
void* sub_000000014090FFC0(Object_14090FFC0* pArg1);   // 0x000000014090FFC0
void sub_0000000140910010(Object_140910010* pArg1);   // 0x0000000140910010
void* sub_0000000140910760(void*** pArg1, void** pArg2, void** pArg3);   // 0x0000000140910760

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
void sub_000000014090F6C0(void*, void*);   // 0x000000014090F6C0
void sub_000000014090F780(void*, void*);   // 0x000000014090F780
void sub_000000014090F810(void*, void*);   // 0x000000014090F810
void sub_000000014090FB50(void*);   // 0x000000014090FB50
void sub_000000014090FB60(void*, void*, unsigned char);   // 0x000000014090FB60
void sub_000000014090FC50(void*, void*);   // 0x000000014090FC50
void* sub_000000014090FC90(void*, void*);   // 0x000000014090FC90
void* sub_000000014090FCD0(void*, void*, void*);   // 0x000000014090FCD0
void* sub_000000014090FD30(void*, void*, void*);   // 0x000000014090FD30
void* sub_000000014090FE40(void*);   // 0x000000014090FE40
void* sub_000000014090FF90(void*);   // 0x000000014090FF90
void sub_000000014090FFF0(void*);   // 0x000000014090FFF0
void* sub_0000000140910040(void*, void*);   // 0x0000000140910040
void sub_0000000140910250(void*, int);   // 0x0000000140910250
void* sub_0000000140910580(void*);   // 0x0000000140910580
void* sub_00000001409105A0(void*);   // 0x00000001409105A0
void* sub_00000001409105C0(void*);   // 0x00000001409105C0
bool sub_0000000140910630(void*);   // 0x0000000140910630
void* sub_0000000140910670(void*);   // 0x0000000140910670
void* sub_00000001409106A0(void*, void*);   // 0x00000001409106A0
void* sub_0000000140910820(void*, void*, void*, void*);   // 0x0000000140910820
void* sub_0000000140910C70(void*);   // 0x0000000140910C70
void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
void sub_00000001409A6150(unsigned char, void*, void*);   // 0x00000001409A6150
void sub_00000001409A6230(unsigned char, Object_1409A6230*);   // 0x00000001409A6230
int sub_00000001409A6310(void*);   // 0x00000001409A6310
int LevelIsTown(int);   // 0x00000001409A6350
int DRLG_GetNumberOfPopulatedRoomsInLevel(unsigned char, void*, int);   // 0x00000001409A63B0
void* sub_00000001409A6480(void*);   // 0x00000001409A6480
void sub_00000001409ACBE0(unsigned char, void*, void*);   // 0x00000001409ACBE0
int sub_00000001409ACC60(unsigned char, void*, int, int);   // 0x00000001409ACC60
void sub_00000001409ACD20(unsigned char, void*, int, int, int, void*);   // 0x00000001409ACD20
void sub_00000001409ACE90(unsigned char, void*, int, int, int, void*);   // 0x00000001409ACE90
void sub_00000001409AD030(void*, int);   // 0x00000001409AD030
int sub_00000001409AD080(DRLG_ROOM*);   // 0x00000001409AD080
int sub_00000001409AD160(D2Record14143B310Strc*);   // 0x00000001409AD160
void* sub_00000001409AD180(void*);   // 0x00000001409AD180
void* sub_00000001409AD230(void*, void*);   // 0x00000001409AD230
void* sub_00000001409B63F0(unsigned char, void*);   // 0x00000001409B63F0
void SKILLS_GameTileToSubtileCoords(int*, int*);   // 0x00000001409D1630
void sub_00000001409D1750(int, int, void*, void*);   // 0x00000001409D1750
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int sub_00000001409F43A0(void*);   // 0x00000001409F43A0
void sub_00000001409F43D0(void*, int);   // 0x00000001409F43D0
void sub_00000001409F4430(UNIT*, int);   // 0x00000001409F4430
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A29DF0(void*);   // 0x0000000140A29DF0
int sub_0000000140A29E70(void*, void*);   // 0x0000000140A29E70
int sub_0000000140A2A010(void*);   // 0x0000000140A2A010
int sub_0000000140A2A090(unsigned char, void*, int);   // 0x0000000140A2A090
int sub_0000000140A2A1D0(void*);   // 0x0000000140A2A1D0
int sub_0000000140A2A260(void*);   // 0x0000000140A2A260
void* sub_0000000140A2A2E0(void*);   // 0x0000000140A2A2E0
void sub_0000000140A2A420(void*, int, int);   // 0x0000000140A2A420
void* sub_0000000140A2A4A0(Object_140A2A4A0*);   // 0x0000000140A2A4A0
void sub_0000000140A2A560(void*, void*);   // 0x0000000140A2A560
int sub_0000000140A2A5E0(void*);   // 0x0000000140A2A5E0
int sub_0000000140A2A680(void*);   // 0x0000000140A2A680
void sub_0000000140A2A780(unsigned char, Object_140A2A780*, unsigned char*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A2A780
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void sub_0000000140A37C60(void*);   // 0x0000000140A37C60
void sub_0000000140A37ED0(void*);   // 0x0000000140A37ED0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140A816F0(void*);   // 0x0000000140A816F0
void sub_0000000140A81CA0(void*);   // 0x0000000140A81CA0
void* sub_0000000140B395C0(unsigned char, void*, int, void*, void*);   // 0x0000000140B395C0
void* sub_0000000140B39770(void*, void*);   // 0x0000000140B39770
void* sub_0000000140B398B0(unsigned char, void*, int, int, int*, int*);   // 0x0000000140B398B0
void DRLGWARP_UpdateWarpRoomSelect(Object_140B39C60*, int);   // 0x0000000140B39C60
void DRLGWARP_UpdateWarpRoomDeselect(Object_140B39D90*, int);   // 0x0000000140B39D90
void sub_0000000140B3C0C0(void*, int, int, int);   // 0x0000000140B3C0C0
void sub_0000000140B3C760(Object_140B3C760*, void**, int*);   // 0x0000000140B3C760
int sub_0000000140B4DBD0(void*, int, int);   // 0x0000000140B4DBD0
void* sub_0000000140B4DC30(void*, int, int);   // 0x0000000140B4DC30
void* sub_0000000140B4DC90(void*);   // 0x0000000140B4DC90
void sub_0000000140B50960(void*, float);   // 0x0000000140B50960
void sub_0000000140B50A30(void*, void*);   // 0x0000000140B50A30
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000141A00430();   // 0x0000000141A00430
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
