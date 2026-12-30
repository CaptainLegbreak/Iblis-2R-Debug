#pragma once
// What the files of D2Common/Features share: the functions they call in each other, and those they call outside the folder. One prototype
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


// D2FeaturesCheck.cpp
bool IsFeatureAvailable(unsigned char nArg1, int nArg2);   // 0x0000000140ADED90
void* sub_0000000140ADEED0(void* pArg1);   // 0x0000000140ADEED0

// outside the folder
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
int sub_0000000140ADF240(int, int);   // 0x0000000140ADF240
