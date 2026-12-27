#pragma once
// What the files of D2Common/Monsters share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct Object_14095E090_1;
struct Object_140A81330;
struct Object_140A813E0;
struct Object_140ADB6F0;
struct Object_140ADBD30;
struct Object_140ADC300;
struct Object_140ADC300_1;
struct Object_140ADC300_2;
struct Object_140ADC300_3;
struct Object_140ADCE90;
struct Object_140ADCE90_1;
struct Object_140ADDA40;
struct Object_140ADDC80;
struct Source_140ADDB10;

// MonsterRand.cpp
int sub_0000000140B196D0(UNIT* pArg1, unsigned int nArg2);   // 0x0000000140B196D0
int sub_0000000140B19760(UNIT* pArg1, unsigned int nArg2, unsigned int nArg3);   // 0x0000000140B19760

// MonsterUnique.cpp
void sub_0000000140A80770(UNIT* hUnit, int nArg2);   // 0x0000000140A80770
int MonsterGetBossHcIdx(UNIT* hMonster);   // 0x0000000140A80850
void MonsterSetBossHcIdx(UNIT* hMonster, short wBossHcIdx);   // 0x0000000140A80890
void MONSTERUNIQUE_UMod8_Resistant(UNIT* hUnit, int nArg2, int nArg3);   // 0x0000000140A80950
bool sub_0000000140A80DF0(unsigned short nArg1, unsigned char nArg2);   // 0x0000000140A80DF0
bool sub_0000000140A80E70(void* pArg1, unsigned char nArg2);   // 0x0000000140A80E70
void* sub_0000000140A810C0(long long nArg1, long long nArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140A810C0
void* sub_0000000140A81150(unsigned char* pArg1, long long nArg2, unsigned char* pArg3);   // 0x0000000140A81150
void* sub_0000000140A81330(Object_140A81330* pArg1, long long nArg2);   // 0x0000000140A81330
void sub_0000000140A813E0(Object_140A813E0* pArg1);   // 0x0000000140A813E0

// Monsters.cpp
int sub_0000000140ADB6F0(UNIT* pArg1, Object_140ADB6F0* pArg2);   // 0x0000000140ADB6F0
int sub_0000000140ADB7C0(UNIT* hUnit, int nArg2);   // 0x0000000140ADB7C0
bool sub_0000000140ADB9C0(void* pArg1);   // 0x0000000140ADB9C0
bool sub_0000000140ADBAE0(unsigned char nArg1);   // 0x0000000140ADBAE0
void sub_0000000140ADBB40(unsigned char nArg1, int* pArg2, int* pArg3);   // 0x0000000140ADBB40
int MonsterUtilTestModeMove(void* pArg1, int nArg2);   // 0x0000000140ADBB90
int MONSTERS_IsDemon(UNIT* pArg1);   // 0x0000000140ADBBB0
int MONSTERS_IsUndead(UNIT* pArg1);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(Object_140ADBD30* pArg1, UNIT* hUnit);   // 0x0000000140ADBD30
unsigned char sub_0000000140ADBE10(void* pArg1, void* pArg2);   // 0x0000000140ADBE10
int sub_0000000140ADBEB0(UNIT* pArg1, int nArg2);   // 0x0000000140ADBEB0
int sub_0000000140ADBEE0(UNIT* pArg1);   // 0x0000000140ADBEE0
int MONSTERS_IsDead(UNIT* pUnit);   // 0x0000000140ADBFD0
int MONSTERS_IsPrimeEvil(UNIT* pArg1);   // 0x0000000140ADC020
unsigned char sub_0000000140ADC090(UNIT* pArg1);   // 0x0000000140ADC090
int sub_0000000140ADC0E0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7);   // 0x0000000140ADC0E0
void MONSTERS_GetMinionSpawnInfo(void* pArg1, Object_140ADC300* pArg2, Object_140ADC300_1* pArg3, Object_140ADC300_2* pArg4, Object_140ADC300_3* pArg5, int nArg6, void* pfnSpawnClass);   // 0x0000000140ADC300
void sub_0000000140ADCE90(void* pArg1, Object_140ADCE90* pArg2, Object_140ADCE90_1* pArg3);   // 0x0000000140ADCE90
unsigned int MonsterIsHireable(UNIT* pArg1);   // 0x0000000140ADCFD0
void sub_0000000140ADD070(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x0000000140ADD070
int sub_0000000140ADD130(void* pArg1);   // 0x0000000140ADD130
int sub_0000000140ADD1C0(UNIT* pArg1);   // 0x0000000140ADD1C0
D2InventoryStrc* sub_0000000140ADD250(UNIT* pArg1);   // 0x0000000140ADD250
void sub_0000000140ADD320(UNIT* hMonster, int nArg2, unsigned char nArg3);   // 0x0000000140ADD320
int sub_0000000140ADD550(unsigned char nArg1, ROOM* pArg2, int nArg3);   // 0x0000000140ADD550
bool sub_0000000140ADD6F0(UNIT* pArg1, int nArg2);   // 0x0000000140ADD6F0
int sub_0000000140ADD730(int nArg1, int nArg2, int nArg3);   // 0x0000000140ADD730
int sub_0000000140ADD780(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140ADD780
void sub_0000000140ADD870(UNIT* monster, unsigned short nArg2);   // 0x0000000140ADD870
void sub_0000000140ADD940(UNIT* monster, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5);   // 0x0000000140ADD940
void* sub_0000000140ADDA40(Object_140ADDA40* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140ADDA40
Object_140ADDA40* sub_0000000140ADDB10(Object_140ADDA40* pArg1, Source_140ADDB10* pArg2);   // 0x0000000140ADDB10
Object_140ADDA40* sub_0000000140ADDBC0(Object_140ADDA40* pArg1, unsigned short nArg2, unsigned char nArg3);   // 0x0000000140ADDBC0
int sub_0000000140ADDC50(unsigned int nArg1);   // 0x0000000140ADDC50
unsigned char sub_0000000140ADDC80(Object_140ADDC80* pArg1, int nArg2);   // 0x0000000140ADDC80
bool sub_0000000140ADDCE0(unsigned char nArg1, unsigned short nArg2, int nArg3);   // 0x0000000140ADDCE0
bool sub_0000000140ADDD20(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140ADDD20

// outside the folder
void sub_000000014037F480(void*, void*, unsigned char);   // 0x000000014037F480
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
void* sub_0000000140395C30(void*, void*);   // 0x0000000140395C30
void sub_0000000140396880(void*, void*);   // 0x0000000140396880
void* sub_00000001404851A0(void*, void*);   // 0x00000001404851A0
void sub_0000000140485710(void*, void*, void*);   // 0x0000000140485710
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140924AD0(unsigned char, void*);   // 0x0000000140924AD0
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
int UnitTestFlag(void*, unsigned int);   // 0x00000001409F3900
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, const char*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned char sub_00000001409F5CC0(void*);   // 0x00000001409F5CC0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_GetEventFrameInfo(void*, int);   // 0x00000001409FB770
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
unsigned short sub_0000000140A806F0(void*);   // 0x0000000140A806F0
int MONSTERUNIQUE_GetUMods(void*);   // 0x0000000140A80730
void* sub_0000000140A81110(void*, void*, void*);   // 0x0000000140A81110
void* sub_0000000140A81300(void*, void*);   // 0x0000000140A81300
void* sub_0000000140A81520(void*);   // 0x0000000140A81520
void* sub_0000000140A8CDB0(unsigned char, int, int);   // 0x0000000140A8CDB0
int DATATBLS_GetMonsterChainInfo(unsigned char, int, int*, int*);   // 0x0000000140A8D450
void* sub_0000000140A8F8E0(unsigned char, short);   // 0x0000000140A8F8E0
void* sub_0000000140A8F980(unsigned char, int);   // 0x0000000140A8F980
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
void* sub_0000000140ADE6F0(void*);   // 0x0000000140ADE6F0
bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0
