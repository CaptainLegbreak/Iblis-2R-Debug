// Whether one of an item's spell stats is a stat that exists and has a value for the unit.
#include "D2Common/CmnAccess.h"

struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemsTxt
{
    char _unk0x00[0x9E];
    short awSpellStat[3];                   // 0x9E
    int adwSpellStatCalc[3];                // 0xA4
};
struct D2SpellStatCheck
{
    D2GameStrc*& ptGame;                    // 0x00
    const D2ItemsTxt*& ptItemsTxt;          // 0x08
    UNIT*& hUnit;                           // 0x10
    UNIT*& hItem;                           // 0x18
};

void* sub_0000000140E6E390(void*);   // 0x0000000140E6E390
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E6E1F0
bool sub_0000000140E6E1F0(D2SpellStatCheck* ptThis, const short& wStat)
{
    void* ptItemStatCostTxt = ((void*)DataTablesGetItemStatCost(ptThis->ptGame->gameVersion, wStat));
    __int64 nIndex = &wStat - (const short*)sub_0000000140E6E390((void*)ptThis->ptItemsTxt->awSpellStat);
    return ptItemStatCostTxt && sub_0000000140AE77B0(ptThis->ptGame->gameVersion, ptThis->hUnit, ptThis->hItem, ptThis->ptItemsTxt->adwSpellStatCalc[nIndex]);
}
