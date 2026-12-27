// iblis: std:c++17
// Stuns the target by a chance and for a time that grow with the level difference and the item's stat.
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x12];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0

// 0x0000000140E67720
int sub_0000000140E67720(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1)
{
    if (!hUnit || !hTarget)
        return 0;
    int nStat = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (nStat <= 0)
        return 0;
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nBonus = nStat - 1;
    if (nBonus < 0)
        nBonus = 0;
    if (nEvent == 6)
        nUnitLevel -= 6;
    int nChance = (nUnitLevel + nBonus * 4 - nTargetLevel) * 5 + 50;
    if (nEvent == 6)
        nChance /= 3;
    nChance = D2_MIN(D2_MAX(nChance, 0), 100);
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    if (nRoll >= nChance)
        return 0;
    int nLength = (nChance - nRoll) * 2 + 25;
    nLength = D2_MIN(D2_MAX(nLength, 25), 250);
    D2DamageStrc tDamage = {};
    tDamage.tTail.n04 = nLength;
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    return 1;
}
