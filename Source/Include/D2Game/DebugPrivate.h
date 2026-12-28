#pragma once
// What the files of D2Game/Debug share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct Array_140DAFA20;
struct Buffer;
struct D2DrlgRoomStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2MinionFunction;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2PlayerDataStrc;
struct D2StatEntryStrc;
struct D2StatListStrc;
struct Object_14038C1A0;
struct Object_140877F30;
struct Object_14090BC00;
struct Object_1409E9F30;
struct Object_140A0D9D0_1;
struct Object_140B159B0;
struct Object_140B159B0_3;
struct Object_140BC54A0_2;
struct Object_140BC5B00_1;
struct Object_140BC80B0;
struct Object_140BC8910;
struct Object_140BC8910_2;
struct Object_140BC8C10;
struct Object_140BC8C10_2;
struct Object_140BC9B00;
struct Object_140BC9B00_1;
struct Object_140BC9B00_2;
struct Object_140C941A0_1;
struct Object_140C9ED20;
struct Object_140DAA7F0_3;
struct Object_140DAD380;
struct Object_140DAD600;
struct Object_140DAD7F0;
struct Object_140DADC00;
struct Object_140DAFB90_Arg3;
struct Object_14379ECC0;
struct sub_0000000140914D20_Object;
struct sub_0000000140914D70_Object;
struct sub_0000000140914DC0_Object;
struct sub_0000000140BC9910_Allocator;

