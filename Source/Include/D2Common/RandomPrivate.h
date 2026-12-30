#pragma once
// What the files of D2Common/Random share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};


// Random.cpp
int sub_0000000140A3ED90(void* pArg1, int nArg2);   // 0x0000000140A3ED90
int sub_0000000140A3EDD0(void* pArg1, int nArg2, int nArg3);   // 0x0000000140A3EDD0

// outside the folder
int sub_0000000140497D80(void*, int, int, void*, int);   // 0x0000000140497D80
