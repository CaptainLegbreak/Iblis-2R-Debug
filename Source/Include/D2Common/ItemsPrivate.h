#pragma once
// What the files of D2Common/Items share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Code;
struct D2AssertSite;
struct D2InventoryStrc;
struct D2ItemKindFlagsStrc;
struct D2ItemTypesTxt;
struct D2ItemsTxt;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StringStrc;
struct D2UniqueItemsTxt;
struct D2UnitStrc;
struct D2Value_140A5FCA0;
struct ItemModifier;
struct Object_140420460;
struct Object_140914E60;
struct Object_1409156D0_2;
struct Object_140A40AB0;
struct Object_140A40BB0;
struct Object_140A41AB0;
struct Object_140A423C0;
struct Object_140A43490;
struct Object_140A448A0;
struct Object_140A49020_5;
struct Object_140A4AE40;
struct Object_140A4B3E0_1;
struct Object_140A4D110_3;
struct Object_140A4D110_5;
struct Object_140A4D110_6;
struct Object_140A50290_1;
struct Object_140A7FFC0;
struct Object_140B1AC30;
struct Object_140B1AC30_1;
struct Object_140B1AC30_2;
struct Object_140B1AC30_3;
struct Object_140B1B6F0;
struct Object_140B1B7D0;
struct Object_140B1B990;
struct Object_140B20A30;
struct Object_140B20B80;
struct Object_140B20CC0;
struct Object_140B20E20;
struct Object_140B20F70;
struct Object_140B213B0;
struct Object_140B217E0;
struct Object_140B21CB0;
struct Object_140B21DD0;
struct Object_140B21F40;
struct Object_140B22070;
struct Object_140B22240;
struct Object_140B22470;
struct Object_140B22700;
struct Object_140B22B30;
struct Object_140B22E50;
struct Object_140B22FE0;
struct Object_140B23170;
struct Object_140B234A0;
struct Object_140B235C0;
struct Object_140B236E0;
struct Object_140B23800;
struct Object_140B23920;
struct Object_140B24210;
struct Object_140B26C80_1;
struct Object_140B278E0;
struct Object_140B27A90;
struct Object_140B27BB0;
struct Object_140B27BB0_1;
struct Object_140B29820;
struct Object_140B299E0;
struct Object_140B29A80_1;
struct Object_140B29D00;
struct Object_140B29D00_3;
struct Object_140B29D00_6;
struct Object_140B29DE0;
struct Object_140B2A000;
struct Object_1419F3B90;
struct Registry_1409A3300;

