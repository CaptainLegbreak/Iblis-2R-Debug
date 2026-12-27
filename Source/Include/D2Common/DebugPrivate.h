#pragma once
// What the files of D2Common/Debug share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Object_140336000;
struct Object_140B14530;
struct Object_140B145B0;
struct Object_140B14650;
struct Object_140B14680;
struct Object_140B14DB0;
struct Object_140B14DB0_1;
struct Object_140B14F90;
struct Object_140B15000;
struct Object_140B150B0;
struct Object_140B15110;
struct Object_140B15170;
struct Object_140B151D0;
struct Object_140B15230;
struct Object_140B15290;
struct Object_140B15350;
struct Object_140B153F0;
struct Object_140B15450;
struct Object_140B154B0;
struct Object_140B15510;
struct Object_140B155D0;
struct Object_140B15670;
struct Object_140B156E0;
struct Object_140B159B0;
struct Object_140B159B0_3;
struct Object_140B16AD0;
struct Object_140B16BA0_1;
struct Object_140B16D90;
struct Object_140B16E10;
struct Object_140B16F50;
struct Object_140B17170;
struct Object_140B17220;
struct Object_140B17220_1;
struct Object_140B17330;
struct Object_140B17CB0_1;
struct Object_140B17CB0_2;
struct Object_140B17F00;
struct Object_140B17F90;
struct Object_140B17F90_1;
struct Object_140B17F90_3;
struct Object_140B18010;
struct Object_140B18180;
struct Object_140B18250;
struct Object_140B18540;
struct Object_140B18A60;

