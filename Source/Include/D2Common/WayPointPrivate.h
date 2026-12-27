#pragma once
// What the files of D2Common/WayPoint share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Object_140B2B6B0;

// Waypoint.cpp
int WaypointRecordTestFlag(void* pArg1, unsigned short nArg2);   // 0x0000000140B2B240
void sub_0000000140B2B330(void* pArg1, unsigned short nArg2);   // 0x0000000140B2B330
void* sub_0000000140B2B440();   // 0x0000000140B2B440
void sub_0000000140B2B4E0(void* pArg1);   // 0x0000000140B2B4E0
void sub_0000000140B2B520(unsigned short* pArg1, void* pArg2);   // 0x0000000140B2B520
void* sub_0000000140B2B5D0(void* pArg1, void* pArg2);   // 0x0000000140B2B5D0
int WaypointRecordConvertLevelId(unsigned char nArg1, int nArg2, unsigned short* pArg3);   // 0x0000000140B2B620
int sub_0000000140B2B6B0(unsigned char nArg1, unsigned short nArg2, Object_140B2B6B0* pArg3);   // 0x0000000140B2B6B0
void* sub_0000000140B2BB00(void* pArg1, unsigned long long nArg2);   // 0x0000000140B2BB00

// outside the folder
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void sub_0000000140B2B9F0(void*, void*);   // 0x0000000140B2B9F0
void* sub_0000000140B2BA40(void*);   // 0x0000000140B2BA40
void sub_0000000140B2BAD0(void*);   // 0x0000000140B2BAD0
void* sub_0000000141A00380();   // 0x0000000141A00380
