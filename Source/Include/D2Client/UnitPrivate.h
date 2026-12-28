#pragma once
// What the files of D2Client/Unit share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include <intrin.h>
#include "D2R/Records.h"
#include "D2UI/UISystem.h"

enum class GameVersion : unsigned char { Invalid = 0, Classic = 1, First = Classic, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Array_1404B7760;
struct Buffer;
struct D2AnimSeqTxt;
struct D2ClientEntryStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GfxLightStrc;
struct D2HirelingDataStrc;
struct D2InventoryStrc;
struct D2Record1407BC900Strc;
struct D2SettingStrc;
struct D2SuperUniquesTxt;
struct D2UINameStrc;
struct D2UnitStrc;
struct Item_14011C0A0;
struct Object_140356B90;
struct Object_14038C1A0;
struct Object_14039AD60;
struct Object_14039AD60_7;
struct Object_14039B4A0_1;
struct Object_14039EB10;
struct Object_14039F530;
struct Object_14039F580;
struct Object_1403A64E0;
struct Object_1403A64E0_1;
struct Object_1403A72B0;
struct Object_1403A72D0;
struct Object_1403A8960;
struct Object_1403A9470;
struct Object_1403A95A0;
struct Object_1403A95E0;
struct Object_1404760B0;
struct Object_14049C1C0;
struct Object_14049FD50;
struct Object_1404A3D30;
struct Object_1404A9BE0;
struct Object_1404A9F30;
struct Object_1404AA130;
struct Object_1404AA180;
struct Object_1404AA200;
struct Object_1404AA260;
struct Object_1404AA260_1;
struct Object_1404AA420;
struct Object_1404AA9C0;
struct Object_1404AA9C0_1;
struct Object_1404AAA20;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_1404AAEC0;
struct Object_1404AAEC0_1;
struct Object_1404ABDB0;
struct Object_1404ABF50;
struct Object_1404AC1E0;
struct Object_1404AC2A0;
struct Object_1404AC2C0;
struct Object_1404AC6C0;
struct Object_1404ACA50_1;
struct Object_1404B5BD0;
struct Object_1404B5C00;
struct Object_1404B5F50;
struct Object_1404B6200;
struct Object_1404B6200_1;
struct Object_1404B6260;
struct Object_1404B6530;
struct Object_1404B6530_1;
struct Object_1404B6FC0;
struct Object_1404B73B0;
struct Object_1404B7470;
struct Object_1404B7920_1;
struct Object_140520030;
struct Object_140520240;
struct Object_1405F3B40;
struct Object_14060FBD0;
struct Object_140610A60;
struct Object_140610C50_2;
struct Object_140611CB0_1;
struct Object_140615980_2;
struct Object_140615BD0;
struct Object_1406183B0;
struct Object_140618F90;
struct Object_14061AB90;
struct Object_14061BEF0;
struct Object_140637E60;
struct Object_140637ED0;
struct Object_14063A470;
struct Object_14063A5A0;
struct Object_14063A930;
struct Object_14063A930_1;
struct Object_14063B800_1;
struct Object_14063B980;
struct Object_14063B9D0;
struct Object_14063BAB0;
struct Object_14063C170;
struct Object_14063E500;
struct Object_14063E500_1;
struct Object_14063F4C0_Arg3;
struct Object_14063F6D0;
struct Object_14063F6D0_1;
struct Object_1406426B0;
struct Object_14064AAF0;
struct Object_14064AC50;
struct Object_14064AFF0;
struct Object_14064B5D0;
struct Object_14064B780;
struct Object_14064B9D0;
struct Object_14064BCB0;
struct Object_14064C160;
struct Object_14064C790;
struct Object_14064CCA0;
struct Object_14064CDA0;
struct Object_14064CE60;
struct Object_14064CFE0;
struct Object_14064D550;
struct Object_14064D7E0;
struct Object_14064DA20;
struct Object_14064DB60;
struct Object_14064E050;
struct Object_14064E210;
struct Object_14064E490;
struct Object_14064E8E0;
struct Object_14064F6A0;
struct Object_14064F890;
struct Object_14064FA50;
struct Object_14064FC00;
struct Object_14064FDE0;
struct Object_14064FF50;
struct Object_140650650;
struct Object_1406506D0;
struct Object_140650720;
struct Object_1406507E0;
struct Object_140650A30;
struct Object_140656970;
struct Object_140656C00;
struct Object_140656C40;
struct Object_140656E00;
struct Object_140659120;
struct Object_140695770;
struct Object_140695870;
struct Object_140695BD0;
struct Object_140696260;
struct Object_140696260_1;
struct Object_140703D90;
struct Object_14090B890;
struct Object_14090BC00;
struct Object_14090BDD0;
struct Object_14090C1E0;
struct Object_14090C1E0_1;
struct Object_14090C1E0_2;
struct Object_14090C6D0;
struct Object_14090DB00;
struct Object_140915950;
struct Object_1409D4600;
struct Object_1409DCB60;
struct Object_1409E8A10;
struct Object_1409E8EC0;
struct Object_1409E96E0;
struct Object_1409E97B0;
struct Object_1409E97E0;
struct Object_1409E9B00_1;
struct Object_1409E9F30;
struct Object_1409EB670;
struct Object_1409EB670_1;
struct Object_140A70680;
struct Object_140A74310;
struct Object_140ADB6F0;
struct Object_140ADBD30;
struct Object_140AF4810;
struct Object_140AF4850_1;
struct Object_140AF4F60;
struct Object_140AF6210;
struct Object_1416D2380;
struct Object_143EAB610;
struct Object_143EACD00;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143EACE90;
struct Room;
struct Room_140263330;
struct Setting_0000000140093760;
struct String_140BBDA90;
struct Unit;
struct sub_000000014035B680_Value;
struct sub_00000001403A9220_Object;

// CUnit.cpp
void* sub_000000014039A770(UNIT* pArg1);   // 0x000000014039A770
void* sub_000000014039A820();   // 0x000000014039A820
void* sub_000000014039A910(int nArg1, int nArg2);   // 0x000000014039A910
void CUNIT_RemoveClientSideUnit(int nArg1, int nArg2, void* pArg3, int nArg4);   // 0x000000014039AA90
void sub_000000014039AB00(int nArg1, int nArg2);   // 0x000000014039AB00
void* CUNIT_AllocClientUnit(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x000000014039AB60
void* sub_000000014039ABF0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6);   // 0x000000014039ABF0
void* sub_000000014039AC90(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, unsigned char nArg9);   // 0x000000014039AC90
void* sub_000000014039AD60(Object_14039AD60* pArg1, void* pArg2, unsigned long long nArg3, unsigned short nArg4, unsigned short nArg5, int nArg6, Object_14039AD60_7* pArg7);   // 0x000000014039AD60
void* sub_000000014039B4A0(Object_14039B4A0_1* pArg1, void* pArg2);   // 0x000000014039B4A0
void* sub_000000014039B510(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014039B510
void sub_000000014039B6C0(void* pArg1, unsigned char nArg2, unsigned char nArg3);   // 0x000000014039B6C0
void UnitsProcessSimulation();   // 0x000000014039B760
void UnitsProcessVisual();   // 0x000000014039BA70
void UnitsSinglePlayerSyncToServerState();   // 0x000000014039BCB0
void UnitsForceSyncToServerState();   // 0x000000014039BD40
int sub_000000014039BDB0();   // 0x000000014039BDB0
void UnitsCopyToSimulationState();   // 0x000000014039BE40
void sub_000000014039C260();   // 0x000000014039C260
void* sub_000000014039C3D0();   // 0x000000014039C3D0
void sub_000000014039C5C0(void* pArg1);   // 0x000000014039C5C0
void sub_000000014039C620(void* pArg1);   // 0x000000014039C620
void sub_000000014039C680(void* pArg1);   // 0x000000014039C680
void sub_000000014039C6E0(int nArg1, void* pArg2, void* pArg3);   // 0x000000014039C6E0
void* UnitGetFromId(int nArg1, int nArg2);   // 0x000000014039C750
void* sub_000000014039C810(void* pArg1);   // 0x000000014039C810
void* sub_000000014039C8A0(int nArg1);   // 0x000000014039C8A0
void sub_000000014039C920(UNIT* pArg1, unsigned char nArg2);   // 0x000000014039C920
int sub_000000014039CB00(void* pArg1, void* pArg2);   // 0x000000014039CB00
void sub_000000014039CD70(int nArg1, void* pArg2);   // 0x000000014039CD70
void sub_000000014039CDC0(int nArg1);   // 0x000000014039CDC0
void sub_000000014039CDF0(UNIT* pArg1);   // 0x000000014039CDF0
UNIT* UnitGetControl(int nArg1);   // 0x000000014039CEC0
bool CUNIT_IsPlayerDeadOrMissing(int nPlayerId);   // 0x000000014039CF30
unsigned int sub_000000014039CF70(UNIT* pArg1);   // 0x000000014039CF70
void sub_000000014039D010(void* pArg1);   // 0x000000014039D010
unsigned char sub_000000014039D0D0(void* pArg1, int* pArg2);   // 0x000000014039D0D0
bool sub_000000014039D190(void* pArg1);   // 0x000000014039D190
void* sub_000000014039D1F0(void* pArg1);   // 0x000000014039D1F0
void sub_000000014039D250(void* pArg1, int nArg2);   // 0x000000014039D250
int sub_000000014039D2B0(void* pArg1);   // 0x000000014039D2B0
void sub_000000014039D300(void* pArg1, int nArg2);   // 0x000000014039D300
int sub_000000014039D360(void* pArg1);   // 0x000000014039D360
int CUNIT_IsSelectedUnit(UNIT* pArg1);   // 0x000000014039D3B0
int CUNIT_IsUnitSelectable(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014039D460
int sub_000000014039DD20(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014039DD20
int sub_000000014039DE50(void* pArg1, int nArg2, int nArg3);   // 0x000000014039DE50
int sub_000000014039E560(int* pArg1);   // 0x000000014039E560
void sub_000000014039E5C0(UNIT* pArg1);   // 0x000000014039E5C0
void sub_000000014039E660(UNIT* pArg1);   // 0x000000014039E660
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_000000014039E770(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x000000014039E770
void* CUNIT_GetPacketList(Object_14039EB10* pArg1);   // 0x000000014039EB10
void CUNIT_SetPacketList(void* pArg1, void* pArg2);   // 0x000000014039EB60
void sub_000000014039EBC0(void* pArg1);   // 0x000000014039EBC0
void sub_000000014039EC20(UNIT* pArg1);   // 0x000000014039EC20
void CUNIT_MarkUnitDead(UNIT* pArg1);   // 0x000000014039ECF0
int CUNIT_IsDeadOrDying(UNIT* pArg1);   // 0x000000014039ED60
int CUNIT_IsUnitDead(UNIT* pArg1);   // 0x000000014039EDF0
UNIT* UnitGetEnemy(UNIT* pArg1);   // 0x000000014039EF70
void* CUNIT_GetUnitName(UNIT* pArg1);   // 0x000000014039EFD0
void sub_000000014039F370(UNIT* pArg1);   // 0x000000014039F370
void sub_000000014039F3F0();   // 0x000000014039F3F0
int CUNIT_TickDrawDelay(void* pArg1);   // 0x000000014039F450
void sub_000000014039F4E0(void* pArg1);   // 0x000000014039F4E0
int sub_000000014039F530(Object_14039F530* pArg1);   // 0x000000014039F530
void CUNIT_SetStartLight(Object_14039F580* pArg1, int nArg2);   // 0x000000014039F580
void sub_000000014039F5E0(UNIT* pArg1, int nArg2);   // 0x000000014039F5E0
void CUNIT_SetOverlayWithSound(void* pArg1, int nArg2, int nArg3);   // 0x000000014039F770
int CUNIT_IsHostileTo(UNIT* pArg1, UNIT* pArg2, int nArg3);   // 0x000000014039F820
int CUNIT_IsPetSkillTarget(UNIT* pArg1, UNIT* pArg2, int nArg3);   // 0x000000014039FB80
int CUNIT_IsTargetBlocked(UNIT* pArg1, UNIT* pArg2, int nArg3);   // 0x000000014039FDF0
int CUNIT_GetPlayerPartyId(UNIT* pUnit);   // 0x00000001403A00A0
int sub_00000001403A00E0(UNIT* pArg1);   // 0x00000001403A00E0
void CUNIT_SetPathTargetToTargetUnit(void* pArg1, int nArg2);   // 0x00000001403A01F0
void sub_00000001403A02A0(void* pArg1, int nArg2, int nArg3);   // 0x00000001403A02A0
void sub_00000001403A02E0(void* pArg1);   // 0x00000001403A02E0
int sub_00000001403A0330(UNIT* pArg1, int nArg2);   // 0x00000001403A0330
void CUNIT_SyncFromServerUnit(void* pArg1);   // 0x00000001403A06D0
void sub_00000001403A1020(void* pArg1);   // 0x00000001403A1020
float sub_00000001403A1070(UNIT* pArg1);   // 0x00000001403A1070
void sub_00000001403A10D0(UNIT* pArg1);   // 0x00000001403A10D0
void sub_00000001403A11C0(UNIT* pArg1);   // 0x00000001403A11C0
void sub_00000001403A12F0(UNIT* pArg1);   // 0x00000001403A12F0
void sub_00000001403A1320(void* pArg1);   // 0x00000001403A1320
void sub_00000001403A1380(void* pArg1);   // 0x00000001403A1380
void sub_00000001403A25C0();   // 0x00000001403A25C0
void* sub_00000001403A3140(void* pArg1, void* pArg2);   // 0x00000001403A3140
void* sub_00000001403A6390(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x00000001403A6390
void* sub_00000001403A64E0(Object_1403A64E0* pArg1, unsigned long long nArg2, Object_1403A64E0_1* pArg3);   // 0x00000001403A64E0
void* sub_00000001403A6AC0(void* pThis, const char* szFormat, ...);   // 0x00000001403A6AC0
void* sub_00000001403A6F20(void*, void*);   // 0x00000001403A6F20
bool sub_00000001403A72B0(Object_1403A72B0* pArg1);   // 0x00000001403A72B0
void* sub_00000001403A72D0(Object_1403A72D0* pArg1);   // 0x00000001403A72D0
void* sub_00000001403A8960(Object_1403A8960* pArg1);   // 0x00000001403A8960
void* sub_00000001403A8A50(unsigned short nArg1, void* pArg2);   // 0x00000001403A8A50
void* sub_00000001403A9060(void* pArg1);   // 0x00000001403A9060
char* sub_00000001403A9220(sub_00000001403A9220_Object* pObject);   // 0x00000001403A9220
int sub_00000001403A9410(unsigned char nArg1, int nArg2);   // 0x00000001403A9410
int sub_00000001403A9470(Object_1403A9470* pArg1, void* pArg2, void* pArg3);   // 0x00000001403A9470
void* sub_00000001403A95A0(Object_1403A95A0* pArg1, void* pArg2);   // 0x00000001403A95A0
void sub_00000001403A95E0(Object_1403A95E0* pArg1);   // 0x00000001403A95E0

// CUnitEvent.cpp
void sub_000000014063C0B0(UNIT* hUnit);   // 0x000000014063C0B0
void* sub_000000014063C170(Object_14063C170* hUnit, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8);   // 0x000000014063C170
void sub_000000014063C2A0(UNIT* hUnit, int nArg2, int nArg3);   // 0x000000014063C2A0
int sub_000000014063C3E0(int nArg1, UNIT* pArg2, void* pArg3, void* pArg4);   // 0x000000014063C3E0
void sub_000000014063C4D0(int nArg1, void* pArg2);   // 0x000000014063C4D0
unsigned char sub_000000014063C510(int nArg1, void* pArg2);   // 0x000000014063C510
void* sub_000000014063C590(int nArg1, int nArg2, unsigned char nArg3);   // 0x000000014063C590
bool sub_000000014063C660(int nArg1, int* pArg2, unsigned char* pArg3);   // 0x000000014063C660
void sub_000000014063E500(Object_14063E500_1* pArg1, Object_14063E500* pArg2);   // 0x000000014063E500
void* sub_000000014063F6D0(Object_14063F6D0_1* pArg1, Object_14063F6D0* pArg2);   // 0x000000014063F6D0

// Item.cpp
void sub_000000014064A1A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x000000014064A1A0
void ITEM_SetItemMode(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x000000014064A280
void ITEM_ReleaseItemUnit(D2UnitStrc* pArg1);   // 0x000000014064A530
void ITEM_UpdateItemAnim(UNIT* pArg1);   // 0x000000014064A5D0
void sub_000000014064A740(UNIT* ptUnit);   // 0x000000014064A740
void sub_000000014064A810(int nArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x000000014064A810
void* sub_000000014064A870(Object_140656C00* pArg1, void* pArg2, UNIT* pArg3);   // 0x000000014064A870
int sub_000000014064AAE0(unsigned char nArg1);   // 0x000000014064AAE0
void sub_000000014064AAF0(Object_14064AAF0* pArg1);   // 0x000000014064AAF0
void sub_000000014064AC50(Object_14064AC50* pArg1);   // 0x000000014064AC50
void sub_000000014064AFF0(Object_14064AFF0* pArg1);   // 0x000000014064AFF0
void ITEM_HandleGroundToCursor(Object_14064B5D0* pArg1);   // 0x000000014064B5D0
void ITEM_HandleDropToGround(Object_14064B780* pArg1);   // 0x000000014064B780
void ITEM_HandleItemOnGround(Object_14064B9D0* pArg1);   // 0x000000014064B9D0
void ITEM_HandleEquipItem(Object_14064BCB0* pArg1);   // 0x000000014064BCB0
void ITEM_HandleIndirectSwapBodyItem(Object_14064C160* pArg1);   // 0x000000014064C160
void ITEM_HandleUnequipItem(Object_14064C790* pArg1);   // 0x000000014064C790
void ITEM_HandleSwapBodyItem(Object_14064CCA0* pArg1);   // 0x000000014064CCA0
void ITEM_HandleWeaponSwitch(Object_14064CDA0* pArg1);   // 0x000000014064CDA0
void ITEM_UpdateItemFromPacket(Object_14064CE60* pArg1);   // 0x000000014064CE60
void ITEM_HandleShopItem(Object_14064CFE0* pArg1);   // 0x000000014064CFE0
void ITEM_HandlePutInBelt(Object_14064D550* pArg1);   // 0x000000014064D550
void ITEM_HandleRemoveFromBelt(Object_14064D7E0* pArg1);   // 0x000000014064D7E0
void ITEM_HandleBeltSwap(Object_14064DA20* pArg1);   // 0x000000014064DA20
void ITEM_HandleAutoUnequip(Object_14064DB60* pArg1);   // 0x000000014064DB60
void ITEM_HandleItemToCursor(Object_14064E050* pArg1);   // 0x000000014064E050
void ITEM_HandleItemToSocket(Object_14064E210* pArg1);   // 0x000000014064E210
void ITEM_HandleGridItemToBody(Object_14064E490* pArg1);   // 0x000000014064E490
void* ITEM_HandleBodyGridSwap(Object_14064E8E0* pArg1);   // 0x000000014064E8E0
void sub_000000014064F6A0(Object_14064F6A0* pArg1);   // 0x000000014064F6A0
void sub_000000014064F890(Object_14064F890* pArg1);   // 0x000000014064F890
void sub_000000014064FA50(Object_14064FA50* pArg1);   // 0x000000014064FA50
void sub_000000014064FC00(Object_14064FC00* pArg1);   // 0x000000014064FC00
void sub_000000014064FDE0(Object_14064FDE0* pArg1);   // 0x000000014064FDE0
void sub_000000014064FF30();   // 0x000000014064FF30
void sub_000000014064FF50(Object_14064FF50* pArg1);   // 0x000000014064FF50
bool sub_0000000140650470(UNIT* pArg1);   // 0x0000000140650470
void sub_0000000140650650(Object_140650650* pArg1);   // 0x0000000140650650
void sub_00000001406506D0(Object_1406506D0* pArg1, int nArg2);   // 0x00000001406506D0
void sub_0000000140650720(Object_140650720* pArg1);   // 0x0000000140650720
int sub_0000000140650790(int nArg1);   // 0x0000000140650790
void sub_00000001406507E0(Object_1406507E0* pArg1);   // 0x00000001406507E0
void ITEM_ClearUninterruptableState(UNIT* pArg1);   // 0x0000000140650850
void sub_0000000140650900(D2UnitStrc* pArg1);   // 0x0000000140650900
int sub_00000001406509C0(void* pArg1);   // 0x00000001406509C0
void sub_0000000140650A30(Object_140650A30* pArg1);   // 0x0000000140650A30
void sub_0000000140650BE0(int nArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned short nArg5);   // 0x0000000140650BE0
int sub_00000001406518C0(UNIT* pArg1, UNIT* pArg2);   // 0x00000001406518C0
int sub_0000000140652DC0(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140652DC0
int sub_0000000140653BA0(UNIT* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140653BA0
void* sub_0000000140656710(void*, void*);   // 0x0000000140656710
bool sub_0000000140656970(Object_140656970* pArg1, ...);   // 0x0000000140656970

// Missile.cpp
void MISSILE_CltDoDefault(UNIT* pArg1);   // 0x0000000140619750
void* sub_00000001406198A0(UNIT* pArg1, UNIT* pArg2, int nArg3);   // 0x00000001406198A0
bool sub_0000000140619D70(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140619D70
void sub_000000014061A0D0(UNIT* pArg1);   // 0x000000014061A0D0
void* MISSILE_SubmitOffsetRequest(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10);   // 0x000000014061A220
void* sub_000000014061A430(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014061A430
void sub_000000014061A590(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x000000014061A590
void sub_000000014061A630(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10);   // 0x000000014061A630
void sub_000000014061A920(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014061A920
void* sub_000000014061AB90(Object_14061AB90* pArg1, unsigned int nArg2);   // 0x000000014061AB90
void* MISSILE_SubmitMissileRequest(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x000000014061BCA0
void* MISSILE_SubmitOwnerRequest(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x000000014061BDA0
void sub_000000014061BEF0(int nArg1, Object_14061BEF0* pArg2);   // 0x000000014061BEF0
void sub_000000014061BFB0();   // 0x000000014061BFB0
void sub_000000014061C070(UNIT* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014061C070
void MISSILE_FreeMissileUnit(D2UnitStrc* pMissile);   // 0x000000014061C200
bool sub_000000014061C280(void* pArg1);   // 0x000000014061C280
void MISSILE_CltDoMissile(UNIT* hUnit);   // 0x000000014061C2E0
void sub_000000014061C590(UNIT* ptUnit);   // 0x000000014061C590
void MISSILE_CltDoCommon(void* pArg1, float fArg2);   // 0x000000014061C6E0
void sub_000000014061CD20(void* pArg1, float fArg2);   // 0x000000014061CD20
void* sub_000000014061CF30(UNIT* pArg1, int nArg2);   // 0x000000014061CF30
void MISSILE_SpawnMissilesInRange(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x000000014061D120
void MISSILE_CltDoOnScreen(UNIT* pArg1, float fArg2);   // 0x000000014061D420
void MISSILE_SpawnFollowUp(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x000000014061D520
void MISSILE_CltDoFollowUp(UNIT* pArg1, float fArg2);   // 0x000000014061D6A0
void MISSILE_SpawnRingAround(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014061D7F0
void MISSILE_CltDoParamCall(void* pArg1, float fArg2);   // 0x000000014061DA60
void MISSILE_CltDoSubLoop(UNIT* pArg1, float fArg2);   // 0x000000014061DB50
void MISSILE_CltDoRandomTrail(UNIT* pArg1, float fArg2);   // 0x000000014061DD30
void MISSILE_CltDoSeekTarget(UNIT* pArg1, float fArg2);   // 0x000000014061E1A0
void MISSILE_CltDoTimedSubMissile(UNIT* pArg1, float fArg2);   // 0x000000014061E360
void MISSILE_CltDoLightGrow(UNIT* pArg1, float fArg2);   // 0x000000014061E5B0
void* MISSILE_SpawnAtRandomUnitInRange(UNIT* pArg1, int nArg2, int nArg3, int nArg4);   // 0x000000014061EB60
void sub_000000014061ED90(UNIT* pArg1);   // 0x000000014061ED90
void MISSILE_CltDoRangeSpawn(UNIT* pArg1, float fArg2);   // 0x000000014061EED0
void sub_000000014061F140(void* pArg1, float fArg2);   // 0x000000014061F140
void sub_000000014061F190(UNIT* pArg1, float fArg2);   // 0x000000014061F190
void sub_000000014061F240(UNIT* pArg1, float fArg2);   // 0x000000014061F240
void MISSILE_CltDoTiming(UNIT* pArg1, float fArg2);   // 0x000000014061F2B0
void MISSILE_CltDoTimedRequests(UNIT* pArg1, float fArg2);   // 0x000000014061F430
void MISSILE_ClientMissileDo(UNIT* pArg1, float fArg2);   // 0x000000014061F820
void MISSILE_CltDoHoming(UNIT* pArg1, float fArg2);   // 0x000000014061FA80
void MISSILE_CltDoHomingSubMissile(UNIT* pArg1, float fArg2);   // 0x000000014061FD70
void MISSILE_CltDoRandomSubMissile(UNIT* pArg1, float fArg2);   // 0x0000000140620290
void MISSILE_CltDoBurst(UNIT* pArg1, float fArg2);   // 0x00000001406204F0
void MISSILE_CltDoCopySubMissile(UNIT* pArg1, float fArg2);   // 0x00000001406206E0
void MISSILE_CltDoRing(UNIT* pArg1, float fArg2);   // 0x00000001406209B0
void MISSILE_CltDoPeriodicRetarget(UNIT* pArg1, float fArg2);   // 0x0000000140620C50
void MISSILE_CltDoDelayedSpawn(UNIT* pArg1, float fArg2);   // 0x0000000140620EF0
void MISSILE_CltDoWeave(UNIT* pArg1, float fArg2);   // 0x0000000140621200
void MISSILE_CltDoFrameFloor(void* pArg1, float fArg2);   // 0x00000001406215E0
void sub_0000000140621630(UNIT* pArg1);   // 0x0000000140621630
void MISSILE_CltDoObjectSpawn(UNIT* pArg1, float fArg2);   // 0x0000000140621750
void MISSILE_CltDoPickSubMissile(void* pArg1, float fArg2);   // 0x0000000140621D40
void MISSILE_CltDoSubMissileTimers(void* pArg1, float fArg2);   // 0x0000000140622240
void MISSILE_CltDoTurn(UNIT* pArg1, float fArg2);   // 0x00000001406225C0
void MISSILE_CltDoOwnerQuad(UNIT* pArg1, float fArg2);   // 0x0000000140622960
void sub_0000000140622BA0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140622BA0
void MISSILE_SpawnPeriodicMissile(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140622E40
void sub_00000001406230F0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x00000001406230F0
void sub_00000001406234D0(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001406234D0
void MISSILE_CltDoSubMissiles(UNIT* pArg1, float fArg2);   // 0x0000000140623680
void MISSILE_CltDoScatterSub(UNIT* pArg1, float fArg2);   // 0x0000000140623980
void sub_0000000140623C40(UNIT* pArg1, float fArg2);   // 0x0000000140623C40
void MISSILE_CltDoOwnerSkill(UNIT* pArg1, float fArg2);   // 0x0000000140623CE0
void MISSILE_CltDoParamCallSub(UNIT* pMissile, float fArg);   // 0x0000000140623F80
void MISSILE_CltDoPerpendicular(UNIT* pArg1, float fArg2);   // 0x0000000140624080
void MISSILE_CltDoPathSubMissile(UNIT* pArg1, float fArg2);   // 0x00000001406243B0
void MISSILE_CltDoProgSound(UNIT* pArg1, float fArg2);   // 0x0000000140624570
void MISSILE_CltDoSeededSpawn(void* pArg1, float fArg2);   // 0x0000000140624650
void MISSILE_SubmitWithDirection(UNIT* pArg1, int nArg2);   // 0x0000000140624AF0
void MISSILE_CltDoPeriodicSub(UNIT* pArg1, float fArg2);   // 0x0000000140624BD0
void MISSILE_CltDoVolcano(UNIT* pArg1, float fArg2);   // 0x0000000140624CF0
void MISSILE_CltDoTimedBurst(void* pArg1, float fArg2);   // 0x00000001406250E0
void MISSILE_CltDoMirrorPair(UNIT* pArg1, float fArg2);   // 0x00000001406254E0
void MISSILE_CltDoOwnerSubMissile(UNIT* pArg1, float fArg2);   // 0x0000000140625730
void sub_00000001406258C0(UNIT* pArg1, float fArg2);   // 0x00000001406258C0
void MISSILE_CltDoOwnerTarget(UNIT* pArg1, float fArg2);   // 0x0000000140625B60
void MISSILE_CltDoZigZag(UNIT* pArg1, float fArg2);   // 0x0000000140625DD0
int MISSILE_CltHitSubMissileBurst(UNIT* pArg1, void* pArg2);   // 0x00000001406262F0
int sub_0000000140626410(void* pArg1, void* pArg2);   // 0x0000000140626410
int MISSILE_CltHitTwoSubMissiles(UNIT* pArg1, void* pArg2);   // 0x0000000140626500
int MISSILE_CltHitUnit(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140626770
int sub_0000000140626B50(UNIT* pArg1, void* pArg2);   // 0x0000000140626B50
int MISSILE_CltHitSpawnSubMissiles(UNIT* pArg1, void* pArg2);   // 0x0000000140626C10
int sub_00000001406272C0(UNIT* pArg1, void* pArg2);   // 0x00000001406272C0
int MISSILE_CltHitPatternSubMissiles(UNIT* pArg1, void* pArg2);   // 0x0000000140627400
int sub_0000000140627730(UNIT* pArg1, void* pArg2);   // 0x0000000140627730
int MISSILE_CltHitRingSubMissiles(UNIT* pArg1, void* pArg2);   // 0x0000000140627800
int MISSILE_CltHitRandomSubMissile(UNIT* pArg1, void* pArg2);   // 0x0000000140627CC0
int MISSILE_CltHitOwnerRequest(UNIT* pArg1, void* pArg2);   // 0x0000000140627E40
int MISSILE_ScanAreaCreateMissiles(UNIT* pArg1, void* pArg2);   // 0x0000000140628080
int MISSILE_CltHitScanArea(UNIT* pArg1, void* pArg2);   // 0x00000001406284E0
int MISSILE_CltHitForward(UNIT* pArg1, UNIT* pArg2);   // 0x00000001406289A0
int sub_0000000140628B30(UNIT* pArg1, void* pArg2);   // 0x0000000140628B30
int MISSILE_HitRing64(UNIT* pArg1, void* pArg2);   // 0x0000000140628DD0
int sub_0000000140629020(UNIT* pArg1, void* pArg2);   // 0x0000000140629020
int sub_0000000140629270(void* pArg1, void* pArg2);   // 0x0000000140629270
int MISSILE_CltHitSubMissiles(UNIT* pArg1, void* pArg2);   // 0x0000000140629320
int MISSILE_CltHitScatter(void* pArg1, void* pArg2);   // 0x00000001406295A0
int sub_0000000140629830(void* pArg1, void* pArg2);   // 0x0000000140629830
int MISSILE_CltHitCollisionBurst(UNIT* pArg1, void* pArg2);   // 0x0000000140629890
int MISSILE_CltHitSubMissileOwner(UNIT* pArg1, void* pArg2);   // 0x00000001406299A0
int sub_0000000140629B30(void* pArg1, void* pArg2);   // 0x0000000140629B30
int MISSILE_CltHitBurst(void* pArg1, void* pArg2);   // 0x0000000140629DC0
int MISSILE_CltHitParamBurst(UNIT* pMissile, UNIT* pHitUnit);   // 0x000000014062A3E0
int sub_000000014062A4B0(UNIT* pArg1, void* pArg2);   // 0x000000014062A4B0
int MISSILE_CltHitBurstSub(UNIT* pArg1, UNIT* pArg2);   // 0x000000014062A670
int MISSILE_CltHitCreateSubMissile(UNIT* pArg1, void* pArg2);   // 0x000000014062AAA0
int MISSILE_CltHitTripleSubMissiles(UNIT* pArg1, void* pArg2);   // 0x000000014062AB50
int MISSILE_CltHitSubMissileDir(UNIT* pArg1, void* pArg2);   // 0x000000014062AD30
int sub_000000014062AEE0(UNIT* pArg1, void* pArg2);   // 0x000000014062AEE0
int MISSILE_CltHitSubMissilesWithMotion(UNIT* pArg1, void* pArg2);   // 0x000000014062B030
int sub_000000014062B1E0(void* pArg1, void* pArg2);   // 0x000000014062B1E0
void sub_0000000140630E10(UNIT* pArg1, float fArg2);   // 0x0000000140630E10
void sub_0000000140631050(UNIT* pArg1, float fArg2);   // 0x0000000140631050
void sub_0000000140631350(UNIT* pArg1, float fArg2);   // 0x0000000140631350
void* sub_0000000140631590(void* pArg1);   // 0x0000000140631590
void sub_00000001406315F0(UNIT* pArg1, float fArg2);   // 0x00000001406315F0
void sub_0000000140631650(UNIT* pArg1, float fArg2);   // 0x0000000140631650
void sub_00000001406317F0(void* pArg1, float fArg2);   // 0x00000001406317F0
void* sub_0000000140637E60(Object_140637E60* pArg1, void* pArg2, void* pArg3);   // 0x0000000140637E60
void* sub_0000000140637ED0(Object_140637ED0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140637ED0
void* sub_0000000140638820(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140638820
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_000000014063A470(Object_14063A470* pArg1);   // 0x000000014063A470
void* sub_000000014063A5A0(Object_14063A5A0* pArg1, Object_14063B980* pArg2);   // 0x000000014063A5A0
void sub_000000014063A930(Object_14063A930_1* pArg1, Object_14063A930* pArg2, Object_14063A930* pArg3);   // 0x000000014063A930
void* sub_000000014063B800(Object_14063B800_1* pArg1);   // 0x000000014063B800
void* sub_000000014063B830(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014063B830

// MonClient.cpp
void sub_00000001404AD4E0(ROOM* pArg1);   // 0x00000001404AD4E0
void sub_00000001404AD780(UNIT* pArg1);   // 0x00000001404AD780
void sub_00000001404ADB10(void* pArg1);   // 0x00000001404ADB10
void sub_00000001404ADB70(void* pArg1);   // 0x00000001404ADB70
void sub_00000001404ADD50(UNIT* pArg1, short nArg2, int nArg3);   // 0x00000001404ADD50

// MonSkill.cpp
int sub_00000001408C6710(UNIT* pArg1, int nArg2);   // 0x00000001408C6710

// MonUnique.cpp
void sub_00000001406920F0(void* pArg1);   // 0x00000001406920F0
void sub_0000000140692120(void* pArg1);   // 0x0000000140692120
void sub_0000000140692150(void* pArg1);   // 0x0000000140692150
void sub_0000000140692180(void* pArg1, void* pArg2);   // 0x0000000140692180
void* sub_00000001406921E0(void* pArg1, unsigned char nArg2, void* pArg3, unsigned int nArg4, int nArg5, void* pArg6);   // 0x00000001406921E0
bool sub_00000001406924B0(void* pArg1, void* pArg2);   // 0x00000001406924B0
bool sub_00000001406925F0(UNIT* pArg1, unsigned char* pArg2, void* pArg3);   // 0x00000001406925F0
unsigned short sub_00000001406927F0(int nArg1);   // 0x00000001406927F0
unsigned short sub_00000001406928F0(void* pArg1);   // 0x00000001406928F0
void sub_0000000140692930(UNIT* hMonster, short n18);   // 0x0000000140692930
void* sub_0000000140695770(Object_140695770* pArg1, void* pArg2, void* pArg3);   // 0x0000000140695770
void* sub_0000000140695870(Object_140695870* pArg1, void* pArg2, void* pArg3);   // 0x0000000140695870
void sub_0000000140695BD0(void* pArg1, Object_140695BD0* pArg2, void* pArg3);   // 0x0000000140695BD0
void* sub_0000000140696230(void* pArg1, short* pArg2);   // 0x0000000140696230
bool sub_0000000140696260(void* pArg1, Object_140696260* pArg2, Object_140696260_1* pArg3);   // 0x0000000140696260

// Monster.cpp
void MONSTER_SetMonsterLight(UNIT* pArg1);   // 0x000000014060F900
void* sub_000000014060FB00(int* pArg1);   // 0x000000014060FB00
int sub_000000014060FB50(int* pArg1, unsigned char* pArg2, int* pArg3);   // 0x000000014060FB50
void sub_000000014060FBD0(void* pArg1, Object_14060FBD0* pArg2, int nArg3);   // 0x000000014060FBD0
void sub_000000014060FFE0(void* pArg1, int nArg2, int nArg3);   // 0x000000014060FFE0
void sub_0000000140610320(UNIT* pArg1, unsigned short nArg2);   // 0x0000000140610320
void sub_0000000140610A60(Object_140610A60* pArg1);   // 0x0000000140610A60
int MONSTER_IsChampionMonster(void* pArg1);   // 0x0000000140610AD0
int MONSTER_IsGhostlyMonster(void* pArg1);   // 0x0000000140610B10
int MONSTER_IsUniqueMonster(void* pArg1);   // 0x0000000140610B50
int MONSTER_IsMinionMonster(void* pArg1);   // 0x0000000140610B90
int MONSTER_IsSuperUniqueMonster(void* pArg1);   // 0x0000000140610BD0
int sub_0000000140610C10(void* pArg1);   // 0x0000000140610C10
void sub_0000000140610C50(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5, int nArg6, Object_140610C50_2* pArg7);   // 0x0000000140610C50
void sub_0000000140611490(D2UnitStrc* pArg1);   // 0x0000000140611490
bool sub_0000000140611590(void* pArg1);   // 0x0000000140611590
void sub_0000000140611610(UNIT* pArg1);   // 0x0000000140611610
void sub_0000000140611B80(void* pArg1);   // 0x0000000140611B80
void sub_0000000140611CB0(int nArg1, UNIT* pArg2, Object_140611CB0_1* pArg3, int nArg4);   // 0x0000000140611CB0
int MonsterGetMonInteract(void* pArg1);   // 0x0000000140614100
int sub_0000000140614140(void* pArg1);   // 0x0000000140614140
void sub_0000000140614180(void* pArg1, int nArg2);   // 0x0000000140614180
int MonsterGetMonInteract2(void* pArg1);   // 0x00000001406141C0
void sub_0000000140614200(void* pArg1, unsigned short nArg2);   // 0x0000000140614200
void sub_00000001406142F0(void* pArg1);   // 0x00000001406142F0
void sub_0000000140614380(void* pArg1, int nArg2);   // 0x0000000140614380
void sub_0000000140614B00(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140614B00
int sub_0000000140615980(UNIT* pArg1, Object_140615980_2* pArg2);   // 0x0000000140615980
void sub_0000000140615BD0(UNIT* ptUnit, Object_140615BD0* ptModeTbl);   // 0x0000000140615BD0
void* sub_00000001406183B0(Object_1406183B0* pArg1);   // 0x00000001406183B0
void sub_0000000140618BA0(void* pArg1, ...);   // 0x0000000140618BA0
float sub_0000000140618F90(Object_140618F90* pArg1);   // 0x0000000140618F90

// NPCSnd.cpp
int sub_0000000140721EE0(void* pArg1, int nArg2);   // 0x0000000140721EE0
int sub_0000000140722040(unsigned short nArg1);   // 0x0000000140722040

// Object.cpp
void sub_0000000140656C40(Object_140656C40* pArg1);   // 0x0000000140656C40
void* sub_0000000140656E00(Object_140656E00* pArg1);   // 0x0000000140656E00
void* sub_0000000140656E30(void* pArg1, void* pArg2);   // 0x0000000140656E30
void OBJECT_InitObject(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6);   // 0x0000000140656E70
void OBJECT_UpdateObjectOverlay(UNIT* pArg1);   // 0x0000000140657260
void OBJECT_ReleaseObjectUnit(D2UnitStrc* pArg1);   // 0x00000001406573D0
void sub_0000000140657450(UNIT* pArg1);   // 0x0000000140657450
void sub_00000001406574E0(void* pArg1);   // 0x00000001406574E0
void sub_0000000140657530(int nArg1, void* pArg2, void* pArg3);   // 0x0000000140657530
int sub_00000001406575D0(UNIT* pArg1, int nArg2);   // 0x00000001406575D0
unsigned char sub_00000001406577F0(UNIT* pArg1);   // 0x00000001406577F0
void sub_00000001406578C0(void* pArg1);   // 0x00000001406578C0
void OBJECT_InitShrineOverlays(void* pArg1, Object_140659120* pArg2);   // 0x0000000140659120
void* sub_000000014065AEC0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014065AEC0

// Player.cpp
int sub_000000014049F820(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x000000014049F820
void sub_000000014049FD50(Object_14049FD50* pArg1);   // 0x000000014049FD50
int sub_000000014049FF90(void* pArg1, unsigned int nArg2);   // 0x000000014049FF90
int sub_00000001404A0020(void* pArg1, unsigned int nArg2);   // 0x00000001404A0020
void sub_00000001404A00B0(UNIT* pArg1);   // 0x00000001404A00B0
int PLAYER_IsInAuraRange(void* pArg1, void* pArg2, int* pArg3, int* pArg4);   // 0x00000001404A0140
void sub_00000001404A0260(void* pArg1, void* pArg2, float fArg3, unsigned char nArg4);   // 0x00000001404A0260
bool sub_00000001404A02E0(int nArg1);   // 0x00000001404A02E0
bool sub_00000001404A0320(UNIT* player);   // 0x00000001404A0320
int sub_00000001404A04A0(int nArg1);   // 0x00000001404A04A0
bool sub_00000001404A0540(UNIT* player, UNIT* townPortal);   // 0x00000001404A0540
void* sub_00000001404A07A0(UNIT* pArg1);   // 0x00000001404A07A0
bool sub_00000001404A07E0(UNIT* hUnit, int nArg2);   // 0x00000001404A07E0
void sub_00000001404A0980(UNIT* hUnit, unsigned int nArg2);   // 0x00000001404A0980
void sub_00000001404A0B50(UNIT* hUnit, unsigned int nArg2);   // 0x00000001404A0B50
void PLAYER_InitClientPlayer(UNIT* pArg1, Room* pArg2, int nArg3, int nArg4);   // 0x00000001404A0D10
void PLAYER_FreeClientPlayer(UNIT* pArg1);   // 0x00000001404A1040
void sub_00000001404A1230(UNIT* pArg1);   // 0x00000001404A1230
bool sub_00000001404A13E0(UNIT* pArg1);   // 0x00000001404A13E0
void UnitProcessPlayerModeSimulation(UNIT* pArg1);   // 0x00000001404A1460
void sub_00000001404A1940(UNIT* pArg1);   // 0x00000001404A1940
int sub_00000001404A1AD0(int nArg1, UNIT* pArg2, Object_1404A3D30* pArg3, int nArg4);   // 0x00000001404A1AD0
bool sub_00000001404A2A70(UNIT* pArg1, unsigned int* pArg2, UNIT* pArg3, int* pArg4, int* pArg5);   // 0x00000001404A2A70
void sub_00000001404A2B40(void* pArg1, int nArg2, UNIT* pArg3, int nArg4, int nArg5);   // 0x00000001404A2B40
void sub_00000001404A2C60(void* pArg1, void* pArg2, unsigned int nArg3, int nArg4);   // 0x00000001404A2C60
void sub_00000001404A2E70(UNIT* pArg1, int nArg2);   // 0x00000001404A2E70
void sub_00000001404A2FD0(UNIT* pArg1, int nArg2);   // 0x00000001404A2FD0
void sub_00000001404A3090(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x00000001404A3090
void sub_00000001404A38E0(UNIT* pArg1, void* pArg2);   // 0x00000001404A38E0
void* sub_00000001404A9BE0(Object_1404A9BE0* pArg1, void* pArg2, void* pArg3);   // 0x00000001404A9BE0
void* sub_00000001404A9F30(Object_1404A9F30* pArg1);   // 0x00000001404A9F30
void* sub_00000001404A9F60(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001404A9F60
void* sub_00000001404AA130(Object_1404AA130* pArg1, void* pArg2);   // 0x00000001404AA130
void sub_00000001404AA180(Object_1404AA180* pArg1, void* pArg2);   // 0x00000001404AA180
void sub_00000001404AA200(Object_1404AA200* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001404AA200
void* sub_00000001404AA260(Object_1404AA260_1* pArg1, void* pArg2, Object_1404AA260* pArg3, unsigned char nArg4);   // 0x00000001404AA260
void* sub_00000001404AA420(Object_1404AA420* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001404AA420
void* sub_00000001404AA7B0(void*, void*, void*);   // 0x00000001404AA7B0
void* sub_00000001404AA9C0(Object_1404AA9C0_1* pArg1, Object_1404AA9C0* pArg2);   // 0x00000001404AA9C0
void* sub_00000001404AAA20(Object_1404AAA20* pArg1);   // 0x00000001404AAA20
void* sub_00000001404AAC00(Object_1404AAC00* pArg1);   // 0x00000001404AAC00
void* sub_00000001404AAC20(void** pArg1, void* pArg2);   // 0x00000001404AAC20
void* sub_00000001404AAC70(Object_1404AAC70* pArg1, Object_1404AAC70_1* pArg2);   // 0x00000001404AAC70
void* sub_00000001404AAEC0(Object_1404AAEC0* pArg1, Object_1404AAEC0_1* pArg2);   // 0x00000001404AAEC0
void* sub_00000001404AAF90(void*, void*);   // 0x00000001404AAF90
void sub_00000001404AB1B0(void* pArg1, ...);   // 0x00000001404AB1B0
void* sub_00000001404ABDB0(Object_1404ABDB0* pArg1);   // 0x00000001404ABDB0
int sub_00000001404ABF50(Object_1404ABF50* pArg1);   // 0x00000001404ABF50
float sub_00000001404AC1E0(Object_1404AC1E0* pArg1);   // 0x00000001404AC1E0
void sub_00000001404AC2A0(Object_1404AC2A0* pArg1, int nArg2);   // 0x00000001404AC2A0
void* sub_00000001404AC2C0(Object_1404AC2C0* pArg1);   // 0x00000001404AC2C0
void sub_00000001404AC6C0(Object_1404AC6C0* pArg1, void* pArg2);   // 0x00000001404AC6C0
void sub_00000001404AC7B0(void* pArg1, void* pArg2);   // 0x00000001404AC7B0
void* sub_00000001404ACA50(Object_1404ACA50_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001404ACA50
void* sub_00000001404ACD40(void* pArg1);   // 0x00000001404ACD40

// PlayerList.cpp
void* sub_000000014063BA20();   // 0x000000014063BA20
void sub_000000014063BAB0(Object_14063BAB0** pArg1);   // 0x000000014063BAB0
void sub_000000014063BC00(int nArg1, int nArg2);   // 0x000000014063BC00
void sub_000000014063BCE0(int nArg1, int nArg2);   // 0x000000014063BCE0
void sub_000000014063BDC0(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x000000014063BDC0
int sub_000000014063BE40(int nArg1, int nArg2, int nArg3);   // 0x000000014063BE40
int sub_000000014063BE90(int nArg1, int nArg2);   // 0x000000014063BE90
void sub_000000014063BED0(int nArg1, int nArg2, int nArg3);   // 0x000000014063BED0

// PlrSkills.cpp
int sub_000000014070C7A0(UNIT* pArg1, void* pArg2);   // 0x000000014070C7A0
void PLRSKILLS_BeginState(UNIT* hUnit, int nArg2);   // 0x000000014070C850
void sub_000000014070CB10(UNIT* hUnit, int nArg2);   // 0x000000014070CB10
void* PLRSKILLS_SetStateStat(UNIT* hUnit, D2StatListStrc* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6);   // 0x000000014070CE40
void PLRSKILLS_StartClientState(UNIT* hUnit, int nArg2);   // 0x000000014070D040
void sub_000000014070D2E0(UNIT* hUnit, int nArg2);   // 0x000000014070D2E0
void PLRSKILLS_SkillSeqDoForward(UNIT* pArg1, int nArg2);   // 0x000000014070D400
void PLRSKILLS_SkillSeqDoBackward(UNIT* pArg1, int nArg2);   // 0x000000014070D4F0
void PLRSKILLS_StateSkillLevel(UNIT* pArg1, int nArg2);   // 0x000000014070DD00
void PLRSKILLS_StateStoreOwner(D2UnitStrc* pArg1, int nArg2);   // 0x000000014070DE90
void PLRSKILLS_StateClearOwner(void* pArg1, int nArg2);   // 0x000000014070DF30
void PLRSKILLS_ApplyStateMonster(UNIT* hUnit, int nArg2);   // 0x000000014070DF60
void PLRSKILLS_StateOverlays(UNIT* pArg1, int nArg2);   // 0x000000014070E110
void PLRSKILLS_StateTieredOverlays(UNIT* pArg1, int nArg2);   // 0x000000014070E340
void PLRSKILLS_StateOverlayPairs(UNIT* pArg1, int nArg2);   // 0x000000014070E730
void PLRSKILLS_StateTieredOverlayPairs(UNIT* pArg1, int nArg2);   // 0x000000014070E8B0
void PLRSKILLS_StatePlaySkillSound(D2UnitStrc* pArg1, int nArg2);   // 0x000000014070ECA0
void PLRSKILLS_StateStopSkillSound(D2UnitStrc* pArg1, int nArg2);   // 0x000000014070ED50
void sub_000000014070EE80(UNIT* pArg1, int nArg2);   // 0x000000014070EE80
void PLRSKILLS_StateClearCollision(UNIT* pArg1, int nArg2);   // 0x000000014070F040
void sub_000000014070F170(void* pArg1, int nArg2);   // 0x000000014070F170
void sub_000000014070F1A0(UNIT* pArg1, int nArg2);   // 0x000000014070F1A0
void sub_000000014070F1E0(void* pArg1, int nArg2);   // 0x000000014070F1E0
void PLRSKILLS_StateResetGfxMotion(void* pArg1, int nArg2);   // 0x000000014070F210
void PLRSKILLS_StateClearMotion(void* pArg1, int nArg2);   // 0x000000014070F270
void sub_000000014070F310(UNIT* hUnit, int nArg2);   // 0x000000014070F310
void PLRSKILLS_StateSetMode(void* pArg1, int nArg2);   // 0x000000014070F5F0
void PLRSKILLS_StateOverlaySpread(UNIT* pArg1, int nArg2);   // 0x000000014070F640
void PLRSKILLS_StateOverlayRanges(UNIT* pArg1, int nArg2);   // 0x000000014070FA40
void PLRSKILLS_StateMissile(UNIT* pArg1, int nArg2);   // 0x000000014070FB70
void PLRSKILLS_StateCreateMissile(UNIT* pArg1, int nArg2);   // 0x000000014070FCB0
void sub_000000014070FE00(void* pArg1, int nArg2);   // 0x000000014070FE00
void PLRSKILLS_StartStateOverlays(UNIT* pArg1, int nArg2);   // 0x0000000140710010

// UnitGfx.cpp
void sub_000000014065B130(UNIT* pArg1);   // 0x000000014065B130
int sub_000000014065B210(UNIT* pArg1);   // 0x000000014065B210
int sub_000000014065B2B0(void* pArg1);   // 0x000000014065B2B0
int sub_000000014065B350(UNIT* pArg1, int nArg2);   // 0x000000014065B350
void sub_000000014065B480(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014065B480
void sub_000000014065BD90(UNIT* pArg1);   // 0x000000014065BD90

// UnitMode.cpp
void sub_000000014049AD40(UNIT* hUnit);   // 0x000000014049AD40
int UNITMODE_SetPathTargetPos(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014049AE50
int UNITMODE_SetPathTargetUnit(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014049AEE0
int sub_000000014049AF80(void* pArg1, int nArg2);   // 0x000000014049AF80
void sub_000000014049B0E0(UNIT* hUnit, unsigned int nArg2, unsigned int nArg3, int nArg4);   // 0x000000014049B0E0
bool sub_000000014049B330(UNIT* pArg1);   // 0x000000014049B330
void sub_000000014049B390(void* pArg1);   // 0x000000014049B390
void sub_000000014049B5D0(UNIT* pArg1);   // 0x000000014049B5D0
int UNITMODE_UpdateUnitPath(UNIT* pArg1, unsigned char nArg2);   // 0x000000014049B6E0
void sub_000000014049B770(void* pArg1, unsigned char nArg2);   // 0x000000014049B770
void UNITMODE_DoUnitAction(int nArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014049B7B0
void sub_000000014049BFA0(void* pArg1);   // 0x000000014049BFA0
int sub_000000014049C1C0(int nArg1, UNIT* hUnit, Object_14049C1C0* pArg3, int nArg4, int nArg5);   // 0x000000014049C1C0
void UNITMODE_InteractWithUnit(unsigned short nArg1, int nArg2);   // 0x000000014049C2F0
unsigned char sub_000000014049CD50(void* pArg1, int nArg2);   // 0x000000014049CD50
bool sub_000000014049CDA0(void* pArg1, int nArg2);   // 0x000000014049CDA0
void sub_000000014049CDE0(UNIT* pArg1, int nArg2);   // 0x000000014049CDE0
void sub_000000014049CF60(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6);   // 0x000000014049CF60
void sub_000000014049D3B0(int nArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014049D3B0

// UnitSnd.cpp
void sub_00000001404AFDE0(UNIT* pPlayer, void* pArg);   // 0x00000001404AFDE0
Item_14011C0A0* sub_00000001404AFE40(UNIT* pArg1, int nArg2);   // 0x00000001404AFE40
void* sub_00000001404AFEE0(UNIT* pArg1);   // 0x00000001404AFEE0
void sub_00000001404AFF40(void* pArg1, int nArg2);   // 0x00000001404AFF40
void sub_00000001404AFFC0(UNIT* pArg1);   // 0x00000001404AFFC0
void sub_00000001404B0050(UNIT* pArg1);   // 0x00000001404B0050
int sub_00000001404B01C0(void* pArg1, int nArg2);   // 0x00000001404B01C0
int UNITSND_GetAnimRate(void* pArg1, int nArg2);   // 0x00000001404B0220
int sub_00000001404B02C0(UNIT* pArg1, int nArg2);   // 0x00000001404B02C0
void sub_00000001404B0730(void* pArg1, int nArg2, int nArg3);   // 0x00000001404B0730
void UNITSND_UpdateModeSound(UNIT* pArg1);   // 0x00000001404B0A10
void sub_00000001404B0E40(void* pArg1);   // 0x00000001404B0E40
void sub_00000001404B1290(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001404B1290
void sub_00000001404B15D0();   // 0x00000001404B15D0
void UNITSND_PlayPlayerSpeech(void* pArg1, unsigned short nArg2);   // 0x00000001404B17B0
void UNITSND_PlayEventSound(int nArg1, unsigned char nArg2, unsigned short nArg3);   // 0x00000001404B2240
int sub_00000001404B2860(UNIT* pArg1);   // 0x00000001404B2860
void UNITSND_PlayInitSound(UNIT* pArg1);   // 0x00000001404B29D0
void* sub_00000001404B2AC0(UNIT* pArg1);   // 0x00000001404B2AC0
void* sub_00000001404B2C00(UNIT* pArg1);   // 0x00000001404B2C00
void UNITSND_GetHitSounds(UNIT* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5);   // 0x00000001404B31C0
int UNITSND_GetModeSound(void* pArg1, int nArg2);   // 0x00000001404B35C0
unsigned char sub_00000001404B59B0(void** pArg1, void* pArg2);   // 0x00000001404B59B0
void* sub_00000001404B5BD0(Object_1404B5BD0* pArg1);   // 0x00000001404B5BD0
void sub_00000001404B5C00(Object_1404B5C00* pArg1, void* pArg2);   // 0x00000001404B5C00
void* sub_00000001404B5E80(void* pArg1);   // 0x00000001404B5E80
void** sub_00000001404B5F30(D2Record1407BC900Strc* pRecord);   // 0x00000001404B5F30
void* sub_00000001404B5F50(Object_1404B5F50* pArg1);   // 0x00000001404B5F50
void* sub_00000001404B6200(Object_1404B6200_1* pArg1, Object_1404B6200* pArg2);   // 0x00000001404B6200
void* sub_00000001404B6260(Object_1404B6260* pArg1);   // 0x00000001404B6260
void* sub_00000001404B6530(Object_1404B6530* pArg1, Object_1404B6530_1* pArg2);   // 0x00000001404B6530
void sub_00000001404B6B20(void* pArg1, ...);   // 0x00000001404B6B20
void sub_00000001404B6FC0(Object_1404B6FC0* pArg1);   // 0x00000001404B6FC0
void* sub_00000001404B7080(Object_1404B6FC0* pArg1);   // 0x00000001404B7080
float sub_00000001404B73B0(Object_1404B73B0* pArg1);   // 0x00000001404B73B0
void sub_00000001404B7470(Object_1404B7470* pArg1, int nArg2);   // 0x00000001404B7470
void* sub_00000001404B7490(Object_1404B6FC0* pArg1);   // 0x00000001404B7490
void sub_00000001404B7760(Array_1404B7760* pArray, void* pTo);   // 0x00000001404B7760
void* sub_00000001404B7920(Object_1404B7920_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001404B7920
void* sub_00000001404B7A10(void* pArg1);   // 0x00000001404B7A10

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000140336790();   // 0x0000000140336790
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140348680(int);   // 0x0000000140348680
bool sub_000000014034D0B0(bcErrorRecord*, const char*, ...);   // 0x000000014034D0B0
bool sub_000000014034D200(bcErrorRecord*, void*, void*);   // 0x000000014034D200
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
void* sub_0000000140363840(void*);   // 0x0000000140363840
void FreeBuffer_140366EE0(Buffer&);   // 0x0000000140366EE0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sub_0000000140367DA0();   // 0x0000000140367DA0
int UnitGetControlIndex();   // 0x0000000140367E00
void sub_0000000140368140(unsigned int, unsigned char, unsigned char);   // 0x0000000140368140
void common_end_thread(int);   // 0x00000001403681F0
void sub_0000000140368220(unsigned char);   // 0x0000000140368220
int sub_0000000140368280();   // 0x0000000140368280
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_00000001403682B0();   // 0x00000001403682B0
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
void sub_0000000140368D20();   // 0x0000000140368D20
int sub_00000001403690C0();   // 0x00000001403690C0
int GameGetFrameCount();   // 0x00000001403690F0
int sub_0000000140369110();   // 0x0000000140369110
float sub_0000000140369130();   // 0x0000000140369130
int sub_0000000140369150();   // 0x0000000140369150
void sub_0000000140369170(int);   // 0x0000000140369170
bool GameIsSinglePlayer();   // 0x0000000140369580
bool sub_0000000140369A60();   // 0x0000000140369A60
void sub_000000014036A520(int);   // 0x000000014036A520
int sub_000000014036AD40();   // 0x000000014036AD40
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
void sub_000000014036ADF0();   // 0x000000014036ADF0
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* sub_000000014036AED0(void*);   // 0x000000014036AED0
unsigned char GameGetVersion();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
int sub_000000014036B240();   // 0x000000014036B240
void* sub_000000014036B3B0();   // 0x000000014036B3B0
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_000000014036BA00();   // 0x000000014036BA00
int sub_000000014036BA10();   // 0x000000014036BA10
void* sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
float sub_0000000140386330(void*);   // 0x0000000140386330
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
long long sub_000000014038F990(char*);   // 0x000000014038F990
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
void* sub_00000001403A1400(int);   // 0x00000001403A1400
void sub_00000001403A2590(void*);   // 0x00000001403A2590
void sub_00000001403A25A0(void*);   // 0x00000001403A25A0
int sub_00000001403A2C90(void*, void*);   // 0x00000001403A2C90
bool sub_00000001403A5A40(void*, const void*);   // 0x00000001403A5A40
bool sub_00000001403A5B70(bcErrorRecord*, const char*, ...);   // 0x00000001403A5B70
bool sub_00000001403A5CC0(void*, void*, const void*);   // 0x00000001403A5CC0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void* sub_00000001403A64A0(void*, void*);   // 0x00000001403A64A0
void* sub_00000001403A65B0(void*, void*, void*);   // 0x00000001403A65B0
void* sub_00000001403A67B0(void*, void*);   // 0x00000001403A67B0
void* sub_00000001403A6990(void*, void*);   // 0x00000001403A6990
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* sub_00000001403A6F80(void*, void*);   // 0x00000001403A6F80
void* sub_00000001403A71A0(void*);   // 0x00000001403A71A0
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void sub_00000001403A8BE0(void*, void*);   // 0x00000001403A8BE0
void* sub_00000001403A91C0(void*);   // 0x00000001403A91C0
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
void* sub_00000001403A9200(void*);   // 0x00000001403A9200
void* sub_00000001403A9240(void*);   // 0x00000001403A9240
void* sub_00000001403A9260(void*);   // 0x00000001403A9260
void* sub_00000001403A94D0(void*);   // 0x00000001403A94D0
void* sub_00000001403A9520(void*);   // 0x00000001403A9520
void* sub_00000001403A9580(void*);   // 0x00000001403A9580
void* sub_00000001403A9640(void*);   // 0x00000001403A9640
void sub_00000001403ACB30(int, UNIT*, int, int);   // 0x00000001403ACB30
void sub_00000001403AD0B0(int, void*);   // 0x00000001403AD0B0
void sub_00000001403AD220(int, void*, unsigned short);   // 0x00000001403AD220
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403C32F0(void*);   // 0x00000001403C32F0
void* sub_00000001403EE580(void*);   // 0x00000001403EE580
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
int sub_00000001403F3040();   // 0x00000001403F3040
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001403FCC10(void*, void*);   // 0x00000001403FCC10
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void sub_00000001404038D0();   // 0x00000001404038D0
void sub_0000000140403B20();   // 0x0000000140403B20
void sub_0000000140403D60();   // 0x0000000140403D60
bool sub_0000000140403D80();   // 0x0000000140403D80
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void sub_0000000140404170(int);   // 0x0000000140404170
int INV_GetScreenHeightMinusPanel();   // 0x00000001404043B0
void* sub_0000000140406AD0(void*);   // 0x0000000140406AD0
void* sub_0000000140406C30(void*, int);   // 0x0000000140406C30
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D340(void*);   // 0x000000014040D340
float sub_000000014040E250(void*);   // 0x000000014040E250
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_000000014040FB80(void*, void*, void*);   // 0x000000014040FB80
void* sub_000000014040FC40(void*, void*);   // 0x000000014040FC40
void sub_0000000140412560();   // 0x0000000140412560
int sub_0000000140421580(int);   // 0x0000000140421580
int sub_00000001404215C0(int);   // 0x00000001404215C0
int SoundSelectRandom(int, int);   // 0x0000000140421640
int sub_0000000140421910();   // 0x0000000140421910
int sub_0000000140421A40(void*);   // 0x0000000140421A40
bool sub_0000000140421D10();   // 0x0000000140421D10
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
Setting_0000000140093760* sub_0000000140451E40();   // 0x0000000140451E40
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
void* DLIGHTMAP_MakeLightEntry(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
void DLIGHTMAP_ReleaseLight(void*);   // 0x0000000140468C10
void DLIGHTMAP_SetLightSize(void*, int);   // 0x0000000140468D10
void DLIGHTMAP_ResetLightSize(void*, int);   // 0x0000000140468DB0
int DLIGHTMAP_GetLightSize(void*);   // 0x0000000140468ED0
int sub_0000000140468F30(void*);   // 0x0000000140468F30
void sub_0000000140469030(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140469030
int sub_00000001404693D0(int, int);   // 0x00000001404693D0
void* sub_000000014046CB00(void*, unsigned long long);   // 0x000000014046CB00
void* sub_000000014046D8F0(Object_1404760B0*, void*);   // 0x000000014046D8F0
void sub_0000000140481BD0(unsigned char, unsigned short, unsigned short);   // 0x0000000140481BD0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
void sub_00000001404822B0(unsigned char, unsigned short, unsigned short, void*, unsigned char);   // 0x00000001404822B0
void sub_00000001404823B0(unsigned char, int, int, void*, unsigned char);   // 0x00000001404823B0
void sub_0000000140482AE0(unsigned char, int, int, int, unsigned char, int, unsigned char, unsigned char, unsigned char, void*, void*, void*);   // 0x0000000140482AE0
void sub_0000000140482E50();   // 0x0000000140482E50
void sub_0000000140483150(unsigned char, unsigned short, unsigned short, unsigned short);   // 0x0000000140483150
bool sub_0000000140484C00(bcErrorRecord*, const char*, ...);   // 0x0000000140484C00
void sub_0000000140486770(int, int, int, unsigned int, int, int, int);   // 0x0000000140486770
void sub_0000000140486890(int, int);   // 0x0000000140486890
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void SELECT_RefreshHoverUnit(int, void*);   // 0x0000000140488F20
void SELECT_ClearSelection(int);   // 0x0000000140488FD0
void sub_0000000140489010(int);   // 0x0000000140489010
void* sub_0000000140489040(int, void*, void*, void*, void*, int, int);   // 0x0000000140489040
void sub_000000014048E7B0(int, unsigned int, int, int);   // 0x000000014048E7B0
void sub_000000014048E820();   // 0x000000014048E820
int sub_00000001404916D0(int);   // 0x00000001404916D0
void sub_0000000140491E30(int);   // 0x0000000140491E30
int sub_0000000140498FF0(UNIT*, unsigned short);   // 0x0000000140498FF0
bool sub_0000000140499090();   // 0x0000000140499090
int sub_00000001404990E0();   // 0x00000001404990E0
void UNITMODE_RecacheUnitPath(void*);   // 0x000000014049AE20
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void* sub_00000001404A3F40();   // 0x00000001404A3F40
void sub_00000001404A4E10(void*);   // 0x00000001404A4E10
int sub_00000001404A77D0(void*);   // 0x00000001404A77D0
int sub_00000001404A7800(void*);   // 0x00000001404A7800
int sub_00000001404A78A0(void*);   // 0x00000001404A78A0
int sub_00000001404A79A0(void*);   // 0x00000001404A79A0
int sub_00000001404A7A30(void*);   // 0x00000001404A7A30
void* sub_00000001404A9BA0(void*, void*);   // 0x00000001404A9BA0
void* sub_00000001404A9C50(void*, void*, void*, void*);   // 0x00000001404A9C50
void* sub_00000001404A9D00(void*, void*);   // 0x00000001404A9D00
void* sub_00000001404A9D20(void*, void*, void*);   // 0x00000001404A9D20
void* sub_00000001404AA310(void*);   // 0x00000001404AA310
void* sub_00000001404AA750(void*);   // 0x00000001404AA750
void* sub_00000001404AA780(void*);   // 0x00000001404AA780
void* sub_00000001404AA790(void*);   // 0x00000001404AA790
void* sub_00000001404AA7A0(void*);   // 0x00000001404AA7A0
void* sub_00000001404AAB50(void*, void*, void*, void*);   // 0x00000001404AAB50
void sub_00000001404AACD0(void*);   // 0x00000001404AACD0
void sub_00000001404AAE60(void*);   // 0x00000001404AAE60
void sub_00000001404AAF10(String_140BBDA90*, const String_140BBDA90*);   // 0x00000001404AAF10
bool sub_00000001404AAF40(void*, void*);   // 0x00000001404AAF40
void* sub_00000001404AB080(void*);   // 0x00000001404AB080
void sub_00000001404ABA40(void*, int);   // 0x00000001404ABA40
void* sub_00000001404ABA90(void*, int);   // 0x00000001404ABA90
void sub_00000001404ABCF0(void*);   // 0x00000001404ABCF0
void sub_00000001404ABF90(void*, void*);   // 0x00000001404ABF90
void* sub_00000001404AC0C0(void*);   // 0x00000001404AC0C0
void* sub_00000001404AC3F0(void*, void*);   // 0x00000001404AC3F0
bool sub_00000001404AC420(void*);   // 0x00000001404AC420
void sub_00000001404AC480(void*);   // 0x00000001404AC480
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void sub_00000001404AC630(void*);   // 0x00000001404AC630
void* sub_00000001404AC810(void*, void*);   // 0x00000001404AC810
void sub_00000001404AC950(void*, void*);   // 0x00000001404AC950
bool sub_00000001404AC9A0(void*);   // 0x00000001404AC9A0
void* sub_00000001404AC9E0(void*, void*);   // 0x00000001404AC9E0
void* sub_00000001404ACB40(void*, void*, void*);   // 0x00000001404ACB40
void* sub_00000001404AD210(void*);   // 0x00000001404AD210
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void* sub_00000001404B4610();   // 0x00000001404B4610
bool sub_00000001404B5980(void*, void*);   // 0x00000001404B5980
void sub_00000001404B5C80(void*, void*, unsigned char);   // 0x00000001404B5C80
void sub_00000001404B5CE0(void*, void*, void*, unsigned char);   // 0x00000001404B5CE0
bool sub_00000001404B5E10(void*, void*, void*);   // 0x00000001404B5E10
void* sub_00000001404B5F10(void*);   // 0x00000001404B5F10
void* sub_00000001404B5F20(void*);   // 0x00000001404B5F20
void* sub_00000001404B5F90(void*, void*, void*);   // 0x00000001404B5F90
void* sub_00000001404B6080(void*, void*);   // 0x00000001404B6080
void* sub_00000001404B6170(void*, void*);   // 0x00000001404B6170
void* sub_00000001404B62D0(void*, void*);   // 0x00000001404B62D0
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void sub_00000001404B65B0(String_140BBDA90*, const String_140BBDA90*);   // 0x00000001404B65B0
void* sub_00000001404B65E0(void*, void*);   // 0x00000001404B65E0
void* sub_00000001404B6650(void*, void*);   // 0x00000001404B6650
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void* sub_00000001404B6810(void*);   // 0x00000001404B6810
bool sub_00000001404B6950(void*, int);   // 0x00000001404B6950
void* GetMessage(void*);   // 0x00000001404B6F50
int sub_00000001404B7220(void*);   // 0x00000001404B7220
void sub_00000001404B7260(void*, void*);   // 0x00000001404B7260
void* sub_00000001404B7390(void*);   // 0x00000001404B7390
void sub_00000001404B75C0(Array_1404B7760*);   // 0x00000001404B75C0
bool sub_00000001404B78E0(void*);   // 0x00000001404B78E0
void sub_00000001404B7BC0(void*, void*);   // 0x00000001404B7BC0
void* sub_00000001404B7D20(void*);   // 0x00000001404B7D20
bool sub_00000001404B96D0();   // 0x00000001404B96D0
void sub_00000001404B9730(UNIT*);   // 0x00000001404B9730
void sub_00000001404BA340();   // 0x00000001404BA340
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void* sub_00000001404BA630();   // 0x00000001404BA630
void sub_00000001404BA7E0(int);   // 0x00000001404BA7E0
void sub_00000001404BA820(int);   // 0x00000001404BA820
void sub_00000001404BA860(int);   // 0x00000001404BA860
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
bool sub_00000001404DBE90(bcErrorRecord*, const char*, ...);   // 0x00000001404DBE90
void sub_00000001404E6370(int, int, UNIT*);   // 0x00000001404E6370
void sub_00000001404F14D0(void*);   // 0x00000001404F14D0
void sub_00000001404F15B0(void*);   // 0x00000001404F15B0
void ProcessServerMissiles();   // 0x00000001404F1BE0
unsigned short ROSTER_LookupPartyNumber(UNIT*);   // 0x000000014050B3A0
void* ROSTER_GetUnitName(UNIT*);   // 0x000000014050BF60
void* RosterGetField40(UNIT*);   // 0x000000014050C0A0
void* sub_000000014050C270(int);   // 0x000000014050C270
int ROSTER_CanLoot(int, int);   // 0x000000014050C930
int ROSTER_IsSameParty(int, int);   // 0x000000014050C9A0
int sub_000000014050CA20();   // 0x000000014050CA20
bool sub_000000014050CFE0(int);   // 0x000000014050CFE0
int sub_000000014050E060(int);   // 0x000000014050E060
D2ClientEntryStrc* sub_0000000140510ED0_GetPetEntry(int);   // 0x0000000140510ED0
int RosterPetsCountOfType(void*, int, unsigned char);   // 0x0000000140510FF0
int ROSTERPETS_FindPetIdByOwner(UNIT*, int, int);   // 0x00000001405111B0
int sub_0000000140511370(int);   // 0x0000000140511370
int ROSTERPETS_FindRosterIndex(int);   // 0x00000001405114B0
int ROSTER_GetPetType(int);   // 0x00000001405114F0
int ROSTERPETS_IsOwnedByPlayer(UNIT*);   // 0x0000000140511570
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051E310(void*, unsigned int);   // 0x000000014051E310
void sub_000000014051E4A0(void*, unsigned int);   // 0x000000014051E4A0
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280
int sub_0000000140520030(Object_140520030*, unsigned int);   // 0x0000000140520030
bool sub_0000000140520240(Object_140520240*, int);   // 0x0000000140520240
void sub_0000000140536180(int, UNIT*);   // 0x0000000140536180
void CURSOR_SetCursorItemState(UNIT*);   // 0x0000000140536270
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
int sub_0000000140536D40();   // 0x0000000140536D40
void sub_0000000140539D00(void*, int);   // 0x0000000140539D00
int sub_0000000140539D60(void*);   // 0x0000000140539D60
void sub_0000000140539DB0(void*, int);   // 0x0000000140539DB0
int sub_0000000140539E10(void*);   // 0x0000000140539E10
void* sub_0000000140539F90(void*);   // 0x0000000140539F90
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
void sub_000000014053A170(void*);   // 0x000000014053A170
int sub_000000014053B0F0(void*, int, int, int, int, int);   // 0x000000014053B0F0
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_000000014053BA80(void*);   // 0x000000014053BA80
void GFX_FillGfxEntries(void*, unsigned char);   // 0x000000014053BAC0
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void AUTOMAP_RemoveUnitOverlay(UNIT*, int, int);   // 0x000000014053C230
void sub_000000014053C370(void*);   // 0x000000014053C370
void sub_000000014053C400(UNIT*, float);   // 0x000000014053C400
int GFX_HasOverlay(void*, int);   // 0x000000014053C910
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
int GFX_HitTestUnitGfx(void*, int, int, int, int);   // 0x000000014053CE30
int sub_000000014053D890(void*);   // 0x000000014053D890
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* sub_000000014054CAE0();   // 0x000000014054CAE0
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
bool sub_0000000140558300(bcErrorRecord*, const char*, ...);   // 0x0000000140558300
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
bool sub_0000000140578130();   // 0x0000000140578130
bool sub_0000000140578150();   // 0x0000000140578150
void sub_00000001405781A0(int, int);   // 0x00000001405781A0
void sub_0000000140578400();   // 0x0000000140578400
bool sub_0000000140578EC0(int);   // 0x0000000140578EC0
void sub_000000014057B2D0(void*);   // 0x000000014057B2D0
void sub_000000014057B3F0(UNIT*);   // 0x000000014057B3F0
void sub_000000014057B590(void*);   // 0x000000014057B590
void* sub_000000014057B630(UNIT*);   // 0x000000014057B630
void* sub_000000014057B6C0(UNIT*);   // 0x000000014057B6C0
void* sub_000000014057B750(UNIT*);   // 0x000000014057B750
void sub_000000014057B7E0(UNIT*);   // 0x000000014057B7E0
void sub_000000014057B950(void*);   // 0x000000014057B950
void sub_000000014057BAD0(void*);   // 0x000000014057BAD0
void* sub_000000014057BBA0(void*);   // 0x000000014057BBA0
void sub_000000014057BC00(void*);   // 0x000000014057BC00
void VIEW_StartTimedBox(int, int, int, int, int);   // 0x000000014057C130
void sub_000000014057C200(ROOM*);   // 0x000000014057C200
void sub_000000014057C2B0(UNIT*);   // 0x000000014057C2B0
void sub_000000014057C350(UNIT*);   // 0x000000014057C350
void sub_000000014057C4D0(UNIT*);   // 0x000000014057C4D0
void* sub_00000001405E4FF0(void*, int);   // 0x00000001405E4FF0
bool sub_00000001405E7610(void*, void*, void*, void*);   // 0x00000001405E7610
bool sub_00000001405E76B0(void*, void*, void*, int, void*);   // 0x00000001405E76B0
unsigned char sub_00000001405E7730(void*);   // 0x00000001405E7730
unsigned char sub_00000001405E7820(void*, int);   // 0x00000001405E7820
unsigned char sub_00000001405E78F0(void*);   // 0x00000001405E78F0
unsigned char sub_00000001405E79E0(void*, int);   // 0x00000001405E79E0
unsigned char AutoGoldManager_UnitTestSelect(void*, void*, UNIT*);   // 0x00000001405EF3B0
void* sub_00000001405EFB30(void*);   // 0x00000001405EFB30
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void sub_00000001405F0F70(D2UnitStrc*);   // 0x00000001405F0F70
int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT*);   // 0x00000001405F1000
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
int sub_00000001405F1080(UNIT*);   // 0x00000001405F1080
int GFXUTIL_GetMotionAY(UNIT*);   // 0x00000001405F10C0
int GFXUTIL_GetMotionAZ(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void GFXUTIL_SetMotionVectorB(UNIT*, int, int, int, int);   // 0x00000001405F1270
void GFXUTIL_SetMotionVectorD(UNIT*, int, int, int, int);   // 0x00000001405F1310
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void GFXUTIL_SetBallistic(UNIT*, int, int);   // 0x00000001405F1450
void GFXUTIL_SetMotionFlag10(void*, int);   // 0x00000001405F1630
void GFXUTIL_SetMotionParams(UNIT*, int, int);   // 0x00000001405F16B0
int GFXUTIL_GetMotionFirstParam(void*);   // 0x00000001405F1710
void GFXUTIL_ClearMotionFlagTwo(void*);   // 0x00000001405F1750
void GFXUTIL_UpdateMotion(UNIT*, float);   // 0x00000001405F1790
void sub_00000001405F1D90(UNIT*, float);   // 0x00000001405F1D90
void GFXUTIL_SetMotionFlag1(void*);   // 0x00000001405F22C0
void GFXUTIL_ReplaceMotionFlag1With8(UNIT*);   // 0x00000001405F2350
int GFXUTIL_TestMotionFlags(void*);   // 0x00000001405F23A0
void GFXUTIL_SetMotionFlagMask(UNIT*, int);   // 0x00000001405F23F0
void sub_00000001405F24A0(UNIT*);   // 0x00000001405F24A0
void sub_00000001405F2560(UNIT*);   // 0x00000001405F2560
int sub_00000001405F34F0(void*, int, int);   // 0x00000001405F34F0
int GFXUTIL_UnitSupportsMode(void*, unsigned char);   // 0x00000001405F38F0
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, unsigned char, int);   // 0x00000001405F3B40
int GFXUTIL_UpdateUnitGfx(UNIT*, unsigned char);   // 0x00000001405F4C30
void sub_00000001405F9DD0(void*);   // 0x00000001405F9DD0
void* SOUNDINST_PlaySound(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
void SOUNDINST_SetValue(void*, int);   // 0x0000000140601CB0
int sub_0000000140601CF0(void*);   // 0x0000000140601CF0
int sub_0000000140601FE0();   // 0x0000000140601FE0
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
int sub_00000001406021F0(void*);   // 0x00000001406021F0
int sub_0000000140602260(void*);   // 0x0000000140602260
int sub_0000000140602320(void*);   // 0x0000000140602320
unsigned char AllOf(void*, int);   // 0x0000000140602360
void sub_0000000140602DC0(int, void*);   // 0x0000000140602DC0
bool sub_0000000140608A10(bcErrorRecord*, const char*, ...);   // 0x0000000140608A10
void* sub_00000001406167D0();   // 0x00000001406167D0
bool sub_0000000140618670(void*);   // 0x0000000140618670
void* sub_0000000140618D90(void*);   // 0x0000000140618D90
void* sub_0000000140638000(void*, void*);   // 0x0000000140638000
void* sub_00000001406380D0(void*, void*);   // 0x00000001406380D0
void* sub_0000000140638130(void*, void*, void*);   // 0x0000000140638130
void sub_0000000140638630(void*, void*, unsigned char);   // 0x0000000140638630
void* sub_0000000140638720(void*);   // 0x0000000140638720
void* sub_00000001406389D0(void*);   // 0x00000001406389D0
void* sub_00000001406389E0(void*);   // 0x00000001406389E0
void sub_0000000140638AC0(void*, void*);   // 0x0000000140638AC0
void* sub_0000000140638DC0(void*);   // 0x0000000140638DC0
void* sub_0000000140638F00(void*, void*);   // 0x0000000140638F00
void sub_00000001406390A0(void*);   // 0x00000001406390A0
bool sub_0000000140639160(void*, void*);   // 0x0000000140639160
void* sub_0000000140639230(void*);   // 0x0000000140639230
void* sub_0000000140639260(void*);   // 0x0000000140639260
int sub_0000000140639780(int, int);   // 0x0000000140639780
void* sub_0000000140639E30(void*);   // 0x0000000140639E30
void sub_0000000140639F70(void*, void*);   // 0x0000000140639F70
void* sub_000000014063A120(void*);   // 0x000000014063A120
void* sub_000000014063A3A0(void*, void*);   // 0x000000014063A3A0
void sub_000000014063A410(void*);   // 0x000000014063A410
void sub_000000014063A4D0(void*, void*);   // 0x000000014063A4D0
void* sub_000000014063AE40(void*, void*, void*, void*);   // 0x000000014063AE40
void* sub_000000014063B1D0(void*, void*, void*);   // 0x000000014063B1D0
void sub_000000014063B420(void*, void*);   // 0x000000014063B420
void sub_000000014063B520(void*, void*);   // 0x000000014063B520
void* sub_000000014063B620(void*, void*);   // 0x000000014063B620
void* sub_000000014063B680(void*, void*);   // 0x000000014063B680
void* sub_000000014063B6C0(void*);   // 0x000000014063B6C0
void* sub_000000014063B7C0(void*, void*);   // 0x000000014063B7C0
void* sub_000000014063B880(void*, void*, void*);   // 0x000000014063B880
void* sub_000000014063B980(Object_14063B980*);   // 0x000000014063B980
void* sub_000000014063B9D0(Object_14063B9D0*);   // 0x000000014063B9D0
bool sub_000000014063CCC0(void*, void*);   // 0x000000014063CCC0
void sub_000000014063CD60(void*, void*);   // 0x000000014063CD60
void* sub_000000014063CDB0(void*);   // 0x000000014063CDB0
void sub_000000014063CE40(void*, void*, void*, unsigned char);   // 0x000000014063CE40
void sub_000000014063CF70(void*, void*, unsigned char);   // 0x000000014063CF70
void* sub_000000014063D110(void*, void*, void*, void*);   // 0x000000014063D110
void* sub_000000014063D440(void*, void*);   // 0x000000014063D440
void* sub_000000014063D590(void*, void*, void*);   // 0x000000014063D590
void* sub_000000014063DA50(void*, void*);   // 0x000000014063DA50
void* sub_000000014063DC10(void*);   // 0x000000014063DC10
void sub_000000014063DD20(void*);   // 0x000000014063DD20
bool sub_000000014063DD40(void*, void*);   // 0x000000014063DD40
bool sub_000000014063DD90(void*, void*);   // 0x000000014063DD90
void* sub_000000014063DDE0(void*, void*);   // 0x000000014063DDE0
void* sub_000000014063DF40(void*, void*);   // 0x000000014063DF40
void* sub_000000014063E0A0(void*);   // 0x000000014063E0A0
void* sub_000000014063E0D0(void*);   // 0x000000014063E0D0
void sub_000000014063EF40(void*, void*);   // 0x000000014063EF40
void* sub_000000014063F230(void*);   // 0x000000014063F230
void* sub_000000014063F3E0(void*, void*);   // 0x000000014063F3E0
void* sub_000000014063F450(void*, void*);   // 0x000000014063F450
void* sub_000000014063F4C0(void*, void*, Object_14063F4C0_Arg3);   // 0x000000014063F4C0
void* sub_000000014063F790(void*, void*, void*);   // 0x000000014063F790
void* sub_000000014063F8F0(void*, void*, void*);   // 0x000000014063F8F0
void* sub_00000001406405D0(void*);   // 0x00000001406405D0
void* sub_0000000140641E80(void*, void*);   // 0x0000000140641E80
void* sub_00000001406426B0(Object_1406426B0*);   // 0x00000001406426B0
void* sub_0000000140642760();   // 0x0000000140642760
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
bool sub_00000001406565B0(bcErrorRecord*, const char*);   // 0x00000001406565B0
void* sub_0000000140656C00(Object_140656C00*, void*);   // 0x0000000140656C00
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
int sub_000000014065C780(void*);   // 0x000000014065C780
void sub_000000014065C790();   // 0x000000014065C790
void sub_0000000140691D40(void*);   // 0x0000000140691D40
void sub_0000000140692050(void*, int);   // 0x0000000140692050
void sub_00000001406920C0(void*);   // 0x00000001406920C0
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
void* sub_0000000140695A50(void*, void*);   // 0x0000000140695A50
void* sub_0000000140695B60(void*);   // 0x0000000140695B60
void* sub_0000000140695B80(void*);   // 0x0000000140695B80
void* sub_0000000140695BB0(void*);   // 0x0000000140695BB0
void* sub_0000000140695C70(void*, void*);   // 0x0000000140695C70
void sub_0000000140695D60(void*, void*, void*);   // 0x0000000140695D60
void sub_0000000140696050(void*);   // 0x0000000140696050
int sub_0000000140696070(void*);   // 0x0000000140696070
bool sub_00000001406960F0(void*, void*);   // 0x00000001406960F0
void* sub_0000000140696140(void*);   // 0x0000000140696140
void* sub_00000001406968F0(void*, void*);   // 0x00000001406968F0
void sub_0000000140696980(void*, void*, void*);   // 0x0000000140696980
void sub_0000000140696AE0(void*, void*, void*);   // 0x0000000140696AE0
int sub_00000001406A50C0(int);   // 0x00000001406A50C0
void sub_00000001406A5130(int, int);   // 0x00000001406A5130
void* sub_00000001406A5160(int);   // 0x00000001406A5160
void sub_00000001406A5350(int);   // 0x00000001406A5350
bool sub_00000001406A5C40();   // 0x00000001406A5C40
int sub_00000001406C0070(int);   // 0x00000001406C0070
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
int sub_00000001406C0430(int, int, int);   // 0x00000001406C0430
int sub_00000001406C3410();   // 0x00000001406C3410
bool sub_00000001406CA090(void*);   // 0x00000001406CA090
int sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
void* sub_00000001406EE200(void*);   // 0x00000001406EE200
void SKILLS_ScanArea(void*, int, int, int, int, void*, void*, int);   // 0x0000000140703050
int SKILLS_DoUsedSkill(UNIT*);   // 0x0000000140703380
void sub_0000000140703460(void*);   // 0x0000000140703460
void sub_0000000140703CB0(UNIT*, int, int);   // 0x0000000140703CB0
int sub_0000000140703D90(UNIT*, Object_140703D90*);   // 0x0000000140703D90
int sub_0000000140704010(void*, void*);   // 0x0000000140704010
void sub_00000001407042E0(UNIT*);   // 0x00000001407042E0
void sub_0000000140704540(int, void*);   // 0x0000000140704540
void sub_0000000140704840(void*, void*, void*);   // 0x0000000140704840
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_0000000140704C80(void*, UNIT*, int, int, int, int, int, int);   // 0x0000000140704C80
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
int sub_0000000140705360(UNIT*, int, int, int, int, int, int);   // 0x0000000140705360
void* SKILLS_ScanFindUnit(void*, int, int, int, int, int, void*);   // 0x00000001407065A0
void sub_0000000140706900(void*, int, int, int, int, int, void*, void*, int);   // 0x0000000140706900
void sub_000000014070D5D0(void*, int);   // 0x000000014070D5D0
void PLRSKILLS_CallSkillSeqDoBackward(void*, int);   // 0x000000014070D600
int sub_000000014070E6C0(int, int);   // 0x000000014070E6C0
void* sub_0000000140711A00(void*);   // 0x0000000140711A00
void* sub_0000000140711A20(void*);   // 0x0000000140711A20
void* sub_0000000140711A40(void*);   // 0x0000000140711A40
void sub_0000000140717C10(void*);   // 0x0000000140717C10
void sub_0000000140717C90(void*);   // 0x0000000140717C90
void sub_000000014071AEA0(void*);   // 0x000000014071AEA0
void SKILLSPAL_DrawMotionTrail(void*, int, int);   // 0x000000014072C430
void sub_000000014072E900(void*, int, int);   // 0x000000014072E900
int sub_0000000140736280(int);   // 0x0000000140736280
void* sub_000000014090B2D0(void*, void*);   // 0x000000014090B2D0
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090BC00(Object_14090BC00*, int, int);   // 0x000000014090BC00
int sub_000000014090BDD0(Object_14090BDD0*);   // 0x000000014090BDD0
void* sub_000000014090C190(void*);   // 0x000000014090C190
void sub_000000014090C1E0(Object_14090C1E0_2*, Object_14090C1E0*, Object_14090C1E0_1*);   // 0x000000014090C1E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
int sub_000000014090C6D0(unsigned char, Object_14090C6D0*, int);   // 0x000000014090C6D0
int sub_000000014090D280(unsigned char, int);   // 0x000000014090D280
int DUNGEON_GetTownLevelIdFromActNo(unsigned char, unsigned char);   // 0x000000014090D370
int sub_000000014090D400(void*);   // 0x000000014090D400
void sub_000000014090D630(void*, int, int, int);   // 0x000000014090D630
void sub_000000014090DB00(Object_14090DB00*);   // 0x000000014090DB00
void sub_000000014090DB40(void*);   // 0x000000014090DB40
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_0000000140912270(UNIT*);   // 0x0000000140912270
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, void*);   // 0x0000000140913120
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void sub_0000000140913F90(UNIT*, int, float);   // 0x0000000140913F90
void sub_00000001409143F0(void*);   // 0x00000001409143F0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
int sub_0000000140914A80(D2StatListStrc*);   // 0x0000000140914A80
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
void sub_0000000140914FB0(unsigned char, void*, int, int, unsigned short, void*);   // 0x0000000140914FB0
void sub_0000000140915380(unsigned char, D2StatListStrc*);   // 0x0000000140915380
void* sub_0000000140915440(void*, int);   // 0x0000000140915440
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
void* sub_0000000140924740(unsigned char, UNIT*, unsigned char*, int);   // 0x0000000140924740
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
int sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int DRLG_GetLOSDrawFromLevelId(unsigned char, int);   // 0x00000001409A5D30
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char sub_00000001409AF320(unsigned char, int);   // 0x00000001409AF320
void* DATATBLS_GetLevelDefRecord(unsigned char, int);   // 0x00000001409AF830
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D2360(unsigned char, int);   // 0x00000001409D2360
int sub_00000001409D25A0(void*);   // 0x00000001409D25A0
int sub_00000001409D25F0(void*);   // 0x00000001409D25F0
int sub_00000001409D2ED0(void*);   // 0x00000001409D2ED0
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int SKILLS_GetSkillModeFromUnit(void*, Object_1409D4600*);   // 0x00000001409D4600
void sub_00000001409D4710(UNIT*);   // 0x00000001409D4710
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4AC0(UNIT*, int, void*, int);   // 0x00000001409D4AC0
void* SKILLS_SwapSkillListLight(void*, void*);   // 0x00000001409D4B10
void sub_00000001409D4E60(void*, int, int, int, int, int);   // 0x00000001409D4E60
void SKILLS_AssignSkill(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int SkillsGetItemId(void*);   // 0x00000001409D51D0
void SKILLS_SetLeftActiveSkill(UNIT*, int, int);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SKILLS_GetUseState(void*, void*);   // 0x00000001409D56A0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
void SKILLS_SetSkillMode(D2SkillStrc*, int);   // 0x00000001409D5E00
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
int SKILLS_GetSkillRange(UNIT*, void*);   // 0x00000001409D7B90
int sub_00000001409D7CF0(void*);   // 0x00000001409D7CF0
int sub_00000001409D7D60(void*, unsigned char);   // 0x00000001409D7D60
int sub_00000001409D8060(void*, void*, void*, int, void*);   // 0x00000001409D8060
void sub_00000001409D8A20(void*, int, int);   // 0x00000001409D8A20
int sub_00000001409DCB60(Object_1409DCB60*, int);   // 0x00000001409DCB60
void PATH_AllocDynamicPath(void*, int, int, void*, int);   // 0x00000001409E7210
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void sub_00000001409E8410(UNIT*, int);   // 0x00000001409E8410
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
int PATH_GetVelocity(D2DynamicPathStrc*);   // 0x00000001409E86B0
void PATH_SetMaxVelocity(D2DynamicPathStrc*, int);   // 0x00000001409E86E0
void PATH_SetAcceleration(D2DynamicPathStrc*, int);   // 0x00000001409E8740
void PATH_ClearPathingFlagAndPoints(D2DynamicPathStrc*);   // 0x00000001409E87A0
void sub_00000001409E88D0(UNIT*, int);   // 0x00000001409E88D0
void PATH_FreeDynamicPath(D2DynamicPathStrc*);   // 0x00000001409E89B0
int PATH_GetPathPoints(Object_1409E8A10*, void**);   // 0x00000001409E8A10
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
void PATH_SetDirection(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
void* PATH_GetNextRoom(D2DynamicPathStrc*);   // 0x00000001409E8DC0
int sub_00000001409E8EC0(Object_1409E8EC0*);   // 0x00000001409E8EC0
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
int sub_00000001409E90C0(void*);   // 0x00000001409E90C0
int sub_00000001409E9110(void*);   // 0x00000001409E9110
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void*, void*, void*);   // 0x00000001409E91D0
void* PATH_GetTargetUnit(D2DynamicPathStrc*);   // 0x00000001409E9240
int PATH_GetFootprintCollisionMaskExported(D2DynamicPathStrc*);   // 0x00000001409E9280
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E9450
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
int PATH_ResetToPreviousType(D2DynamicPathStrc*);   // 0x00000001409E9620
int PATH_GetType(Object_1409E96E0*);   // 0x00000001409E96E0
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
bool PATH_GetMaxDistance(Object_1409E97B0*);   // 0x00000001409E97B0
void PATH_SetDist(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
void sub_00000001409E98A0(void*, float);   // 0x00000001409E98A0
void sub_00000001409E9AA0(int*, int);   // 0x00000001409E9AA0
void sub_00000001409E9AD0(D2DynamicPathStrc*, int);   // 0x00000001409E9AD0
int sub_00000001409E9B00(void*, Object_1409E9B00_1*);   // 0x00000001409E9B00
unsigned short PATH_GetCollidedWithMask(D2DynamicPathStrc*);   // 0x00000001409E9C70
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
void PATH_SetStepNum(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E9DD0
void sub_00000001409E9E80(D2DynamicPathStrc*, int);   // 0x00000001409E9E80
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
int PATH_GetUnitCollisionPattern(UNIT*);   // 0x00000001409E9F90
void PATH_SetUnitCollisionPattern(UNIT*, int);   // 0x00000001409E9FC0
void sub_00000001409EA000(UNIT*, int);   // 0x00000001409EA000
void sub_00000001409EA070(UNIT*);   // 0x00000001409EA070
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
void sub_00000001409EA300(void*);   // 0x00000001409EA300
int PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
void PATH_SetDirectionToPoint(void*, int, int, int);   // 0x00000001409EAAD0
void PATH_RemoveCollisionFootprint(UNIT*);   // 0x00000001409EAC40
int sub_00000001409EAE00();   // 0x00000001409EAE00
void sub_00000001409EAED0(D2DynamicPathStrc*, Object_140508DE0*, float);   // 0x00000001409EAED0
bool sub_00000001409EB670(Object_1409EB670*, Object_1409EB670_1*);   // 0x00000001409EB670
void sub_00000001409EBE70(void*, void*, void*);   // 0x00000001409EBE70
void sub_00000001409ED760(void*);   // 0x00000001409ED760
void sub_00000001409ED8B0(void*);   // 0x00000001409ED8B0
void sub_00000001409EDA10(void*);   // 0x00000001409EDA10
bool sub_00000001409EDB10(void*, unsigned char);   // 0x00000001409EDB10
void sub_00000001409EDC00(void*);   // 0x00000001409EDC00
void sub_00000001409EDDC0(void*, unsigned char, float);   // 0x00000001409EDDC0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void UnitSetGameVersion(void*, unsigned char);   // 0x00000001409F3890
int UnitTestFlag(UNIT*, unsigned int);   // 0x00000001409F3900
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, void*, int);   // 0x00000001409F3D30
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
int sub_00000001409F4090(UNIT*);   // 0x00000001409F4090
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UnitSetPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
void sub_00000001409F4310(void*, int);   // 0x00000001409F4310
int sub_00000001409F4340(void*);   // 0x00000001409F4340
void sub_00000001409F4370(void*, int);   // 0x00000001409F4370
void sub_00000001409F43D0(void*, int);   // 0x00000001409F43D0
int sub_00000001409F4400(void*);   // 0x00000001409F4400
void sub_00000001409F4430(UNIT*, int);   // 0x00000001409F4430
int sub_00000001409F4460(void*);   // 0x00000001409F4460
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
void sub_00000001409F44F0(void*, int);   // 0x00000001409F44F0
int sub_00000001409F45E0(void*);   // 0x00000001409F45E0
int sub_00000001409F4680(void*);   // 0x00000001409F4680
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
void sub_00000001409F4F80(UNIT*, unsigned char);   // 0x00000001409F4F80
unsigned long long UNITS_GetTimestamp(const UNIT*);   // 0x00000001409F5140
void sub_00000001409F5190_SetTimestamp(UNIT*, unsigned long long);   // 0x00000001409F5190
D2GfxLightStrc* UNITS_GetLight(const UNIT*);   // 0x00000001409F5380
void UnitSetSfxData(UNIT*, void*);   // 0x00000001409F53D0
int sub_00000001409F54E0(void*);   // 0x00000001409F54E0
int UnitGetSeqCurrentFrame(void*);   // 0x00000001409F5510
int UNITS_GetCurrentSequenceFrame(const UNIT*);   // 0x00000001409F55C0
void sub_00000001409F5610(UNIT*, int);   // 0x00000001409F5610
int UnitGetAnimSpeed(UNIT*);   // 0x00000001409F5680
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
void sub_00000001409F5930(void*, int);   // 0x00000001409F5930
void sub_00000001409F59F0(void*, int);   // 0x00000001409F59F0
void sub_00000001409F5B10(void*, int);   // 0x00000001409F5B10
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
unsigned char UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
void sub_00000001409F5DC0(void*);   // 0x00000001409F5DC0
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
int UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0
void UnitSetNodeIndex(UNIT*, int);   // 0x00000001409F5F30
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
void sub_00000001409F6330(UNIT*);   // 0x00000001409F6330
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void UNITS_SetUsedSkill(UNIT*, void*, int);   // 0x00000001409F6540
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F68C0(UNIT*);   // 0x00000001409F68C0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int UNITS_GetPrecisionX(UNIT*);   // 0x00000001409F6BB0
void UNITS_SetXForStaticUnit(UNIT*, int);   // 0x00000001409F6C50
int UNITS_GetPrecisionY(UNIT*);   // 0x00000001409F6D10
void UNITS_SetYForStaticUnit(UNIT*, int);   // 0x00000001409F6DB0
int UNITS_GetClientCoordX(const UNIT*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const UNIT*);   // 0x00000001409F6F10
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int UnitCalculateSizeX(UNIT*);   // 0x00000001409F70C0
int UnitCalculateSizeY(UNIT*);   // 0x00000001409F7350
int sub_00000001409F7610(void*);   // 0x00000001409F7610
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int sub_00000001409F7CE0(void*);   // 0x00000001409F7CE0
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_00000001409F84E0(UNIT*, void*, int, int);   // 0x00000001409F84E0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int UNITS_IsCurrentRoomInvalid(UNIT*);   // 0x00000001409F8700
void UNITS_SetCurrentRoomInvalid(UNIT*, int);   // 0x00000001409F87A0
int sub_00000001409F8BB0(UNIT*);   // 0x00000001409F8BB0
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20
unsigned char sub_00000001409F8CE0(UNIT*);   // 0x00000001409F8CE0
void* UNITS_ResetLightMap(void*);   // 0x00000001409F8D40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_StopSequence(UNIT*, float);   // 0x00000001409F91E0
void sub_00000001409F9590(void*, float);   // 0x00000001409F9590
void UNITS_UpdateFrame(UNIT*, float);   // 0x00000001409F97A0
void sub_00000001409F9880(UNIT*, float);   // 0x00000001409F9880
void UNITS_GetBaseVelocity(UNIT*, int, int, float);   // 0x00000001409F9960
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
void UnitUpdateAnimRateAndVel(UNIT*, void*, int);   // 0x00000001409FA190
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
int UNITS_GetEventFrameInfo(void*, int);   // 0x00000001409FB770
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0
void UNITS_UpdateDirectionAndSpeed(UNIT*, int, int);   // 0x00000001409FBA30
void UNITS_StoreOwner(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
void sub_00000001409FBCC0(void*, int, int);   // 0x00000001409FBCC0
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
void D2PlayerDataStrc_ctor(void*);   // 0x00000001409FC160
void UNITS_FreePlayerData(UNIT*);   // 0x00000001409FC380
void UnitSetPlayerName(UNIT*, void*);   // 0x00000001409FC4B0
void* UnitGetPlayerDataPtr(UNIT*);   // 0x00000001409FC590
void UnitSetPortalFlags(UNIT*, unsigned int);   // 0x00000001409FC650
unsigned int UnitGetPortalFlags(UNIT*);   // 0x00000001409FC6E0
void* sub_00000001409FC830(UNIT*);   // 0x00000001409FC830
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
unsigned char sub_00000001409FC980(void*);   // 0x00000001409FC980
void sub_00000001409FCA10(void*, unsigned char);   // 0x00000001409FCA10
void* Weapon(UNIT*);   // 0x00000001409FD420
void sub_00000001409FD770(void*, int, void*, void*);   // 0x00000001409FD770
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409FE110(void*, void*, int);   // 0x00000001409FE110
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
int UNITS_GetHitClass(void*);   // 0x00000001409FE640
unsigned char UNITS_GetItemComponentId(UNIT*, UNIT*);   // 0x00000001409FE730
void sub_00000001409FF310(UNIT*);   // 0x00000001409FF310
void UnitFreeStaticPath(UNIT*);   // 0x00000001409FF360
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
int sub_00000001409FF760(void*, void*);   // 0x00000001409FF760
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
int sub_0000000140A0A1E0(void*);   // 0x0000000140A0A1E0
int sub_0000000140A0A6C0(void*, void*);   // 0x0000000140A0A6C0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
void sub_0000000140A35FA0(void*, int, int, int);   // 0x0000000140A35FA0
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, unsigned int);   // 0x0000000140A36170
void sub_0000000140A36320(ROOM*, int, int, int);   // 0x0000000140A36320
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0
void sub_0000000140A3EBC0(D2SeedStrc*);   // 0x0000000140A3EBC0
int PATH_GetPrecisionX(const D2DynamicPathStrc*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
void ItemDataFree(UNIT*);   // 0x0000000140A3F100
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void ItemSeedInit(UNIT*);   // 0x0000000140A3F580
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int ITEMSDataGetFlags(void*);   // 0x0000000140A40370
int ItemGetItemLevel(UNIT*);   // 0x0000000140A407B0
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
int ItemGetOwnerGUID(UNIT*);   // 0x0000000140A40D60
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
int ITEMSGetType(void*);   // 0x0000000140A42620
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
int sub_0000000140A44420(void*);   // 0x0000000140A44420
unsigned short sub_0000000140A447C0(UNIT*);   // 0x0000000140A447C0
void* sub_0000000140A44980(void*, UNIT*);   // 0x0000000140A44980
void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
void* ItemGetChronicleData(UNIT*);   // 0x0000000140A44C70
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int ITEMS_CheckIfSocketable(UNIT*);   // 0x0000000140A47350
int ITEMS_GetGemApplyTypeFromItemId(UNIT*);   // 0x0000000140A47EC0
bool sub_0000000140A482B0(void*, void*, int);   // 0x0000000140A482B0
unsigned short sub_0000000140A48A40(UNIT*);   // 0x0000000140A48A40
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int ITEMS_DecodeItemFromBitstream(void*, void*, void*, int, void*, unsigned int, void*);   // 0x0000000140A4B6B0
int sub_0000000140A651C0(UNIT*, float, unsigned char);   // 0x0000000140A651C0
void PathStepVisual(UNIT*, float, unsigned char, unsigned char);   // 0x0000000140A65470
int sub_0000000140A655B0(D2DynamicPathStrc*, void*, void*, unsigned int, unsigned short);   // 0x0000000140A655B0
int sub_0000000140A65620(D2DynamicPathStrc*, void*, void*, unsigned int, unsigned short);   // 0x0000000140A65620
int sub_0000000140A65690(D2DynamicPathStrc*, void*, void*, unsigned int, unsigned short);   // 0x0000000140A65690
void sub_0000000140A658C0(D2DynamicPathStrc*);   // 0x0000000140A658C0
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
int sub_0000000140A6A9A0(D2InventoryStrc*, int);   // 0x0000000140A6A9A0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
int SharedInventoryGetProxyUnitId(int*);   // 0x0000000140A6ABF0
int Inventory_RemoveItem(void*, UNIT*, int);   // 0x0000000140A6B210
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_GetFreePosition(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int INVENTORY_CanItemBePlaced(Object_140A74310*, UNIT*, int, int, int, UNIT**, int*, unsigned char);   // 0x0000000140A6B9B0
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void*, void*, void*, int);   // 0x0000000140A6C5F0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
void Inventory_SetContainer(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
int INVENTORY_PlaceItemInBeltSlot(void*, UNIT*, int);   // 0x0000000140A6DD10
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
int INVENTORY_GetEquippedShield(void*, UNIT**);   // 0x0000000140A6F0A0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void INVENTORY_UpdateWeaponGUIDOnRemoval(D2InventoryStrc*, UNIT*);   // 0x0000000140A70340
void INVENTORY_SetOwnerId(D2InventoryStrc*, int);   // 0x0000000140A705D0
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void sub_0000000140A70CA0(void*, void*, void*);   // 0x0000000140A70CA0
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
int sub_0000000140A724E0(void*);   // 0x0000000140A724E0
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
int MONSTERUNIQUE_GetUMods(void*);   // 0x0000000140A80730
void sub_0000000140A80770(void*, int);   // 0x0000000140A80770
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
void MonsterSetBossHcIdx(UNIT*, short);   // 0x0000000140A80890
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
int sub_0000000140A81BB0(void*, void*);   // 0x0000000140A81BB0
void sub_0000000140A81CA0(D2UnitStrc*);   // 0x0000000140A81CA0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void* DATATBLS_GetMonSoundsTxtRecordFromSoundId(unsigned char, int);   // 0x0000000140A8D580
void* DATATBLS_GetMonSoundsTxtRecordFromMonsterId(unsigned char, int);   // 0x0000000140A8D600
unsigned short sub_0000000140A8EC30(unsigned char, void*);   // 0x0000000140A8EC30
unsigned short sub_0000000140A8EC60(unsigned char, void*);   // 0x0000000140A8EC60
unsigned short sub_0000000140A8EC90(unsigned char, void*);   // 0x0000000140A8EC90
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
bool sub_0000000140AD4140(void*);   // 0x0000000140AD4140
void sub_0000000140AD4390(D2DynamicPathStrc*);   // 0x0000000140AD4390
void sub_0000000140ADADD0(void*, void*, ...);   // 0x0000000140ADADD0
int sub_0000000140ADB6F0(UNIT*, Object_140ADB6F0*);   // 0x0000000140ADB6F0
int sub_0000000140ADB7C0(UNIT*, int);   // 0x0000000140ADB7C0
bool sub_0000000140ADB9C0(void*);   // 0x0000000140ADB9C0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, int*, int*);   // 0x0000000140ADBB40
int MonsterUtilTestModeMove(void*, int);   // 0x0000000140ADBB90
int MONSTERS_IsDemon(void*);   // 0x0000000140ADBBB0
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADBEB0(UNIT*, int);   // 0x0000000140ADBEB0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
void sub_0000000140ADCE90(void*, void*, void*);   // 0x0000000140ADCE90
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
void sub_0000000140ADD320(void*, int, unsigned char);   // 0x0000000140ADD320
bool sub_0000000140ADD6F0(UNIT*, int);   // 0x0000000140ADD6F0
void sub_0000000140ADD870(UNIT*, unsigned short);   // 0x0000000140ADD870
void sub_0000000140ADD940(UNIT*, unsigned short, unsigned short, unsigned short, unsigned short);   // 0x0000000140ADD940
void* UNITFINDS_FindUnitInNeighboredRooms(ROOM*, int, int);   // 0x0000000140AE5EE0
unsigned short sub_0000000140AE7010(void*, float, unsigned char);   // 0x0000000140AE7010
void sub_0000000140AE71A0(short, long long*, float*, unsigned char*);   // 0x0000000140AE71A0
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int COMPOSIT_GetWeaponClassId(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
void D2MissileDataStrc_Alloc(UNIT*);   // 0x0000000140AEFC00
void sub_0000000140AEFD10(D2UnitStrc*);   // 0x0000000140AEFD10
int MISSILE_GetHitClass(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
void MISSILE_SetLevel(UNIT*, unsigned int);   // 0x0000000140AEFF60
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
void MISSILE_SetSkill(UNIT*, int);   // 0x0000000140AF0100
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
void MISSILE_SetTotalFrames(UNIT*, int);   // 0x0000000140AF0330
int MISSILE_GetTotalFrames(UNIT*);   // 0x0000000140AF0490
void MISSILE_SetCurrentFrame(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0750(UNIT*, int, float);   // 0x0000000140AF0750
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A30(void*);   // 0x0000000140AF0A30
int MISSILE_GetRemainingFrames(UNIT*);   // 0x0000000140AF0A60
int MissileGetClassIdFromUnit(void*);   // 0x0000000140AF0B40
void sub_0000000140AF0BC0(UNIT*, UNIT*);   // 0x0000000140AF0BC0
int sub_0000000140AF0F10(UNIT*, UNIT*);   // 0x0000000140AF0F10
int sub_0000000140AF11E0(UNIT*);   // 0x0000000140AF11E0
void sub_0000000140AF12B0(UNIT*, unsigned int);   // 0x0000000140AF12B0
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490
int sub_0000000140AF15F0(UNIT*);   // 0x0000000140AF15F0
void sub_0000000140AF1740(UNIT*, int);   // 0x0000000140AF1740
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
int sub_0000000140AF18E0(void*);   // 0x0000000140AF18E0
void sub_0000000140AF1920(void*, int);   // 0x0000000140AF1920
int sub_0000000140AF1960(void*);   // 0x0000000140AF1960
void sub_0000000140AF19A0(void*, int);   // 0x0000000140AF19A0
int sub_0000000140AF19E0(void*);   // 0x0000000140AF19E0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
int sub_0000000140AF1A60(void*);   // 0x0000000140AF1A60
void sub_0000000140AF1AA0(void*, int);   // 0x0000000140AF1AA0
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
int sub_0000000140AF1B60(void*);   // 0x0000000140AF1B60
void sub_0000000140AF1BA0(void*, int);   // 0x0000000140AF1BA0
int sub_0000000140AF1BE0(void*);   // 0x0000000140AF1BE0
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
int sub_0000000140AF1CE0(void*);   // 0x0000000140AF1CE0
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
unsigned char sub_0000000140AF1DE0(void*);   // 0x0000000140AF1DE0
void sub_0000000140AF1E20(void*, unsigned char);   // 0x0000000140AF1E20
int sub_0000000140AF1E60(void*);   // 0x0000000140AF1E60
void sub_0000000140AF1EA0(void*, int);   // 0x0000000140AF1EA0
int sub_0000000140AF2060(void*);   // 0x0000000140AF2060
void sub_0000000140AF20A0(void*, int);   // 0x0000000140AF20A0
int sub_0000000140AF20E0(void*);   // 0x0000000140AF20E0
void sub_0000000140AF2120(void*, int);   // 0x0000000140AF2120
int sub_0000000140AF2160(void*);   // 0x0000000140AF2160
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
int sub_0000000140AF21E0(void*);   // 0x0000000140AF21E0
void sub_0000000140AF2220(void*, int);   // 0x0000000140AF2220
int sub_0000000140AF2260(void*);   // 0x0000000140AF2260
void sub_0000000140AF22A0(void*, int);   // 0x0000000140AF22A0
bool sub_0000000140AF22E0(void*);   // 0x0000000140AF22E0
void sub_0000000140AF2320(void*, unsigned char);   // 0x0000000140AF2320
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360
bool sub_0000000140AF23E0(void*);   // 0x0000000140AF23E0
int sub_0000000140AF2460(void*);   // 0x0000000140AF2460
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0
int sub_0000000140AF24E0(void*);   // 0x0000000140AF24E0
void sub_0000000140AF2520(void*, int);   // 0x0000000140AF2520
int sub_0000000140AF2560(void*);   // 0x0000000140AF2560
void sub_0000000140AF25A0(void*, int);   // 0x0000000140AF25A0
int sub_0000000140AF25E0(void*);   // 0x0000000140AF25E0
void sub_0000000140AF2620(void*, int);   // 0x0000000140AF2620
int sub_0000000140AF2660(void*);   // 0x0000000140AF2660
void sub_0000000140AF26A0(void*, int);   // 0x0000000140AF26A0
int sub_0000000140AF26E0(void*);   // 0x0000000140AF26E0
void sub_0000000140AF2720(void*, int);   // 0x0000000140AF2720
void sub_0000000140AF27A0(void*, void*);   // 0x0000000140AF27A0
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
void sub_0000000140AF2AA0(void*, void*, void*);   // 0x0000000140AF2AA0
void sub_0000000140AF4170(UNIT*, unsigned int);   // 0x0000000140AF4170
int sub_0000000140AF4240(UNIT*);   // 0x0000000140AF4240
void sub_0000000140AF4310(UNIT*, int);   // 0x0000000140AF4310
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0
bool MissileLinkIsValid(Object_140AF4810*);   // 0x0000000140AF4810
void sub_0000000140AF4850(UNIT*, Object_140AF4850_1*);   // 0x0000000140AF4850
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
bool sub_0000000140AF4F60(Object_140AF4F60*, int);   // 0x0000000140AF4F60
bool sub_0000000140AF52E0(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF52E0
bool sub_0000000140AF5820(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF5820
int sub_0000000140AF5BB0(UNIT*, UNIT*, void*);   // 0x0000000140AF5BB0
bool sub_0000000140AF5E40(UNIT*, int, void*, void*);   // 0x0000000140AF5E40
void sub_0000000140AF6210(void*, Object_140AF6210*);   // 0x0000000140AF6210
void* sub_0000000140AF7D60(void*);   // 0x0000000140AF7D60
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(const UNIT*);   // 0x0000000140B18B80
void DATATBLS_ComputeSequenceAnimation(void*, int, int, void*, void*, void*, void*);   // 0x0000000140B18C50
void sub_0000000140B19B70(D2UnitStrc*);   // 0x0000000140B19B70
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
int sub_0000000140B2BD10(unsigned char, int);   // 0x0000000140B2BD10
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
void sub_0000000140BC6AA0(void*);   // 0x0000000140BC6AA0
int sub_0000000140C6BC20(void*, int, unsigned char);   // 0x0000000140C6BC20
bool sub_0000000140C6BCC0(void*, int);   // 0x0000000140C6BCC0
bool sub_0000000140C6BD10(UNIT*, UNIT*);   // 0x0000000140C6BD10
void* sub_0000000140C6BE50(UNIT*, int);   // 0x0000000140C6BE50
void* sub_0000000140C6BF30(void*, int);   // 0x0000000140C6BF30
bool sub_0000000140C6C240(unsigned short, unsigned short);   // 0x0000000140C6C240
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44580(short, void*);   // 0x0000000140F44580
void* StrGetStringByKey(void*);   // 0x0000000140F44630
unsigned short sub_0000000140F449C0(Object_140384160);   // 0x0000000140F449C0
unsigned short sub_0000000140F44A10(void*, unsigned short);   // 0x0000000140F44A10
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
unsigned char sub_00000001410A3B40(void*, void*);   // 0x00000001410A3B40
void* sub_00000001410A5710(void*, void*, void*, unsigned char);   // 0x00000001410A5710
void sub_00000001411354D0(int, int, int, int*, int*, int);   // 0x00000001411354D0
int sub_0000000141135660(int, int);   // 0x0000000141135660
void sub_00000001411356D0();   // 0x00000001411356D0
void* sub_000000014113B8C0(void*, void*, void*);   // 0x000000014113B8C0
void D2SOUNDUTIL_ListAddHead(D2ClientStrc*, void*);   // 0x00000001415628F0
float GetScale_14019F160();   // 0x000000014158F060
void sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(void*, void*, int, unsigned char, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
void sub_00000001416CC970(int);   // 0x00000001416CC970
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_00000001416D2380(void*, Object_1416D2380*, float);   // 0x00000001416D2380
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
bool sub_00000001419FC520(int);   // 0x00000001419FC520
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
bool sub_0000000142AB94A0();   // 0x0000000142AB94A0
int sub_0000000142AE5380();   // 0x0000000142AE5380
void* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143701610();   // 0x0000000143701610
int sub_0000000143701630();   // 0x0000000143701630
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
unsigned long SStrVPrintf(char*, unsigned long long, const char*, char*);   // 0x00000001437DD010
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143BF5580(void*);   // 0x0000000143BF5580
void sub_0000000143BF5640(void*, void*);   // 0x0000000143BF5640
void* sub_0000000143C006D0(void*);   // 0x0000000143C006D0
void sub_0000000143C00790(void*, void*);   // 0x0000000143C00790
void sub_0000000143C63A00(void*, void*, void*, void*, unsigned char);   // 0x0000000143C63A00
float sub_0000000143E32E70(void*);   // 0x0000000143E32E70
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60
int D2CMPSpriteValidate(Object_143EACD00*, int, int);   // 0x0000000143E928B0
bool sub_0000000143EAB610(Object_143EAB610*, void*);   // 0x0000000143EAB610
int sub_0000000143EACDD0(Object_143EACDD0*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(Object_143EACE30*);   // 0x0000000143EACE30
int sub_0000000143EACE90(Object_143EACE90*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0