// DebugReader.cpp
void* sub_0000000140B14530(Object_140B14530* pArg1, int nArg2, int nArg3);   // 0x0000000140B14530
void* sub_0000000140B145B0(Object_140B145B0* pArg1, void* pArg2);   // 0x0000000140B145B0
void sub_0000000140B14650(Object_140B14650* pArg1);   // 0x0000000140B14650
bool sub_0000000140B14680(Object_140B14680* pArg1, int nArg2, void* pArg3);   // 0x0000000140B14680
void sub_0000000140B14720(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4);   // 0x0000000140B14720
void sub_0000000140B14830(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4);   // 0x0000000140B14830
void sub_0000000140B14940(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140B14940
void sub_0000000140B14A50(void* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x0000000140B14A50
void sub_0000000140B14B60(Object_140B15110* pArg1, void* pArg2, int nArg3, float fArg4);   // 0x0000000140B14B60
void sub_0000000140B14C70(Object_140B15110* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x0000000140B14C70
bool sub_0000000140B14DB0(Object_140B14DB0* pArg1, Object_140B14DB0_1* pArg2, void* pArg3, void* pArg4);   // 0x0000000140B14DB0
void sub_0000000140B14F90(Object_140B14F90* pArg1, unsigned int nArg2);   // 0x0000000140B14F90
void sub_0000000140B15000(void* pArg1, Object_140B15000* pArg2);   // 0x0000000140B15000
void sub_0000000140B150B0(Object_140B150B0* pArg1);   // 0x0000000140B150B0
void sub_0000000140B15110(Object_140B15110* pArg1, unsigned char nArg2);   // 0x0000000140B15110
void sub_0000000140B15170(Object_140B15170* pArg1, unsigned short nArg2);   // 0x0000000140B15170
void sub_0000000140B151D0(Object_140B151D0* pArg1, int nArg2);   // 0x0000000140B151D0
void sub_0000000140B15230(Object_140B15230* pArg1, void* pArg2);   // 0x0000000140B15230
void sub_0000000140B15290(Object_140B15290* pArg1, float fArg2);   // 0x0000000140B15290
void sub_0000000140B152F0(void* pArg1, void* pArg2);   // 0x0000000140B152F0
void sub_0000000140B15350(Object_140B15350* pArg1, void* pArg2, unsigned int nArg3);   // 0x0000000140B15350
void sub_0000000140B153F0(Object_140B153F0* pArg1, void* pArg2);   // 0x0000000140B153F0
void sub_0000000140B15450(Object_140B15450* pArg1, void* pArg2);   // 0x0000000140B15450
void sub_0000000140B154B0(Object_140B154B0* pArg1, void* pArg2);   // 0x0000000140B154B0
void sub_0000000140B15510(Object_140B15510* pArg1, void* pArg2);   // 0x0000000140B15510
void sub_0000000140B155D0(Object_140B155D0* pArg1, void* pArg2);   // 0x0000000140B155D0
void sub_0000000140B15670(Object_140B15670* pArg1);   // 0x0000000140B15670
bool sub_0000000140B156E0(Object_140B156E0* pArg1);   // 0x0000000140B156E0
void sub_0000000140B157D0(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4);   // 0x0000000140B157D0
void sub_0000000140B15820(void* pArg1, void* pArg2, unsigned short nArg3, int nArg4);   // 0x0000000140B15820
void sub_0000000140B15870(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140B15870
void sub_0000000140B158C0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140B158C0
void sub_0000000140B15910(void* pArg1, void* pArg2, float fArg3, int nArg4);   // 0x0000000140B15910
void sub_0000000140B159B0(Object_140B159B0* pArg1, unsigned int nArg2, void* pArg3, Object_140B159B0_3* pArg4);   // 0x0000000140B159B0
void sub_0000000140B15B30(void* pArg1, void* pArg2);   // 0x0000000140B15B30
bool sub_0000000140B15C00(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B15C00
bool sub_0000000140B15CD0(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B15CD0
unsigned short sub_0000000140B15DB0(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B15DB0
int sub_0000000140B15E90(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B15E90
void* sub_0000000140B15F70(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B15F70
float sub_0000000140B16050(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B16050
void* sub_0000000140B16130(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B16130
void* sub_0000000140B16AD0(Object_140B16AD0* pArg1);   // 0x0000000140B16AD0
void* sub_0000000140B16BA0(Object_140B16BA0_1* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140B16BA0
void* sub_0000000140B16CC0(void* pArg1);   // 0x0000000140B16CC0
void* sub_0000000140B16D90(Object_140B16D90* pArg1);   // 0x0000000140B16D90
void* sub_0000000140B16E10(Object_140B16E10* pArg1);   // 0x0000000140B16E10
void* sub_0000000140B16EC0(void** pArg1, void* pArg2, void* pArg3);   // 0x0000000140B16EC0
void* sub_0000000140B16F50(Object_140B16F50* pArg1, void* pArg2);   // 0x0000000140B16F50
void* sub_0000000140B16FA0(void** pArg1, void** pArg2);   // 0x0000000140B16FA0
void* sub_0000000140B17170(Object_140B17170* pArg1);   // 0x0000000140B17170
void* sub_0000000140B17220(Object_140B17220* pArg1, Object_140B17220_1* pArg2);   // 0x0000000140B17220
void* sub_0000000140B17330(Object_140B17330* pArg1, void* pArg2);   // 0x0000000140B17330
bool sub_0000000140B17A30(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B17A30
void sub_0000000140B17CB0(Object_140B17CB0_1* pArg1, Object_140B17CB0_2* pArg2);   // 0x0000000140B17CB0
void sub_0000000140B17F00(Object_140B17F00* pArg1);   // 0x0000000140B17F00
void sub_0000000140B17F90(Object_140B17F90_3* pArg1, Object_140B17F90* pArg2, Object_140B17F90_1* pArg3);   // 0x0000000140B17F90
void sub_0000000140B18010(Object_140B18010* pArg1, void* pArg2);   // 0x0000000140B18010
void sub_0000000140B18180(Object_140B18180* pArg1);   // 0x0000000140B18180
void sub_0000000140B18250(Object_140B18250* pArg1, void* pArg2);   // 0x0000000140B18250
void sub_0000000140B18540(Object_140B18540* pArg1);   // 0x0000000140B18540
void sub_0000000140B18A60(Object_140B18A60* pArg1, unsigned long long nArg2);   // 0x0000000140B18A60
int sub_0000000140B18B10(void* pArg1);   // 0x0000000140B18B10

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_00000001403674B0(int*);   // 0x00000001403674B0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140563390(void*, void*);   // 0x0000000140563390
float sub_00000001405647E0(void*);   // 0x00000001405647E0
void* sub_00000001405650D0(void*, void*);   // 0x00000001405650D0
void sub_0000000140B15570(void*, void*);   // 0x0000000140B15570
void sub_0000000140B162D0(void*, void*);   // 0x0000000140B162D0
void* sub_0000000140B16B00(void*, void*, void*, void*);   // 0x0000000140B16B00
void sub_0000000140B16C10(void*);   // 0x0000000140B16C10
void sub_0000000140B16D50(void*, void*);   // 0x0000000140B16D50
void* sub_0000000140B16E90(void*);   // 0x0000000140B16E90
void* sub_0000000140B16EB0(void*);   // 0x0000000140B16EB0
void* sub_0000000140B16FF0(void*, void*);   // 0x0000000140B16FF0
void sub_0000000140B17010(void*);   // 0x0000000140B17010
void* sub_0000000140B170D0(void*, void*);   // 0x0000000140B170D0
void sub_0000000140B17200(void*);   // 0x0000000140B17200
bool sub_0000000140B172E0(void*, void*);   // 0x0000000140B172E0
int sub_0000000140B174B0(void*);   // 0x0000000140B174B0
void* sub_0000000140B174C0(void*);   // 0x0000000140B174C0
void* sub_0000000140B17510(void*);   // 0x0000000140B17510
void* sub_0000000140B17AA0(void*, void*);   // 0x0000000140B17AA0
void sub_0000000140B17B30(void*, void*);   // 0x0000000140B17B30
void* sub_0000000140B17BD0(void*);   // 0x0000000140B17BD0
bool sub_0000000140B17C10(void*);   // 0x0000000140B17C10
void* sub_0000000140B17D90(void*, void*, void*);   // 0x0000000140B17D90
void* sub_0000000140B17E50(void*, void*);   // 0x0000000140B17E50
void* sub_0000000140B17EE0(void*, void*);   // 0x0000000140B17EE0
void sub_0000000140B17F50(void*);   // 0x0000000140B17F50
void* sub_0000000140B180E0(void*, void*);   // 0x0000000140B180E0
void* sub_0000000140B182D0(void*, void*);   // 0x0000000140B182D0
void* sub_0000000140B18340(void*, void*, void*);   // 0x0000000140B18340
void* sub_0000000140B18B20(void*);   // 0x0000000140B18B20
