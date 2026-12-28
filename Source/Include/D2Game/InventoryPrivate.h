#pragma once
// What the files of D2Game/Inventory share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct D2InventoryStrc;
struct D2ItemCellStrc;
struct Object_1409F4B40;
struct Object_140A70680;

// InvMode.cpp
void sub_0000000140DD9710(void* pArg1, void* pArg2);   // 0x0000000140DD9710
void sub_0000000140DD9760(void* pArg1, void* pArg2);   // 0x0000000140DD9760
void sub_0000000140DD97C0(void* pArg1, D2InventoryStrc* pArg2);   // 0x0000000140DD97C0
void sub_0000000140DD98E0_PlaceItem(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem, int nItemFlags, int nCommandFlags, int dwAnimMode, unsigned char nPage, unsigned char nBodyLoc, D2ItemCellStrc tCell);   // 0x0000000140DD98E0
void sub_0000000140DD9E50(void* pArg1, UNIT* pArg2);   // 0x0000000140DD9E50
void sub_0000000140DD9FE0(void* pArg1, void* pArg2);   // 0x0000000140DD9FE0

// outside the folder
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_00000001409F4910(void*);   // 0x00000001409F4910
void sub_00000001409F4940(void*, int);   // 0x00000001409F4940
int sub_00000001409F4970(void*);   // 0x00000001409F4970
int sub_00000001409F49A0(void*);   // 0x00000001409F49A0
void sub_00000001409F49D0(UNIT*, int);   // 0x00000001409F49D0
void* UnitGetInventoryEx(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void UNITS_SetXForStaticUnit(void*, int);   // 0x00000001409F6C50
void UNITS_SetYForStaticUnit(void*, int);   // 0x00000001409F6DB0
void UNITS_RefreshInventory(void*, int);   // 0x00000001409F8860
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int ITEMSDataGetFlags(void*);   // 0x0000000140A40370
int ItemTestFlag(UNIT*, int);   // 0x0000000140A40430
void ItemSetCommandFlags(void*, int, int);   // 0x0000000140A40500
int ItemGetCommandFlags(UNIT*);   // 0x0000000140A40620
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
unsigned char ItemGetItemCell(UNIT*);   // 0x0000000140A44040
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void ClientSend_SCMD_REMOVEUNIT(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
void D2GAME_SendP0x9C_ItemAction_AddOrRemoveFromShop(void*, void*, UNIT*, unsigned char);   // 0x0000000140C799D0
int D2GAME_SendP0x9C_ItemAction_GroundToCursor(void*, void*, void*, int);   // 0x0000000140C7C790
void D2GAME_SendP0x9C_ItemAction_DropToGround(void*, void*, void*, int);   // 0x0000000140C7C830
void sub_0000000140C7C930(void*, void*, void*, int);   // 0x0000000140C7C930
void sub_0000000140C7C9A0(void*, void*, void*, int);   // 0x0000000140C7C9A0
void sub_0000000140C7CA20(void*, void*, void*, int);   // 0x0000000140C7CA20
void sub_0000000140C7CA90(void*, void*, void*, int);   // 0x0000000140C7CA90
void sub_0000000140C7CAE0(void*, void*, void*, int);   // 0x0000000140C7CAE0
void D2GAME_SendP0x9D_ItemAction_Equip(void*, void*, void*, int);   // 0x0000000140C7CB30
void sub_0000000140C7CB90(void*, void*, void*, int);   // 0x0000000140C7CB90
void sub_0000000140C7CBE0(void*, void*, void*, int);   // 0x0000000140C7CBE0
void sub_0000000140C7CC30(void*, void*, void*, int);   // 0x0000000140C7CC30
void sub_0000000140C7CCC0(void*, void*, void*, int);   // 0x0000000140C7CCC0
int D2GAME_SendP0x9C_ItemAction_AddQuantity(void*, void*, void*, int);   // 0x0000000140C7CDF0
void D2GAME_SendP0x9C_ItemAction_SwapInContainer(void*, void*, void*, int);   // 0x0000000140C7CE70
void D2GAME_SendP0x9C_ItemAction_PutInBelt(void*, void*, void*, int);   // 0x0000000140C7CEF0
int D2GAME_SendP0x9C_ItemAction_RemoveFromBelt(void*, void*, void*, int);   // 0x0000000140C7CF70
void D2GAME_SendP0x9C_ItemAction_SwapInBelt(void*, void*, void*, int);   // 0x0000000140C7D2A0
void sub_0000000140C7D360(void*, void*, void*);   // 0x0000000140C7D360
void D2GAME_SendP0x9C_ItemAction_ToCursor(void*, void*, void*, int);   // 0x0000000140C7D3F0
void sub_0000000140C7D570(void*, void*, void*, int);   // 0x0000000140C7D570
void sub_0000000140C7D5E0(void*, UNIT*, UNIT*, int, int);   // 0x0000000140C7D5E0
void* ClientGetGame(void*);   // 0x0000000140C82120
UNIT* ClientGetControlUnit(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* sub_0000000140C83BB0(D2GameStrc*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
ROOM* ClientGetRoom(D2ClientStrc*);   // 0x0000000140C86E00
void GameFreeUnit(void*, void*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140C9E3B0(D2GameStrc*, UNIT*);   // 0x0000000140C9E3B0
bool sub_0000000140C9E770(void*);   // 0x0000000140C9E770
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
bool sub_0000000140DDB0A0(void*, void*, void*);   // 0x0000000140DDB0A0
bool sub_0000000140DDB110(void*, void*, void*);   // 0x0000000140DDB110
void* sub_0000000140DDB220(void*, void*);   // 0x0000000140DDB220
void* sub_0000000140DDB250(void*, void*);   // 0x0000000140DDB250
int D2GAME_NPC_IsItemInNpcInventory(void*, UNIT*, UNIT*, UNIT*, int);   // 0x0000000140DF8910
