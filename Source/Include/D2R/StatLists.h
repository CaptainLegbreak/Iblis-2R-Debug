#pragma once
// What a stat list holds (TStats and D2StatListExStrc in D2R/Records.h, the code in D2Common/Stats/Stats.cpp).
#include "blz/vector.h"

// A stat: its number in the upper half of nStat, the layer (a skill, a class) in the lower. Lists of them are in the order of nStat.
struct D2StatStrc
{
    int nStat;                              // 0x00
    int nValue;                             // 0x04
};
// The stats that a unit other than the owner put there.
struct D2UnitStatsStrc
{
    int nUnitId;                            // 0x00
    blz::embedded_vector<D2StatStrc, 16> tStats;   // 0x08
};
