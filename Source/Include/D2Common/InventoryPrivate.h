#pragma once
// What the files of D2Common/Inventory share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2ClientGlobalsStrc;
struct D2ItemCellStrc;
struct D2ItemSpotStrc;
struct D2ItemsTable;
struct D2ItemsTxt;
struct Inventory;
struct Object_140420460;
struct Object_1404C82D0;
struct Object_14095E090_1;
struct Object_140A6A120;
struct Object_140A6A6A0;
struct Object_140A6B1B0;
struct Object_140A6B1F0;
struct Object_140A6B210;
struct Object_140A6C5F0_1;
struct Object_140A6CA10;
struct Object_140A6DDF0_inventory;
struct Object_140A6EA40;
struct Object_140A6EC70_3;
struct Object_140A6F620;
struct Object_140A70680;
struct Object_140A70AE0;
struct Object_140A71510;
struct Object_140A719C0;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140A72870;
struct Object_140A74310;
struct Object_140A75E30;
struct Object_140A7B580;
struct Object_140A7B580_1;
struct Object_140A7B800;
struct Object_140A7B850;
struct Object_140A7FD80_1;
struct Object_140A7FFC0;
struct Object_140AEF0E0;
struct Object_140C6BB50;
struct sub_0000000140A6AC50_Record;

