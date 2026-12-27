#pragma once
// What the files of D2Common/Collisn share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2CoordStrc;
struct D2FieldStrc;
struct Object_14090B810;
struct Object_14090B890;
struct Object_14090B940;
struct Object_14090BA80;
struct Object_140A35960;
struct Object_140A35960_1;
struct Object_140A36750_1;
struct Object_140A36AA0;
struct Object_140A36AA0_1;
struct Object_140A39C40_1;
struct Room_140263330;

// Collisn.cpp
unsigned short COLLISION_CheckMask(ROOM* pRoom, int nX, int nY, int nMask);   // 0x0000000140A35560
int sub_0000000140A355A0(void* pArg1, int nArg2, int nArg3, int nSize, int nArg5);   // 0x0000000140A355A0
void COLLISION_CheckMaskWithSizeXY(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140A35690
unsigned short sub_0000000140A35740(void* pArg1, int nArg2, int nArg3, int ePattern, int nArg5);   // 0x0000000140A35740
int sub_0000000140A35850(void* pArg1, int nArg2, int nArg3, int ePattern, int nArg5);   // 0x0000000140A35850
int sub_0000000140A35960(void* pArg1, unsigned short nArg2, unsigned short nArg3, Object_140A35960* pArg4, Object_140A35960_1* pArg5, int nArg6, int nArg7);   // 0x0000000140A35960
void sub_0000000140A35FE0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140A35FE0
void sub_0000000140A360B0(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140A360B0
void COLLISION_ResetMaskWithPattern(ROOM* pArg1, int nArg2, int nArg3, int nArg4, unsigned int nArg5);   // 0x0000000140A36170
void sub_0000000140A36360(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140A36360
void sub_0000000140A36420(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140A36420
void sub_0000000140A364D0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140A364D0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int nStep);   // 0x0000000140A36670
void* sub_0000000140A366E0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140A366E0
void sub_0000000140A36750(ROOM* pArg1, Object_140A36750_1* pArg2, int nArg3, int nArg4, ROOM** pArg5);   // 0x0000000140A36750
ROOM* COLLISION_FindFreeSpot(ROOM* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int bOption);   // 0x0000000140A369C0
void* sub_0000000140A36A30(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140A36A30
int sub_0000000140A36AA0(ROOM* pArg1, Object_140A36AA0* pArg2, Object_140A36AA0_1* pArg3, int nArg4);   // 0x0000000140A36AA0
void sub_0000000140A37C60(void* hRoomCenter);   // 0x0000000140A37C60
void sub_0000000140A37ED0(void* hRoom);   // 0x0000000140A37ED0
unsigned short sub_0000000140A37FB0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140A37FB0
unsigned short sub_0000000140A38080(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140A38080
int sub_0000000140A38150(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140A38150
void sub_0000000140A381F0(ROOM* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140A381F0
int sub_0000000140A38260(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140A38260
int sub_0000000140A382D0(ROOM* pArg1, int nArg2, int nArg3, Room_140263330* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x0000000140A382D0
unsigned short sub_0000000140A383B0(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x0000000140A383B0
void sub_0000000140A39C40(ROOM* hRoom, Object_140A39C40_1* pArg2, void* pArg3);   // 0x0000000140A39C40

// outside the folder
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* DUNGEON_GetWallTilesFromRoom(Object_14090B810*, int*);   // 0x000000014090B810
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090B940(Object_14090B940*, int*);   // 0x000000014090B940
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int sub_000000014090BC80(void*, int, int);   // 0x000000014090BC80
void* sub_000000014090D900(void*);   // 0x000000014090D900
void sub_000000014090D950(void*, void*);   // 0x000000014090D950
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
void SKILLS_GameTileToSubtileCoords(int*, int*);   // 0x00000001409D1630
int sub_0000000140A38460(void*, int, int, int);   // 0x0000000140A38460
int sub_0000000140A38F70(void*, int, int, int);   // 0x0000000140A38F70
void sub_0000000140A38FF0(void*, int, int, int);   // 0x0000000140A38FF0
void sub_0000000140A39030(void*, int, int, int);   // 0x0000000140A39030
void sub_0000000140A390E0(void*, int, int, int);   // 0x0000000140A390E0
void sub_0000000140A39160(void*, int, int, int);   // 0x0000000140A39160
void sub_0000000140A39250(void*, int, int, int);   // 0x0000000140A39250
void sub_0000000140A3B030(void*, void*, int);   // 0x0000000140A3B030
void sub_0000000140A3DAA0(void*, void*);   // 0x0000000140A3DAA0
void* sub_0000000140A3DB40(void*, void*);   // 0x0000000140A3DB40
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140B52720();   // 0x0000000140B52720
void sub_0000000140B527B0(void*);   // 0x0000000140B527B0
void sub_0000000140B52830(void*, int, int);   // 0x0000000140B52830
int D2Common_11099(D2FieldStrc*, ROOM*, int, int, int);   // 0x0000000140B52A90
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000143EAE650(void*);   // 0x0000000143EAE650