// ItemMods.cpp
int sub_0000000140B1A600(UNIT* hItem, int nSkill, int nLevel, int* pArg4, D2StatListStrc** pArg5);   // 0x0000000140B1A600
int sub_0000000140B1A8E0(UNIT* hItem, int nArg2, int nArg3, int nArg4);   // 0x0000000140B1A8E0
void sub_0000000140B1AB80(int nArg1, int* pArg2, int* pArg3);   // 0x0000000140B1AB80
int sub_0000000140B1ABC0(int nArg1, int nArg2);   // 0x0000000140B1ABC0
void ITEMMODS_DecodeChanceSkill(int nArg1, int* pArg2, int* pArg3, int* pArg4);   // 0x0000000140B1ABE0
void sub_0000000140B1AC30(int nArg1, Object_140B1AC30* pArg2, Object_140B1AC30_1* pArg3, Object_140B1AC30_2* pArg4, Object_140B1AC30_3* pArg5);   // 0x0000000140B1AC30
int sub_0000000140B1ACA0(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6);   // 0x0000000140B1ACA0
int sub_0000000140B1ADF0(int nArg1, int nArg2, int nArg3);   // 0x0000000140B1ADF0
void sub_0000000140B1AE20(int nArg1, int* pePlayer, int* pnTab, int* pnLevel);   // 0x0000000140B1AE20
int sub_0000000140B1AED0(int nArg1, int nArg2, int nArg3);   // 0x0000000140B1AED0
void sub_0000000140B1AF00(int nArg1, void* pArg2, void* hItem, void* pMods, int nArg5, int nArg6);   // 0x0000000140B1AF00
void sub_0000000140B1B580(void* pArg1, UNIT* pArg2);   // 0x0000000140B1B580
unsigned char sub_0000000140B1B6F0(unsigned char nArg1, int nArg2, Object_140B1B6F0* pArg3);   // 0x0000000140B1B6F0
int ITEMMODS_CanItemHaveMagicAffix(UNIT* pArg1, Object_140B1B7D0* pArg2);   // 0x0000000140B1B7D0
int sub_0000000140B1B990(UNIT* pArg1, Object_140B1B990* pArg2);   // 0x0000000140B1B990
int sub_0000000140B1BAC0(UNIT* hItem, const D2ItemKindFlagsStrc* ptFlags);   // 0x0000000140B1BAC0
bool ITEMMODSIsMagicProperty(void* pArg1);   // 0x0000000140B1BCE0
bool ITEMMODSIsPropertyGroup(void* pArg1);   // 0x0000000140B1BD20
bool sub_0000000140B1BD60(short* pArg1);   // 0x0000000140B1BD60
bool sub_0000000140B1BDA0(short* pArg1);   // 0x0000000140B1BDA0
int sub_0000000140B1BDE0(unsigned char nArg1, void* pArg2, UNIT* pArg3, void* pArg4, int nArg5, int* ptProperty);   // 0x0000000140B1BDE0
void sub_0000000140B1C070(int nArg1, void* pArg2, UNIT* hItem, void* pArg4, int nArg5, int nArg6, void* ptProperty, int nArg8, int nArg9, void* pArg10);   // 0x0000000140B1C070
int sub_0000000140B1C240(UNIT* pArg1, void* pArg2, int nArg3);   // 0x0000000140B1C240
void sub_0000000140B1C400(UNIT* hItem);   // 0x0000000140B1C400
void sub_0000000140B1C5C0(UNIT* pArg1);   // 0x0000000140B1C5C0
void sub_0000000140B1C6B0(UNIT* pArg1, void* pArg2, int nArg3);   // 0x0000000140B1C6B0
int sub_0000000140B1C740(unsigned char nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140B1C740
void sub_0000000140B1C8A0(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B1C8A0
void sub_0000000140B20650(unsigned char nArg1, void* pArg2, void* pArg3);   // 0x0000000140B20650
int ITEMMODS_RollRandomValueInRange(void* pArg1, int nArg2, int nArg3);   // 0x0000000140B206D0
int ITEMMODS_PropertyFunc01(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20A30* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B20A30
int ITEMMODS_PropertyFunc02(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20B80* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B20B80
int ITEMMODS_PropertyFunc03(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20CC0* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B20CC0
int ITEMMODS_PropertyFunc04(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20E20* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B20E20
int ITEMMODS_PropertyFunc05(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20F70* ptProperty, int nArg6, void*, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B20F70
int ITEMMODS_PropertyFunc06(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B213B0* ptProperty, int nArg6, void*, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B213B0
int ITEMMODS_PropertyFunc07(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B217E0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B217E0
int ITEMMODS_PropertyFunc08(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B21CB0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B21CB0
int ITEMMODS_PropertyFunc09(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B21DD0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B21DD0
int ITEMMODS_PropertyFunc24(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B21F40* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B21F40
int ITEMMODS_PropertyFunc10(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22070* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B22070
int ITEMMODS_PropertyFunc11(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22240* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B22240
int ITEMMODS_PropertyFunc14(unsigned char nArg1, int nArg2, void* pArg3, UNIT* hItem, Object_140B22470* ptProperty, void* pArg6, void* pArg7, void* pArg8, int nArg9);   // 0x0000000140B22470
int ITEMMODS_PropertyFunc19(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22700* ptProperty, void*, short nArg7, void*, int nArg9, int nArg10, int nArg11);   // 0x0000000140B22700
int ITEMMODS_PropertyFunc18(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22B30* ptProperty, void* pArg6, short nArg7, void* pArg8, int nArg9, int nArg10, int nArg11);   // 0x0000000140B22B30
int ITEMMODS_PropertyFunc15(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22E50* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B22E50
int ITEMMODS_PropertyFunc16(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22FE0* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B22FE0
int ITEMMODS_PropertyFunc17(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23170* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B23170
int ITEMMODS_PropertyFunc20(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, void* ptProperty, void* pArg6, void* pArg7, void* pArg8, void* pArg9, int nArg10, int nArg11);   // 0x0000000140B23350
int ITEMMODS_PropertyFunc21(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B234A0* ptProperty, int nArg6, unsigned short nArg7, unsigned short nArg8, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B234A0
int ITEMMODS_PropertyFunc36(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B235C0* ptProperty, int nArg6, unsigned short nArg7, short nArg8, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B235C0
int ITEMMODS_PropertyFunc22(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B236E0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B236E0
int ITEMMODS_PropertyFunc12(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23800* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B23800
int ITEMMODS_PropertyFunc13(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23920* pArg5, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12);   // 0x0000000140B23920
int ITEMMODS_PropertyFunc23(unsigned char nArg1, int nArg2, void* pArg3, UNIT* hItem, void* ptProperty);   // 0x0000000140B23AD0
int sub_0000000140B24210(Object_140B24210* pArg1, void* pArg2);   // 0x0000000140B24210
void sub_0000000140B26C80(Object_140B26C80_1* pArg1);   // 0x0000000140B26C80
void* sub_0000000140B278E0(Object_140B278E0* pArg1, Object_140B278E0* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140B278E0
void* sub_0000000140B27A90(Object_140B27A90* pArg1);   // 0x0000000140B27A90
bool sub_0000000140B27BB0(Object_140B27BB0* pArg1, Object_140B27BB0_1* pArg2);   // 0x0000000140B27BB0
int sub_0000000140B297E0(void* pArg1, void* pArg2);   // 0x0000000140B297E0
int sub_0000000140B29820(Object_140B29820* pArg1, void* pArg2);   // 0x0000000140B29820
int DataTablesGetNumMagicProperties(unsigned char nArg1);   // 0x0000000140B299A0
int sub_0000000140B299E0(Object_140B299E0* pArg1);   // 0x0000000140B299E0
void* sub_0000000140B29A20(void* pArg1, int nArg2, void* pArg3);   // 0x0000000140B29A20
void* sub_0000000140B29A80(Object_140B29A80_1* pArg1, int nArg2, void* pArg3);   // 0x0000000140B29A80
void sub_0000000140B29CA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140B29CA0
void sub_0000000140B29D00(Object_140B29D00* pArg1, Object_140B29D00_3* pArg2, Object_140B29D00_6* pArg3, void* pArg4);   // 0x0000000140B29D00
void sub_0000000140B29DE0(void* pArg1, Object_140B29DE0* pArg2, void* pArg3, void* pArg4);   // 0x0000000140B29DE0
void sub_0000000140B2A000(Object_140B2A000* pArg1);   // 0x0000000140B2A000

// Items.cpp
void sub_0000000140A3EF00(UNIT* hItem);   // 0x0000000140A3EF00
void ITEMSDataChronicleInit(void* hItem);   // 0x0000000140A3EFC0
void ItemDataFree(UNIT* hItem);   // 0x0000000140A3F100
void sub_0000000140A3F1F0(UNIT* hItem);   // 0x0000000140A3F1F0
void sub_0000000140A3F2E0(UNIT* pArg1);   // 0x0000000140A3F2E0
unsigned char ItemGetBodyLoc(UNIT* hItem);   // 0x0000000140A3F330
void ItemSetBodyLoc(UNIT* hItem, unsigned char nArg2);   // 0x0000000140A3F3F0
D2SeedStrc* ITEMS_GetItemSeed(UNIT* hItem);   // 0x0000000140A3F4C0
void ItemSeedInit(UNIT* hItem);   // 0x0000000140A3F580
int ItemGetModSeed(UNIT* hItem);   // 0x0000000140A3F650
void ItemSetModSeed(UNIT* hItem, unsigned int nArg2);   // 0x0000000140A3F710
int ItemGetQuality(UNIT* hItem);   // 0x0000000140A3F7E0
void ItemSetQuality(UNIT* hItem, int nArg2);   // 0x0000000140A3F8B0
unsigned short ItemGetAutoAffix(UNIT* hItem);   // 0x0000000140A3F980
void ItemSetAutoAffix(UNIT* hItem, unsigned short nArg2);   // 0x0000000140A3FA40
unsigned short ItemGetMagicPrefix(UNIT* hItem, int nArg2);   // 0x0000000140A3FB10
void ItemSetMagicPrefix(UNIT* hItem, short nArg2, int nArg3);   // 0x0000000140A3FBE0
unsigned short ItemGetMagicSuffix(UNIT* hItem, int nArg2);   // 0x0000000140A3FCB0
void ItemSetMagicSuffix(UNIT* hItem, short nArg2, int nArg3);   // 0x0000000140A3FD80
unsigned short ItemGetRarePrefix(UNIT* hItem);   // 0x0000000140A3FE50
void ItemSetRarePrefix(UNIT* hItem, unsigned short nArg2);   // 0x0000000140A3FF10
unsigned short ItemGetRareSuffix(UNIT* hItem);   // 0x0000000140A3FFE0
void ItemSetRareSuffix(UNIT* hItem, unsigned short nArg2);   // 0x0000000140A400A0
int ITEMSDataTestFlagsDebug(UNIT* hItem, int nArg2, int nArg3, void* pArg4);   // 0x0000000140A40170
void ItemSetFlags(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140A40250
int ITEMSDataGetFlags(UNIT* hItem);   // 0x0000000140A40370
int ItemTestFlag(UNIT* hItem, int nArg2);   // 0x0000000140A40430
void ItemSetCommandFlags(void* pArg1, int nArg2, int nArg3);   // 0x0000000140A40500
int ItemGetCommandFlags(UNIT* hItem);   // 0x0000000140A40620
bool sub_0000000140A406E0(void* pArg1);   // 0x0000000140A406E0
bool sub_0000000140A40730(void* pArg1);   // 0x0000000140A40730
int ItemGetItemLevel(UNIT* pArg1);   // 0x0000000140A407B0
void ItemSetItemLevel(UNIT* hItem, int nArg2);   // 0x0000000140A40850
int ItemGetFileIndex(UNIT* hItem);   // 0x0000000140A40920
void ITEMS_SetItemRow(UNIT* hItem, int nArg2);   // 0x0000000140A409E0
unsigned char ItemGetGUID(UNIT* hItem, Object_140A40AB0* pArg2);   // 0x0000000140A40AB0
void ItemSetGUID(UNIT* hItem, Object_140A40BB0* pArg2);   // 0x0000000140A40BB0
void ItemSetOwnerGUID(UNIT* hItem, int nArg2);   // 0x0000000140A40C90
int ItemGetOwnerGUID(UNIT* hItem);   // 0x0000000140A40D60
int ITEMS_CheckItemTypeIdByItemId(unsigned char ver, int nArg2, int nItemType);   // 0x0000000140A40E20
int ITEMS_CheckType(unsigned char ver, int nType, int nItemType);   // 0x0000000140A41060
int ITEMSIsA(UNIT* hItem, int nArg2);   // 0x0000000140A411A0
int sub_0000000140A413F0(UNIT* hItem);   // 0x0000000140A413F0
int sub_0000000140A414E0(unsigned char nArg1, int nArg2);   // 0x0000000140A414E0
int sub_0000000140A41570(UNIT* hItem);   // 0x0000000140A41570
int ITEMS_GetClassOfClassSpecificItem(UNIT* hItem);   // 0x0000000140A41670
int sub_0000000140A41790(unsigned char nArg1, int nArg2);   // 0x0000000140A41790
int sub_0000000140A41860(UNIT* hItem);   // 0x0000000140A41860
int sub_0000000140A41910(UNIT* hItem);   // 0x0000000140A41910
int sub_0000000140A419F0(UNIT* hItem);   // 0x0000000140A419F0
int sub_0000000140A41AB0(Object_140A41AB0* ptItemStats);   // 0x0000000140A41AB0
int ITEMS_GetWeaponClassCode(UNIT* hItem);   // 0x0000000140A41B50
int ITEMS_Get2HandWeaponClassCode(UNIT* hItem);   // 0x0000000140A41C40
int UnitGetItemCode(UNIT* hItem);   // 0x0000000140A41D30
int ITEMS_GetAltGfx(UNIT* hItem);   // 0x0000000140A41E30
bool ITEMS_GetComponent(UNIT* hItem);   // 0x0000000140A41F50
void ITEMS_GetDimensions(UNIT* hItem, unsigned char* pArg2, unsigned char* pArg3, const char* pArg4, int pArg5);   // 0x0000000140A42040
void sub_0000000140A42160(UNIT* hItem, unsigned char* pArg2, unsigned char* pArg3);   // 0x0000000140A42160
int sub_0000000140A42250_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType);   // 0x0000000140A42250
int ITEMS_CheckIfThrowable(UNIT* hItem);   // 0x0000000140A42290
unsigned char sub_0000000140A42330(unsigned char nArg1, unsigned char nArg2);   // 0x0000000140A42330
bool sub_0000000140A42380(unsigned char nArg1, int nArg2);   // 0x0000000140A42380
bool sub_0000000140A423C0(unsigned char nArg1, Object_140A423C0* ptItemStats);   // 0x0000000140A423C0
bool sub_0000000140A424D0(void* hItem);   // 0x0000000140A424D0
int sub_0000000140A42560(unsigned char nArg1, void* pArg2);   // 0x0000000140A42560
int ITEMS_GetItemTypeFromItemId(unsigned char nArg1, int nArg2);   // 0x0000000140A425A0
int ITEMSGetType(UNIT* hItem);   // 0x0000000140A42620
int sub_0000000140A426B0(UNIT* pArg1);   // 0x0000000140A426B0
bool ITEMS_GetItemQlvl(UNIT* hItem);   // 0x0000000140A42740
void sub_0000000140A42850(int* pArg1, int nArg2, int nArg3);   // 0x0000000140A42850
int sub_0000000140A428C0(void* pArg1, void* pArg2);   // 0x0000000140A428C0
int sub_0000000140A42910(UNIT* hItem, UNIT* pArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6, int nArg7);   // 0x0000000140A42910
int sub_0000000140A42F60(void* pArg1, void* pArg2);   // 0x0000000140A42F60
int sub_0000000140A42F90(UNIT* pArg1, int nArg2);   // 0x0000000140A42F90
int sub_0000000140A43060(UNIT* hUnit, UNIT* hItem, int* pArg3, int nArg4);   // 0x0000000140A43060
int sub_0000000140A43490(void* hUnit, void* hItem, Object_140A43490* pArg3, int nArg4, int nArg5);   // 0x0000000140A43490
int ITEMS_GetMissileType(UNIT* hItem);   // 0x0000000140A43BA0
unsigned char sub_0000000140A43C60(UNIT* hItem);   // 0x0000000140A43C60
unsigned char ItemGetInvPage(UNIT* hItem);   // 0x0000000140A43D20
void ItemSetInvPage(UNIT* hItem, unsigned char nArg2);   // 0x0000000140A43DE0
int ItemGetSavedBodyLoc(UNIT* hItem);   // 0x0000000140A43EB0
void ItemSetSavedBodyLoc(UNIT* hItem, int nArg2);   // 0x0000000140A43F70
unsigned char ItemGetItemCell(UNIT* hItem);   // 0x0000000140A44040
void ItemSetItemCell(UNIT* hItem, unsigned char nArg2);   // 0x0000000140A44100
void* ItemGetPlayerNamePtr(UNIT* hItem);   // 0x0000000140A441D0
void ItemSetPlayerName(UNIT* hItem, void* pArg2);   // 0x0000000140A44290
unsigned char ItemGetEarLevel(UNIT* hItem);   // 0x0000000140A44360
int sub_0000000140A44420(void* pArg1);   // 0x0000000140A44420
void ItemSetEarLevel(UNIT* hItem, unsigned char nArg2);   // 0x0000000140A44550
unsigned char ItemGetInvGfxIndex(UNIT* hItem);   // 0x0000000140A44620
void sub_0000000140A446E0(UNIT* pArg1, unsigned short nArg2);   // 0x0000000140A446E0
unsigned short sub_0000000140A447C0(UNIT* pArg1);   // 0x0000000140A447C0
void sub_0000000140A448A0(UNIT* pArg1, Object_140A448A0* pArg2);   // 0x0000000140A448A0
void* sub_0000000140A44980(void* pArg1, UNIT* pArg2);   // 0x0000000140A44980
void* sub_0000000140A44A90(UNIT* pArg1);   // 0x0000000140A44A90
void sub_0000000140A44B70(UNIT* pArg1, void* pArg2, int nArg3);   // 0x0000000140A44B70
void* ItemGetChronicleData(UNIT* hUnit);   // 0x0000000140A44C70
void ItemSetChronicleData(UNIT* hUnit, void* pArg2);   // 0x0000000140A44CD0
bool sub_0000000140A44D40(void* pArg1);   // 0x0000000140A44D40
bool ItemGetAdvancedStashStackSize(UNIT* pArg1);   // 0x0000000140A44E00
void ItemSetAdvancedStashStackSize(UNIT* pArg1, unsigned char nArg2);   // 0x0000000140A44ED0
int ITEMS_CheckWeaponIfTwoHanded(void* pArg1);   // 0x0000000140A44FB0
int ITEMS_CheckIfStackable(UNIT* hItem);   // 0x0000000140A45060
bool sub_0000000140A45150(unsigned char* pArg1);   // 0x0000000140A45150
bool sub_0000000140A451B0(unsigned char* pArg1);   // 0x0000000140A451B0
bool sub_0000000140A45200(void* pArg1);   // 0x0000000140A45200
bool sub_0000000140A45250(void* pArg1);   // 0x0000000140A45250
int ITEMS_CheckWeaponClassByItemId(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140A452A0
int sub_0000000140A45320(UNIT* hItem, int nArg2);   // 0x0000000140A45320
bool sub_0000000140A453D0(unsigned char nArg1, int nArg2);   // 0x0000000140A453D0
int ITEMSIsBeltable(UNIT* hItem);   // 0x0000000140A45440
int sub_0000000140A45500(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140A45500
int sub_0000000140A455E0(void* pArg1, short nArg2, int nArg3);   // 0x0000000140A455E0
int ITEMS_CheckIfAutoBeltable(void* pArg1, UNIT* hItem);   // 0x0000000140A45680
int ITEMS_CheckIfUseable(UNIT* pArg1);   // 0x0000000140A457A0
int ITEMS_GetUniqueColumnFromItemsTxt(UNIT* hItem);   // 0x0000000140A45860
int ITEMS_IsQuestItem(UNIT* hItem);   // 0x0000000140A45950
int sub_0000000140A45A40(unsigned char nArg1, int nArg2);   // 0x0000000140A45A40
int sub_0000000140A45AB0(unsigned char nArg1, int nArg2);   // 0x0000000140A45AB0
int sub_0000000140A45B20(unsigned char nArg1, int nArg2);   // 0x0000000140A45B20
int sub_0000000140A45B90(unsigned char nArg1, int nArg2);   // 0x0000000140A45B90
int sub_0000000140A45C20(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140A45C20
void ItemSetInvGfxIndex(UNIT* hItem, unsigned char nArg2);   // 0x0000000140A45C70
int ITEMS_IsRepairable(UNIT* hItem);   // 0x0000000140A45D40
int sub_0000000140A45EA0(unsigned char nArg1, int nArg2);   // 0x0000000140A45EA0
int ITEMS_GetAmmoType(UNIT* hItem);   // 0x0000000140A45EE0
int sub_0000000140A45F80(unsigned char nArg1, int nArg2);   // 0x0000000140A45F80
int sub_0000000140A46060_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType);   // 0x0000000140A46060
int ITEMS_GetReload(UNIT* hItem);   // 0x0000000140A46140
int sub_0000000140A46200(UNIT* hItem);   // 0x0000000140A46200
unsigned char ITEMS_GetStorePage(UNIT* hItem);   // 0x0000000140A462C0
bool ITEMS_GetVarInvGfxCount(UNIT* hItem);   // 0x0000000140A46390
void* sub_0000000140A46450(void* pArg1, int nArg2);   // 0x0000000140A46450
bool sub_0000000140A465C0(unsigned char nArg1, short nArg2, unsigned char nArg3);   // 0x0000000140A465C0
int ITEMS_CanBeRare(UNIT* hItem);   // 0x0000000140A46670
int ITEMS_CanBeMagic(UNIT* hItem);   // 0x0000000140A46730
int ITEMS_CanBeNormal(UNIT* hItem);   // 0x0000000140A467F0
int ITEMS_GetMaxStack(unsigned char nArg1, int nArg2);   // 0x0000000140A468B0
int ITEMSGetMaxStack(UNIT* hItem);   // 0x0000000140A46920
int ITEMS_GetMinStackFromItemId(unsigned char nArg1, int nArg2);   // 0x0000000140A46A20
int ITEMS_GetMinStack(UNIT* hItem);   // 0x0000000140A46A90
int sub_0000000140A46B40(unsigned char nArg1, int nArg2);   // 0x0000000140A46B40
int ITEMS_GetSpawnStack(UNIT* hItem);   // 0x0000000140A46BB0
int sub_0000000140A46C70(UNIT* hItem);   // 0x0000000140A46C70
int sub_0000000140A46D60(UNIT* hItem);   // 0x0000000140A46D60
bool ITEMS_GetDurWarnCount(UNIT* hItem);   // 0x0000000140A46ED0
bool ITEMS_GetQtyWarnCount(UNIT* hItem);   // 0x0000000140A46FC0
unsigned short ITEMS_GetStrengthBonus(UNIT* hItem);   // 0x0000000140A470B0
unsigned short ITEMS_GetDexBonus(UNIT* hItem);   // 0x0000000140A471C0
int ITEMS_CheckIfSocketableByItemId(unsigned char nArg1, int nArg2);   // 0x0000000140A472D0
int ITEMS_CheckIfSocketable(UNIT* hItem);   // 0x0000000140A47350
int ITEMS_HasDurability(UNIT* hItem);   // 0x0000000140A47440
int ITEMS_GetStaffMods(UNIT* hItem);   // 0x0000000140A47580
unsigned char ITEMS_GetAllowedGemSocketsFromItemId(unsigned char nArg1, int nArg2);   // 0x0000000140A47660
unsigned char ITEMS_GetMaxSockets(UNIT* hItem);   // 0x0000000140A476E0
int sub_0000000140A47870(UNIT* pArg1);   // 0x0000000140A47870
int ITEMS_GetSockets(UNIT* hItem);   // 0x0000000140A47920
void ITEMS_AddSockets(UNIT* hItem, int nArg2);   // 0x0000000140A479B0
void ITEMS_SetSockets(UNIT* hItem, int nArg2);   // 0x0000000140A47CB0
int sub_0000000140A47E50(unsigned char nArg1, int nArg2);   // 0x0000000140A47E50
int ITEMS_GetGemApplyTypeFromItemId(UNIT* hItem);   // 0x0000000140A47EC0
int sub_0000000140A47F70(UNIT* pArg1);   // 0x0000000140A47F70
unsigned char sub_0000000140A47FA0(UNIT* pArg1);   // 0x0000000140A47FA0
bool sub_0000000140A48060(void* pArg1);   // 0x0000000140A48060
bool sub_0000000140A48100(UNIT* pArg1, int nArg2);   // 0x0000000140A48100
unsigned char sub_0000000140A481F0(UNIT* pArg1, int nArg2, void* pArg3);   // 0x0000000140A481F0
bool sub_0000000140A482B0(UNIT* pArg1, void* pArg2, int nArg3);   // 0x0000000140A482B0
bool sub_0000000140A48500(D2UniqueItemsTxt* hItem, D2UniqueItemsTxt* hOtherItem);   // 0x0000000140A48500
void* ITEMS_GetRunesTxtRecordFromItem(void* pArg1);   // 0x0000000140A485B0
void* sub_0000000140A489D0(UNIT* pArg1);   // 0x0000000140A489D0
unsigned short sub_0000000140A48A40(UNIT* pArg1);   // 0x0000000140A48A40
unsigned short ITEMS_GetWeaponClassId(unsigned char nArg1, int nArg2);   // 0x0000000140A48A90
int ITEMS_GetTransmogrifyFromItemId(unsigned char nArg1, int nArg2);   // 0x0000000140A48B40
int ITEMS_GetTransmogrify(UNIT* hItem);   // 0x0000000140A48BC0
int ITEMS_IsMagSetRarUniCrfOrTmp(void* pArg1);   // 0x0000000140A48C70
int ITEMS_IsNotQuestItem(UNIT* pArg1);   // 0x0000000140A48CF0
bool ITEMS_GetHitClassFromItem(UNIT* hItem);   // 0x0000000140A48D70
int ITEMS_Is1Or2Handed(UNIT* hUnit, UNIT* hItem, unsigned char nArg3);   // 0x0000000140A48E60
void* ITEMS_GetColor(void* pArg1, void* pArg2, Object_140A49020_5* pArg3, int nArg4);   // 0x0000000140A49020
void* sub_0000000140A499D0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A499D0
void* sub_0000000140A49AF0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A49AF0
void* sub_0000000140A49B30(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A49B30
int sub_0000000140A49B70(UNIT* pArg1);   // 0x0000000140A49B70
int sub_0000000140A49CD0(void* pArg1);   // 0x0000000140A49CD0
int sub_0000000140A49E00(UNIT* pArg1);   // 0x0000000140A49E00
int ItemsCanStack(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140A49F20
int ITEMS_CanItemBeUsedForThrowSkill(UNIT* pArg1);   // 0x0000000140A4A1A0
int ITEMS_GetSetItemsMask(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140A4A230
int ITEMS_CanBeEquipped(void* pArg1);   // 0x0000000140A4A4B0
int sub_0000000140A4A520(void* pArg1, void* pArg2);   // 0x0000000140A4A520
bool sub_0000000140A4A5C0(void* pArg1, int nArg2);   // 0x0000000140A4A5C0
int sub_0000000140A4A610(UNIT* pArg1, int nArg2);   // 0x0000000140A4A610
int sub_0000000140A4A6C0(UNIT* pArg1, int nArg2);   // 0x0000000140A4A6C0
unsigned short ItemGetVersion(UNIT* hItem);   // 0x0000000140A4A770
void ItemSetVersion(UNIT* hItem, unsigned short nArg2);   // 0x0000000140A4A830
int ITEMS_GetWeaponAttackSpeed(void* hControlUnit, void* pArg2);   // 0x0000000140A4AB30
int ITEMS_HasUsedCharges(void* pArg1, Object_140A4AE40* pArg2);   // 0x0000000140A4AE40
int ITEMS_IsEthereal(void* pArg1);   // 0x0000000140A4AF40
int sub_0000000140A4AF70(UNIT* hItem);   // 0x0000000140A4AF70
int sub_0000000140A4B040(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140A4B040
void sub_0000000140A4B0C0(const unsigned char* pGuid, D2StringStrc* pString);   // 0x0000000140A4B0C0
int sub_0000000140A4B2F0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7);   // 0x0000000140A4B2F0
int sub_0000000140A4B390(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5);   // 0x0000000140A4B390
int ITEMS_GetCompactItemDataFromBitstream(unsigned char nArg1, void* pArg2, long long nArg3, int nArg4, Object_140A4B3E0_1* pArg5, unsigned int nArg6);   // 0x0000000140A4B3E0
int ITEMS_DecodeItemFromBitstream(UNIT* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5, unsigned int nArg6, int* pArg7);   // 0x0000000140A4B6B0
unsigned char sub_0000000140A4B940(unsigned char nArg1, ItemModifier nArg2, int nArg3);   // 0x0000000140A4B940
int sub_0000000140A4BAB0(unsigned char nArg1, Code nArg2);   // 0x0000000140A4BAB0
bool sub_0000000140A4BE20(void* pArg1);   // 0x0000000140A4BE20
bool sub_0000000140A4BE60(void* pArg1);   // 0x0000000140A4BE60
int sub_0000000140A4CEE0(void* pArg1, int nArg2);   // 0x0000000140A4CEE0
void sub_0000000140A4D110(void* pArg1, Object_140A4D110_3* pArg2, Object_140A4D110_5* pArg3, Object_140A4D110_6* pArg4, int nArg5);   // 0x0000000140A4D110
int sub_0000000140A4E250(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140A4E250
int sub_0000000140A50050(UNIT* pArg1, void* pArg2);   // 0x0000000140A50050
void* sub_0000000140A50290(Object_140A50290_1* pArg1, unsigned char nArg2);   // 0x0000000140A50290
void* sub_0000000140A5EF10(int* pArg1, int* pArg2, void* pArg3);   // 0x0000000140A5EF10
bool sub_0000000140A5EFD0(void* pArg1, void* pArg2);   // 0x0000000140A5EFD0
void* sub_0000000140A5F360(void* pArg1);   // 0x0000000140A5F360
void* D2ItemDataStrc_Alloc(void* pArg1);   // 0x0000000140A5F3F0
void* sub_0000000140A5F7A0(void* pArg1, void* pArg2);   // 0x0000000140A5F7A0
void* sub_0000000140A5F9B0(long long* pArg1, long long* pArg2, unsigned int* pArg3);   // 0x0000000140A5F9B0
int sub_0000000140A648C0(unsigned char nArg1, int nArg2);   // 0x0000000140A648C0

// ItemsMagic.cpp
int sub_0000000140B2A730(UNIT* hUnit, UNIT* hItem, int nArg3, int nArg4);   // 0x0000000140B2A730
int sub_0000000140B2A8F0(UNIT* pArg1, int nArg2);   // 0x0000000140B2A8F0
int sub_0000000140B2AB00(UNIT* hUnit, UNIT* pArg2, int nArg3);   // 0x0000000140B2AB00

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140336510(D2StringStrc*, unsigned long long);   // 0x0000000140336510
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_000000014039A1B0(void*);   // 0x000000014039A1B0
bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
void Format(D2StringStrc*, const char*, ...);   // 0x00000001404109E0
void* sub_0000000140411090(void*);   // 0x0000000140411090
void sub_000000014041A880(void*);   // 0x000000014041A880
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_0000000140420FD0(void*);   // 0x0000000140420FD0
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
int sub_0000000140571070(int);   // 0x0000000140571070
int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
int sub_000000014065C780(void*);   // 0x000000014065C780
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void* sub_000000014068A280(void*);   // 0x000000014068A280
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_000000014070C780(void*);   // 0x000000014070C780
void* sub_0000000140727890(void*, void*, void*);   // 0x0000000140727890
bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
void* sub_00000001408B8010(void*, void*);   // 0x00000001408B8010
void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
void* sub_00000001408B8650(void*);   // 0x00000001408B8650
void* sub_00000001408B8670(void*);   // 0x00000001408B8670
void* sub_00000001408ED270(unsigned char, int);   // 0x00000001408ED270
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int StatsGetListWithStateOrFlag(UNIT*, int, int);   // 0x0000000140912D10
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
int StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
void sub_0000000140914FB0(unsigned char, void*, int, int, unsigned short, void*);   // 0x0000000140914FB0
int sub_0000000140915160(unsigned char, void*, int, unsigned short);   // 0x0000000140915160
void StatListAddStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140915220
void sub_0000000140915380(unsigned char, D2StatListStrc*);   // 0x0000000140915380
void* sub_0000000140915440(void*, int);   // 0x0000000140915440
int sub_00000001409154F0(void*, void*, int);   // 0x00000001409154F0
int StatsGetStatsInList(void*, Object_1409156D0_2*, int);   // 0x00000001409156D0
int sub_00000001409159D0(D2UnitStrc*, int, int);   // 0x00000001409159D0
void sub_0000000140915DB0(void*, void*);   // 0x0000000140915DB0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
int sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
void* sub_000000014095E590(unsigned char, int);   // 0x000000014095E590
void* sub_000000014095EBC0(unsigned char);   // 0x000000014095EBC0
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
int sub_000000014095EE40(unsigned char, int);   // 0x000000014095EE40
void* sub_000000014098BDA0(void*, void*);   // 0x000000014098BDA0
void* sub_00000001409A1BF0(void*);   // 0x00000001409A1BF0
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
int StatsGetState(void*, int);   // 0x00000001409D1C80
int SKILLS_GetLevelRequirementForCharges(unsigned char, int);   // 0x00000001409D63C0
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int DataTablesGetNumItemTypes(unsigned char);   // 0x00000001409E5DA0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void UnitSetClassEx(UNIT*, int);   // 0x00000001409F3E90
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
ItemData* ItemGetData(UNIT*);   // 0x00000001409F4C50
void UnitSetItemData(void*, void*);   // 0x00000001409F4CE0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
void sub_00000001409F4DE0(UNIT*, int);   // 0x00000001409F4DE0
void UNITS_SetXForStaticUnit(UNIT*, int);   // 0x00000001409F6C50
void UNITS_SetYForStaticUnit(UNIT*, int);   // 0x00000001409F6DB0
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void sub_0000000140A3EBC0(D2SeedStrc*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
int sub_0000000140A3ED90(void*, int);   // 0x0000000140A3ED90
bool sub_0000000140A3EEB0(void*, unsigned char);   // 0x0000000140A3EEB0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
bool sub_0000000140A51A20(int);   // 0x0000000140A51A20
bool sub_0000000140A5F0C0(D2AssertSite*, const char*, ...);   // 0x0000000140A5F0C0
void sub_0000000140A5F280(void*, void*);   // 0x0000000140A5F280
void sub_0000000140A5F310(void*, void*);   // 0x0000000140A5F310
void sub_0000000140A5F4C0(void*);   // 0x0000000140A5F4C0
void sub_0000000140A5F750(void*, void*);   // 0x0000000140A5F750
D2Value_140A5FCA0&& sub_0000000140A5F790(D2Value_140A5FCA0&);   // 0x0000000140A5F790
void* sub_0000000140A5F950(void*, void*, void*);   // 0x0000000140A5F950
void sub_0000000140A5FA30(void*, void*, void*);   // 0x0000000140A5FA30
void* sub_0000000140A5FAB0(void*, void*);   // 0x0000000140A5FAB0
void* sub_0000000140A5FB10(void*, void*, void*, void*, void*);   // 0x0000000140A5FB10
void* sub_0000000140A5FBB0(void*, void*);   // 0x0000000140A5FBB0
void* sub_0000000140A5FC20(void*, void*);   // 0x0000000140A5FC20
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0
void* sub_0000000140A5FD20(void*);   // 0x0000000140A5FD20
void* sub_0000000140A5FD50(void*, void*);   // 0x0000000140A5FD50
void* sub_0000000140A5FDB0(void*, unsigned char);   // 0x0000000140A5FDB0
void sub_0000000140A5FE40(void*);   // 0x0000000140A5FE40
bool sub_0000000140A5FE80(unsigned char);   // 0x0000000140A5FE80
void* sub_0000000140A64D60(void*);   // 0x0000000140A64D60
void* sub_0000000140A64D70(void*);   // 0x0000000140A64D70
void* sub_0000000140A64D90(void*);   // 0x0000000140A64D90
void* sub_0000000140A64DB0(void*);   // 0x0000000140A64DB0
void* sub_0000000140A64E50(void*);   // 0x0000000140A64E50
void* sub_0000000140A64E70(void*);   // 0x0000000140A64E70
void sub_0000000140A64EC0(void*, void*);   // 0x0000000140A64EC0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORY_GetItemCount(D2InventoryStrc*);   // 0x0000000140A6F700
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void* sub_0000000140A72750(void*, UNIT*);   // 0x0000000140A72750
int ItemRemoveFromInventory(void*, void*, int);   // 0x0000000140A73FE0
int sub_0000000140A75CB0(void*, void*);   // 0x0000000140A75CB0
void sub_0000000140A7FFC0(Object_140A7FFC0*, void*);   // 0x0000000140A7FFC0
void* sub_0000000140A8D180(unsigned char, int);   // 0x0000000140A8D180
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070
int sub_0000000140AED7D0(void*, int, int);   // 0x0000000140AED7D0
void D2Common_10884_COMPOSIT_unk(UNIT*, int, int, int, D2InventoryStrc*, char*, unsigned long long, void*, int, int, unsigned char);   // 0x0000000140AED840
int sub_0000000140B1CD10(void*, int, int);   // 0x0000000140B1CD10
int ITEMMODS_GetSetItemsCountFromMask(int);   // 0x0000000140B20620
bool sub_0000000140B26C50(void*, void*, void*);   // 0x0000000140B26C50
void sub_0000000140B26F90(void*);   // 0x0000000140B26F90
void sub_0000000140B272A0(void*);   // 0x0000000140B272A0
void sub_0000000140B275F0(void*);   // 0x0000000140B275F0
void sub_0000000140B27600(void*);   // 0x0000000140B27600
void sub_0000000140B27610(void*);   // 0x0000000140B27610
void sub_0000000140B27720(void*, void*);   // 0x0000000140B27720
int sub_0000000140B27760(void*);   // 0x0000000140B27760
void* sub_0000000140B27770(void*, void*);   // 0x0000000140B27770
void* sub_0000000140B27830(void*, void*);   // 0x0000000140B27830
void* sub_0000000140B27860(void*, void*);   // 0x0000000140B27860
void* sub_0000000140B278A0(void*, void*, void*);   // 0x0000000140B278A0
void sub_0000000140B27A00(void*);   // 0x0000000140B27A00
void* sub_0000000140B27A30(void*);   // 0x0000000140B27A30
void sub_0000000140B27B50(void*);   // 0x0000000140B27B50
void sub_0000000140B27B70(void*);   // 0x0000000140B27B70
int sub_0000000140B298E0(void*, void*);   // 0x0000000140B298E0
void* sub_0000000140B2A2B0(void*);   // 0x0000000140B2A2B0
void* sub_0000000140B2A2E0(void*);   // 0x0000000140B2A2E0
bool sub_0000000140B2A350(void*);   // 0x0000000140B2A350
bool sub_0000000140B2A390(void*);   // 0x0000000140B2A390
void* sub_0000000140B2A3D0(void*);   // 0x0000000140B2A3D0
void sub_0000000140B2A400(void*, void*);   // 0x0000000140B2A400
void sub_0000000140B2A4E0(void*, void*);   // 0x0000000140B2A4E0
void* sub_0000000140B2A710(void*);   // 0x0000000140B2A710
int sub_0000000140B2A8C0(int);   // 0x0000000140B2A8C0
int sub_0000000140B53100(unsigned char, void*, unsigned int*, int*, unsigned int*);   // 0x0000000140B53100
void sub_0000000140C05050(void*);   // 0x0000000140C05050
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void BITMANIP_Initialize(void*, void*, long long);   // 0x00000001419F3AF0
void* BITMANIP_GetSize(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70
void BITMANIP_GoToNextByte(void*);   // 0x00000001419F40F0
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000141A00430();   // 0x0000000141A00430
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
void* sub_0000000143EAA5B0(int, int);   // 0x0000000143EAA5B0
void* sub_0000000143EAA660(void*, void*);   // 0x0000000143EAA660