// Inventory.cpp
void* sub_0000000140A6A5A0(UNIT* pArg1);   // 0x0000000140A6A5A0
void* sub_0000000140A6A660();   // 0x0000000140A6A660
void sub_0000000140A6A6A0(Object_140A6A6A0* pArg1);   // 0x0000000140A6A6A0
int sub_0000000140A6AAC0(void* pArg1);   // 0x0000000140A6AAC0
void* sub_0000000140A6AB90(void* pArg1, int nArg2);   // 0x0000000140A6AB90
int SharedInventoryGetProxyUnitId(int* pArg1);   // 0x0000000140A6ABF0
unsigned char sub_0000000140A6AC50(const sub_0000000140A6AC50_Record* pRecord);   // 0x0000000140A6AC50
int sub_0000000140A6AC90(void* pArg1);   // 0x0000000140A6AC90
int sub_0000000140A6ACE0(void* pArg1);   // 0x0000000140A6ACE0
int sub_0000000140A6AD30(void* pArg1);   // 0x0000000140A6AD30
int sub_0000000140A6AE60(void* pArg1);   // 0x0000000140A6AE60
void* sub_0000000140A6AF80(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A6AF80
void* sub_0000000140A6B060(void* pArg1, void* pArg2);   // 0x0000000140A6B060
void* sub_0000000140A6B120(void* pArg1);   // 0x0000000140A6B120
int SharedInventoryIsAdvancedTab(Object_140A6B1B0* pArg1);   // 0x0000000140A6B1B0
bool sub_0000000140A6B1F0(Object_140A6B1F0* pArg1);   // 0x0000000140A6B1F0
int Inventory_RemoveItem(Object_140A6B210* hInventory, UNIT* hItem, int nArg3);   // 0x0000000140A6B210
int INVENTORYHasItemTest(void* hInventory, void* pArg2);   // 0x0000000140A6B450
void* sub_0000000140A6B520(void* hInventory, UNIT* hItem);   // 0x0000000140A6B520
int INVENTORY_GetFreePosition(Object_140A74310* pArg1, UNIT* hItem, int nArg3, void* pArg4, void* pArg5, unsigned char nArg6);   // 0x0000000140A6B630
int INVENTORY_CanItemBePlaced(Object_140A74310* hInventory, UNIT* hItem, int nArg3, int nArg4, int nArg5, UNIT** pArg6, int* pArg7, unsigned char nArg8);   // 0x0000000140A6B9B0
int INVENTORY_CanItemsBeExchanged(Object_140A74310* hInventory, UNIT* hItem, int nArg3, int nArg4, int nArg5, UNIT** pArg6, unsigned char nArg7, int nArg8);   // 0x0000000140A6BD80
int INVENTORY_PlaceItemAtInventoryPage(void* hInventory, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7);   // 0x0000000140A6C1A0
void* sub_0000000140A6C250(Object_140A74310* hInventory, int x, int y, int* pArg4, int* pArg5, int nArg6, unsigned char nArg7);   // 0x0000000140A6C250
int sub_0000000140A6C510(void* hInventory, void* pArg2, int nArg3);   // 0x0000000140A6C510
void sub_0000000140A6C5E0(void* pArg1, int nArg2);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void* pArg1, void* hInventory, Object_140A6C5F0_1* pArg3, int nArg4);   // 0x0000000140A6C5F0
int sub_0000000140A6C7E0(void* hInventory, int nArg2);   // 0x0000000140A6C7E0
void* sub_0000000140A6C8B0(void* hInventory, int nArg2);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(Object_140A6CA10* hInventory);   // 0x0000000140A6CA10
UNIT* INVENTORY_GetCompositItem(void* hInventory, unsigned char nArg2);   // 0x0000000140A6CD30
int INVENTORYGetItemBodyLocation(void* hInventory, void* pArg2);   // 0x0000000140A6CF00
int sub_0000000140A6D0B0(void* hInventory, void* pArg2);   // 0x0000000140A6D0B0
void* INVENTORY_FindBackPackItemForStack(Object_140A74310* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140A6D500
UNIT* InventoryFindStackable(Inventory* hInventory, UNIT* hItem, UNIT* hStart);   // 0x0000000140A6D7E0
void* INVENTORY_FindFillableBook(Object_140A74310* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140A6DA10
int INVENTORY_PlaceItemInBeltSlot(void* pArg1, UNIT* hItem, int nArg3);   // 0x0000000140A6DD10
int sub_0000000140A6DDF0(Object_140A6DDF0_inventory* hInventory, UNIT* hItem, int* pArg3, unsigned char nArg4);   // 0x0000000140A6DDF0
void* sub_0000000140A6E210(void* hInventory, int nArg2);   // 0x0000000140A6E210
int sub_0000000140A6E330(Object_140A74310* hInventory, UNIT* hItem, int nArg3);   // 0x0000000140A6E330
int sub_0000000140A6E520(void* pArg1, void* pArg2, void* pArg3, void* pArg4, D2ItemCellStrc* pArg5, D2ItemCellStrc* pArg6);   // 0x0000000140A6E520
int sub_0000000140A6EA40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_140A6EA40* pArg5);   // 0x0000000140A6EA40
int sub_0000000140A6EC70(void* hInventory, void* pArg2, Object_140A6EC70_3* pArg3, void* pArg4);   // 0x0000000140A6EC70
int INVENTORY_GetEquippedShield(void* hInventory, UNIT** pArg2);   // 0x0000000140A6F0A0
int INVENTORY_GetEquippedWeapon(void* hInventory, UNIT** pArg2, int* pArg3, int* pArg4);   // 0x0000000140A6F1B0
int sub_0000000140A6F310(void* hInventory);   // 0x0000000140A6F310
int INVENTORY_IsItemBodyLocFree(UNIT* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140A6F450
void* sub_0000000140A6F5A0(void* pArg1);   // 0x0000000140A6F5A0
void sub_0000000140A6F620(Object_140A6F620* hInventory);   // 0x0000000140A6F620
void* Inventory_FindItemByState(Object_140A74310* pArg1, int nArg2, UNIT* pArg3);   // 0x0000000140A6F7B0
void* INVENTORY_GetEquippedItemByType(void* hInventory, int nArg2, void* pArg3);   // 0x0000000140A6FAD0
void* sub_0000000140A6FCE0(void* hInventory, unsigned int nArg2, void* pArg3);   // 0x0000000140A6FCE0
int INVENTORY_GetSetItemEquipCountByFileIndex(void* hInventory, int nArg2);   // 0x0000000140A6FF90
void INVENTORY_UpdateWeaponGUIDOnInsert(void* hInventory, void* pArg2);   // 0x0000000140A70130
void INVENTORY_UpdateWeaponGUIDOnRemoval(void* hInventory, UNIT* hItem);   // 0x0000000140A70340
int INVENTORY_GetWieldType(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140A704A0
int INVENTORYGetLinkUnitId(Object_140A70680* hInventory);   // 0x0000000140A70680
void sub_0000000140A70AE0(Object_140A70AE0* hInventory);   // 0x0000000140A70AE0
int sub_0000000140A70BE0(void* hInventory);   // 0x0000000140A70BE0
void sub_0000000140A70CA0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A70CA0
int sub_0000000140A70FE0(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140A70FE0
int sub_0000000140A712A0(void* pArg1, void* pArg2, int* pArg3);   // 0x0000000140A712A0
void* sub_0000000140A71480(void* pArg1);   // 0x0000000140A71480
int INVENTORYCountUnidentified(UNIT* pArg1, unsigned char nArg2, Object_140A71510* pArg3, int* pArg4, int nArg5);   // 0x0000000140A71510
int sub_0000000140A71640(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A71640
int sub_0000000140A716B0(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140A716B0
int sub_0000000140A719C0(Object_140A719C0* hInventory);   // 0x0000000140A719C0
int sub_0000000140A71AB0(void* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x0000000140A71AB0
int sub_0000000140A71B00(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x0000000140A71B00
bool sub_0000000140A71E90(void* pArg1, Object_140A71E90_3* pArg2, Object_140A71E90* pArg3, void* pArg4);   // 0x0000000140A71E90
void sub_0000000140A72100(void* pArg1, Object_140A72100_1* pArg2, void* pArg3);   // 0x0000000140A72100
void sub_0000000140A721C0(void* pArg1, D2ItemSpotStrc* pArg2, void* pArg3);   // 0x0000000140A721C0
void* ITEMSGetContainer(UNIT* item);   // 0x0000000140A72280
void* ItemGetNextItem(UNIT* hInvList);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT* hInvList);   // 0x0000000140A72430
int sub_0000000140A724E0(UNIT* hInvList);   // 0x0000000140A724E0
int sub_0000000140A725A0(UNIT* hInvList);   // 0x0000000140A725A0
void sub_0000000140A726B0(void* pArg1, int nArg2);   // 0x0000000140A726B0
int sub_0000000140A72700(void* pArg1);   // 0x0000000140A72700
void* sub_0000000140A72750(void* hInventory, UNIT* hItem);   // 0x0000000140A72750
void* sub_0000000140A72870(Object_140A72870* hBodyList);   // 0x0000000140A72870
int sub_0000000140A728E0(void* hBodyList);   // 0x0000000140A728E0
int sub_0000000140A72950(void* hBodyList);   // 0x0000000140A72950
int sub_0000000140A729C0(void* hBodyList);   // 0x0000000140A729C0
int sub_0000000140A72A20(UNIT* pArg1);   // 0x0000000140A72A20
bool sub_0000000140A72B50(unsigned char nArg1, unsigned char nArg2, int nArg3, UNIT* pArg4);   // 0x0000000140A72B50
void* sub_0000000140A72C10(void* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8);   // 0x0000000140A72C10
int sub_0000000140A73F60(void* pArg1, void* pArg2);   // 0x0000000140A73F60
int ItemRemoveFromInventory(UNIT* hItem, void* pArg2, int nArg3);   // 0x0000000140A73FE0
int sub_0000000140A75CB0(Object_140A74310* hInventory, UNIT* hItem);   // 0x0000000140A75CB0
void sub_0000000140A75E30(Object_140A75E30* hInventory, UNIT* hItem, int nArg3);   // 0x0000000140A75E30
void INVENTORY_GetArmorComponents(unsigned char nArg1, int nArg2, unsigned char* pArg3);   // 0x0000000140A75F90
bool sub_0000000140A77670(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140A77670
void* sub_0000000140A7B010(void* pArg1);   // 0x0000000140A7B010
void* sub_0000000140A7B130(void* pArg1);   // 0x0000000140A7B130
void* sub_0000000140A7B510(void* pArg1);   // 0x0000000140A7B510
void* sub_0000000140A7B580(Object_140A7B580* pArg1, void* pArg2, Object_140A7B580_1* pArg3);   // 0x0000000140A7B580
void* sub_0000000140A7B800(Object_140A7B800* pArg1, unsigned char nArg2);   // 0x0000000140A7B800
void* sub_0000000140A7B850(Object_140A7B850* pArg1);   // 0x0000000140A7B850
int sub_0000000140A7F770(unsigned char nArg1, UNIT* pArg2);   // 0x0000000140A7F770
void* sub_0000000140A7FD80(Object_140A7FD80_1* pArg1);   // 0x0000000140A7FD80
void sub_0000000140A7FFC0(Object_140A7FFC0* pArg1, void* pArg2);   // 0x0000000140A7FFC0
void sub_0000000140A803A0(void* pArg1);   // 0x0000000140A803A0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140336850();   // 0x0000000140336850
bool sub_0000000140336860();   // 0x0000000140336860
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void* sub_00000001404C82D0(Object_1404C82D0*, void*);   // 0x00000001404C82D0
int sub_0000000140571070(int);   // 0x0000000140571070
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_000000014070C780(void*);   // 0x000000014070C780
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
void* sub_000000014074B6F0(void*, void*);   // 0x000000014074B6F0
void* sub_000000014074B750(void*);   // 0x000000014074B750
void sub_000000014074B9E0(void*);   // 0x000000014074B9E0
void* sub_000000014074C6D0(void*);   // 0x000000014074C6D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
void sub_000000014095B030(void*, void*);   // 0x000000014095B030
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
D2ItemsTxt* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
int sub_000000014095E940(unsigned char, int);   // 0x000000014095E940
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
ItemData* ItemGetData(UNIT*);   // 0x00000001409F4C50
void UNITS_SetXForStaticUnit(UNIT*, int);   // 0x00000001409F6C50
void UNITS_SetYForStaticUnit(UNIT*, int);   // 0x00000001409F6DB0
int sub_00000001409F7610(void*);   // 0x00000001409F7610
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void* sub_0000000140A04A10(void*);   // 0x0000000140A04A10
void* sub_0000000140A04A20(void*);   // 0x0000000140A04A20
void* sub_0000000140A04EC0(void*);   // 0x0000000140A04EC0
void sub_0000000140A05270(void*);   // 0x0000000140A05270
void sub_0000000140A052F0(void*);   // 0x0000000140A052F0
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void sub_0000000140A09BB0(void*, void*);   // 0x0000000140A09BB0
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
unsigned short ItemGetMagicSuffix(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
void ItemSetOwnerGUID(UNIT*, int);   // 0x0000000140A40C90
int ITEMS_CheckType(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
bool ITEMS_GetComponent(UNIT*);   // 0x0000000140A41F50
void ITEMS_GetDimensions(void*, void*, void*, const char*, int);   // 0x0000000140A42040
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A42F90(UNIT*, int);   // 0x0000000140A42F90
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
int sub_0000000140A45320(void*, int);   // 0x0000000140A45320
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int sub_0000000140A45500(UNIT*, UNIT*);   // 0x0000000140A45500
int sub_0000000140A455E0(void*, short, int);   // 0x0000000140A455E0
int ITEMS_CheckIfUseable(UNIT*);   // 0x0000000140A457A0
int ITEMS_GetAmmoType(void*);   // 0x0000000140A45EE0
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
unsigned char ITEMS_GetStorePage(UNIT*);   // 0x0000000140A462C0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
unsigned short sub_0000000140A48A40(void*);   // 0x0000000140A48A40
int ITEMS_Is1Or2Handed(UNIT*, UNIT*, unsigned char);   // 0x0000000140A48E60
void* ITEMS_GetColor(void*, void*, void*, int);   // 0x0000000140A49020
int ItemsCanStack(UNIT*, UNIT*);   // 0x0000000140A49F20
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
int sub_0000000140A756A0(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A756A0
int sub_0000000140A75770(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A75770
int sub_0000000140A75840(void*, void*, void*, void*, unsigned char, unsigned char);   // 0x0000000140A75840
void* sub_0000000140A7AD70(void*, void*);   // 0x0000000140A7AD70
void sub_0000000140A7ADE0(void*, void*);   // 0x0000000140A7ADE0
void sub_0000000140A7AE70(void*, void*);   // 0x0000000140A7AE70
void sub_0000000140A7AF30(void*, void*);   // 0x0000000140A7AF30
void sub_0000000140A7AFC0(void*, void*);   // 0x0000000140A7AFC0
void* sub_0000000140A7B0A0(void*);   // 0x0000000140A7B0A0
void* sub_0000000140A7B210(void*, void*);   // 0x0000000140A7B210
void sub_0000000140A7B330(void*, void*, unsigned char);   // 0x0000000140A7B330
void* sub_0000000140A7B4A0(void*);   // 0x0000000140A7B4A0
void* sub_0000000140A7B4C0(void*, void*);   // 0x0000000140A7B4C0
void* sub_0000000140A7B540(void*);   // 0x0000000140A7B540
void* sub_0000000140A7B560(void*);   // 0x0000000140A7B560
void* sub_0000000140A7B5E0(void*, void*, void*);   // 0x0000000140A7B5E0
void D2BeltSlotsStrc(void*);   // 0x0000000140A7B7D0
void* sub_0000000140A7B820(void*);   // 0x0000000140A7B820
void sub_0000000140A7B880(void*);   // 0x0000000140A7B880
void* sub_0000000140A7B8F0(void*, void*);   // 0x0000000140A7B8F0
bool sub_0000000140A7B960(void*);   // 0x0000000140A7B960
void sub_0000000140A7FDC0(void*);   // 0x0000000140A7FDC0
void sub_0000000140A800F0(void*, void*);   // 0x0000000140A800F0
void sub_0000000140A80220(void*, void*);   // 0x0000000140A80220
void sub_0000000140A803F0(void*, void*);   // 0x0000000140A803F0
void* sub_0000000140A80510(void*);   // 0x0000000140A80510
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070
int COMPOSIT_GetWeaponClassId(UNIT*, void*, int*, int, int);   // 0x0000000140AEEEB0
int COMPOSIT_IsArmorComponent(unsigned char);   // 0x0000000140AEF020
int sub_0000000140AEF0E0(unsigned char, Object_140AEF0E0*);   // 0x0000000140AEF0E0
void* sub_0000000140B09ED0(unsigned char, int);   // 0x0000000140B09ED0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
void sub_0000000140B10880(unsigned char, int, int, void*);   // 0x0000000140B10880
void sub_0000000140B10940(unsigned char, int, short*);   // 0x0000000140B10940
void sub_0000000140B109D0(unsigned char, int, int*);   // 0x0000000140B109D0
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000141A00430();   // 0x0000000141A00430
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
void strcat(void*, void*);   // 0x0000000143ACF5C0
int sub_0000000143C65B80();   // 0x0000000143C65B80
