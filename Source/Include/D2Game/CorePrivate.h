#pragma once
// What the files of D2Game/Core share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "D2R/Quest.h"
#include "D2R/Records.h"

enum class GameVersion : unsigned char { Invalid = 0, Classic = 1, First = Classic, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2GameStrc;

// DLLMain.cpp
void sub_0000000140B91C50(void* pArg1, int nArg2);   // 0x0000000140B91C50
void sub_0000000140B92180(int nArg1);   // 0x0000000140B92180
void sub_0000000140B92200(void** pArg1, int nArg2);   // 0x0000000140B92200

// outside the folder
bool StartsWith(void*, void*);   // 0x00000001403624E0
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
void* sub_0000000140B91170();   // 0x0000000140B91170
void sub_0000000140B919E0(void*, void*, int, int, void*);   // 0x0000000140B919E0
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
UNIT* ClientGetControlUnit(SCLIENT*, int);   // 0x0000000140C82910
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void SUNIT_SetAlignment(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void* D2GAME_SpawnMonster(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* GAME_GenerateUniqueMonster(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA8180
void* MONSTERUNIQUE_SpawnRandomUnique(void*, void*, void*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
void D2GAME_BOSSES_AssignUMod(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