// Debug.cpp
void* DEBUG_GetUnitFromTypeAndGUID(int nArg1, int nArg2);   // 0x0000000140BC4CB0
void* sub_0000000140BC4D30(int nArg1);   // 0x0000000140BC4D30
int sub_0000000140BC4DB0(int nArg1, int nArg2);   // 0x0000000140BC4DB0
int sub_0000000140BC4E40();   // 0x0000000140BC4E40
int DEBUG_GetMonsterCount();   // 0x0000000140BC4EA0
void* sub_0000000140BC4F70(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140BC4F70
void sub_0000000140BC5050(void* pArg1);   // 0x0000000140BC5050
void* sub_0000000140BC50B0();   // 0x0000000140BC50B0
void sub_0000000140BC5100(void* pArg1);   // 0x0000000140BC5100
void sub_0000000140BC5190(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140BC5190
void sub_0000000140BC5310(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000140BC5310
void sub_0000000140BC54A0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, Object_140BC54A0_2* pArg9, int nArg10);   // 0x0000000140BC54A0
void sub_0000000140BC5B00(D2GameStrc* pArg1, void* pArg2, Object_140BC5B00_1* pArg3, int nArg4, int nArg5);   // 0x0000000140BC5B00
void sub_0000000140BC5D20(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5);   // 0x0000000140BC5D20
void sub_0000000140BC5E70(void* pArg1, void* pArg2);   // 0x0000000140BC5E70
void sub_0000000140BC5F60(void* pArg1, void* pArg2);   // 0x0000000140BC5F60
void sub_0000000140BC6010(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BC6010
void sub_0000000140BC6110(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BC6110
void sub_0000000140BC6210(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, int nArg7, unsigned char nArg8);   // 0x0000000140BC6210
void sub_0000000140BC6390(void* pArg1, UNIT* pArg2);   // 0x0000000140BC6390
void sub_0000000140BC64C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8);   // 0x0000000140BC64C0
void sub_0000000140BC6770(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5);   // 0x0000000140BC6770
unsigned char sub_0000000140BC68E0(int* pArg1, int* pArg2);   // 0x0000000140BC68E0
bool sub_0000000140BC6920(int* pArg1);   // 0x0000000140BC6920
void sub_0000000140BC6980(UNIT* pArg1);   // 0x0000000140BC6980
void sub_0000000140BC6AA0(void* pArg1);   // 0x0000000140BC6AA0
void* sub_0000000140BC6EB0(void* pArg1, void* pArg2);   // 0x0000000140BC6EB0
void* sub_0000000140BC7290(Object_140C9ED20* pArg1, sub_0000000140914D20_Object* pArg2, unsigned char* pArg3, unsigned char* pArg4);   // 0x0000000140BC7290
void* sub_0000000140BC80B0(Object_140BC80B0** pArg1, Object_140BC80B0* pArg2, void* pArg3, void* pArg4);   // 0x0000000140BC80B0
void* sub_0000000140BC83A0(void*, void*, void*);   // 0x0000000140BC83A0
void* sub_0000000140BC8640(void*, void*, void*);   // 0x0000000140BC8640
void* sub_0000000140BC8910(Object_140BC8910* pArg1, Object_140BC8910_2* pArg2);   // 0x0000000140BC8910
void* sub_0000000140BC8B80(void* pArg1, void* pArg2);   // 0x0000000140BC8B80
void* sub_0000000140BC8C10(Object_140BC8C10* pArg1, Object_140BC8C10_2* pArg2);   // 0x0000000140BC8C10
void* sub_0000000140BC9360(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140BC9360
bool sub_0000000140BC93D0(unsigned short nArg1);   // 0x0000000140BC93D0
void* sub_0000000140BC9B00(Object_140BC9B00_1* pArg1, Object_140BC9B00_2* pArg2, Object_140BC9B00* pArg3, long long nArg4);   // 0x0000000140BC9B00

// SDebugReader.cpp
void GAME_SendDebugData(Object_140DAA7F0_3* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140DAA7F0
void* sub_0000000140DACFA0(void* pArg1);   // 0x0000000140DACFA0
void* sub_0000000140DAD380(Object_140DAD380* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140DAD380
void* sub_0000000140DAD600(Object_140DAD600* pArg1, void* pArg2);   // 0x0000000140DAD600
int sub_0000000140DAD7F0(Object_140DAD7F0* pArg1);   // 0x0000000140DAD7F0
bool sub_0000000140DADC00(Object_140DADC00* pArg1, ...);   // 0x0000000140DADC00
void sub_0000000140DAFA20(Array_140DAFA20* pArray);   // 0x0000000140DAFA20
int sub_0000000140DAFF00(void* pArg1);   // 0x0000000140DAFF00

// outside the folder
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140336510(void*, unsigned long long);   // 0x0000000140336510
void* sub_0000000140339760(void*);   // 0x0000000140339760
void* InlineString16(void*);   // 0x0000000140339830
float sub_000000014033A5D0(void*);   // 0x000000014033A5D0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void clear(void*);   // 0x00000001403965F0
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014046CB80(void*);   // 0x000000014046CB80
int sub_00000001405644D0(void*);   // 0x00000001405644D0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
float sub_0000000140877F30(Object_140877F30*);   // 0x0000000140877F30
void* sub_00000001408D6900(void*);   // 0x00000001408D6900
void* sub_000000014090BC00(Object_14090BC00*, int, int);   // 0x000000014090BC00
int RoomGetLevelID(void*);   // 0x000000014090C630
D2DrlgRoomStrc* sub_000000014090E3B0(ROOM*);   // 0x000000014090E3B0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
void* sub_0000000140911E50(void*, void*, int);   // 0x0000000140911E50
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
D2StatListStrc* sub_0000000140912C50(UNIT*, int);   // 0x0000000140912C50
int sub_0000000140914A00(D2StatListStrc*);   // 0x0000000140914A00
int sub_0000000140914D20(sub_0000000140914D20_Object*);   // 0x0000000140914D20
int sub_0000000140914D70(sub_0000000140914D70_Object*);   // 0x0000000140914D70
int sub_0000000140914DC0(sub_0000000140914DC0_Object*);   // 0x0000000140914DC0
int sub_00000001409154F0(UNIT*, D2StatEntryStrc*, int);   // 0x00000001409154F0
int StatsGetStatsInList(D2StatListStrc*, D2StatEntryStrc*, int);   // 0x00000001409156D0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_000000014091E4D0(void*);   // 0x000000014091E4D0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409E9E80(D2DynamicPathStrc*, int);   // 0x00000001409E9E80
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
D2InventoryStrc* UNITS_GetInventory(UNIT*, const char*, int);   // 0x00000001409F4B40
int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
void* sub_0000000140A0D9D0(Object_140A0D9D0_1*, unsigned char, int);   // 0x0000000140A0D9D0
void* sub_0000000140A0DEF0(unsigned char, int);   // 0x0000000140A0DEF0
int sub_0000000140A16380(int);   // 0x0000000140A16380
int sub_0000000140A16390(int);   // 0x0000000140A16390
int sub_0000000140A163A0(int);   // 0x0000000140A163A0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, const char*);   // 0x0000000140A40170
int sub_0000000140A65620(D2DynamicPathStrc*, void*, void*, unsigned int, unsigned short);   // 0x0000000140A65620
UNIT* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140B15790(void*, void*);   // 0x0000000140B15790
void sub_0000000140B157D0(void*, void*, unsigned char, int);   // 0x0000000140B157D0
void sub_0000000140B15820(void*, void*, unsigned short, int);   // 0x0000000140B15820
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void sub_0000000140B15910(void*, void*, float, int);   // 0x0000000140B15910
void sub_0000000140B15960(void*, void*, void*, int);   // 0x0000000140B15960
void sub_0000000140B159B0(Object_140B159B0*, unsigned int, void*, Object_140B159B0_3*);   // 0x0000000140B159B0
void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
bool sub_0000000140BC5040();   // 0x0000000140BC5040
void sub_0000000140BC7FD0(void*, void*, sub_0000000140BC9910_Allocator);   // 0x0000000140BC7FD0
void* sub_0000000140BC81F0(void*, void*, void*, unsigned char);   // 0x0000000140BC81F0
void* sub_0000000140BC8290(void*, void*, void*, unsigned char);   // 0x0000000140BC8290
void sub_0000000140BC8360(void*, void*);   // 0x0000000140BC8360
void* sub_0000000140BC8420(void*, void*);   // 0x0000000140BC8420
void* sub_0000000140BC8460(void*, void*);   // 0x0000000140BC8460
void sub_0000000140BC8530(void*, void*, void*, void*);   // 0x0000000140BC8530
int sub_0000000140BC86C0(int);   // 0x0000000140BC86C0
void* sub_0000000140BC8810(void*, void*, void*);   // 0x0000000140BC8810
void* sub_0000000140BC8860(void*, void*);   // 0x0000000140BC8860
void* sub_0000000140BC88B0(void*);   // 0x0000000140BC88B0
void sub_0000000140BC8A30(void*);   // 0x0000000140BC8A30
void* sub_0000000140BC8A80(void*, void*);   // 0x0000000140BC8A80
void* sub_0000000140BC8AF0(void*, void*);   // 0x0000000140BC8AF0
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void sub_0000000140BC9260(void*, void*);   // 0x0000000140BC9260
void sub_0000000140BC9420(void*);   // 0x0000000140BC9420
void* sub_0000000140BC94E0(void*, void*);   // 0x0000000140BC94E0
void sub_0000000140BC9760(void*, void*);   // 0x0000000140BC9760
void* sub_0000000140BC98B0(void*);   // 0x0000000140BC98B0
void* sub_0000000140BC98D0(void*);   // 0x0000000140BC98D0
void* sub_0000000140BC98F0(void*);   // 0x0000000140BC98F0
void* sub_0000000140BC99C0(void*);   // 0x0000000140BC99C0
void* sub_0000000140BC99E0(void*);   // 0x0000000140BC99E0
void* sub_0000000140BC9A10(void*);   // 0x0000000140BC9A10
void* sub_0000000140BC9A40(void*, void*);   // 0x0000000140BC9A40
void sub_0000000140BC9FC0(void*, void*);   // 0x0000000140BC9FC0
void* sub_0000000140BCA1C0(void*);   // 0x0000000140BCA1C0
void sub_0000000140C7C310(D2ClientStrc*, void*);   // 0x0000000140C7C310
void sub_0000000140C7C340(D2ClientStrc*, void*);   // 0x0000000140C7C340
int ClientGetID(void*);   // 0x0000000140C82180
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
void* sub_0000000140C94130(void*);   // 0x0000000140C94130
void* sub_0000000140C94150(void*);   // 0x0000000140C94150
void* sub_0000000140C94170(void*);   // 0x0000000140C94170
void* sub_0000000140C941A0(Object_140C941A0_1*);   // 0x0000000140C941A0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetNextUnitFromList(UNIT*);   // 0x0000000140C99A20
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CBBEF0(void*, void*);   // 0x0000000140CBBEF0
void* sub_0000000140CBBF60(void*, void*);   // 0x0000000140CBBF60
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20
void* sub_0000000140CBFC40(void*);   // 0x0000000140CBFC40
void* sub_0000000140CBFC60(void*);   // 0x0000000140CBFC60
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
void sub_0000000140CC47F0(UNIT*, D2MinionFunction);   // 0x0000000140CC47F0
void sub_0000000140CCBAE0(D2GameStrc*, const char*, int);   // 0x0000000140CCBAE0
int sub_0000000140D771C0(void*, int);   // 0x0000000140D771C0
bool sub_0000000140D776F0(void*, int, int);   // 0x0000000140D776F0
int sub_0000000140D78350(UNIT*);   // 0x0000000140D78350
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140D8A3C0(void*, int, unsigned char, int);   // 0x0000000140D8A3C0
int sub_0000000140D9B3D0(void*);   // 0x0000000140D9B3D0
void* sub_0000000140DAA6F0(void*);   // 0x0000000140DAA6F0
void* sub_0000000140DAD0B0(void*, void*);   // 0x0000000140DAD0B0
void* sub_0000000140DAD220(void*, void*);   // 0x0000000140DAD220
void* sub_0000000140DAD250(void*, void*, void*, void*, void*);   // 0x0000000140DAD250
void sub_0000000140DAD310(void*, void*, void*);   // 0x0000000140DAD310
void sub_0000000140DAD660(void*);   // 0x0000000140DAD660
void sub_0000000140DAD780(void*);   // 0x0000000140DAD780
void sub_0000000140DAD7C0(void*);   // 0x0000000140DAD7C0
bool sub_0000000140DAD860(void*, void*);   // 0x0000000140DAD860
void* sub_0000000140DAD910(void*, void*);   // 0x0000000140DAD910
void* sub_0000000140DAD970(void*, void*);   // 0x0000000140DAD970
void* sub_0000000140DAD9E0(void*);   // 0x0000000140DAD9E0
void* sub_0000000140DAF790(void*);   // 0x0000000140DAF790
void* sub_0000000140DAFA80(void*);   // 0x0000000140DAFA80
void* sub_0000000140DAFB00(void*, void*);   // 0x0000000140DAFB00
void* sub_0000000140DAFB70(void*);   // 0x0000000140DAFB70
void* sub_0000000140DAFB90(void*, void*, Object_140DAFB90_Arg3);   // 0x0000000140DAFB90
void* sub_0000000140DAFDA0(void*, void*, void*);   // 0x0000000140DAFDA0
void* sub_0000000140DAFF10(void*);   // 0x0000000140DAFF10
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* sub_000000014379ECC0(Object_14379ECC0*, void*, int, int, int, int);   // 0x000000014379ECC0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
