#pragma once
// The damage of one hit, as it goes from the attack through the reductions to the target. 0x180 bytes in Debug.
// The program's own copy (0x140C2DC50) takes it member by member, which gives every member below; the constructor (0x140C026E0), the destructor
// (0x140BC19B0) and the move (0x140C2E1C0) are the compiler's too. Beside the classic game's members it has a small list that keeps its first elements
// in place (tStats) and a callback (tList). The names follow the stats each is filled from; placeholders where nobody knows.
struct DamageStats
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    unsigned char abInPlace[0xC0];          // 0x18

    DamageStats();   // 0x0000000140BC1330
    DamageStats(const DamageStats& tOther);   // 0x0000000140C2DAE0
    DamageStats& operator=(DamageStats&& tOther);   // 0x0000000140C2E0A0
    ~DamageStats();   // 0x0000000140BC1920
};
struct DamagePosition
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct DamageList
{
    unsigned long long nTaggedObject;       // 0x00
    char abInPlace[0x20];                   // 0x08

    DamageList();   // 0x0000000140BC1400
    DamageList(const DamageList& tOther);   // 0x0000000140C2DB60
    DamageList& operator=(DamageList&& tOther);   // 0x0000000140C2E0E0
    ~DamageList();   // 0x0000000140BC1940
};
struct D2DamageStrc
{
    int dwHitFlags;                         // 0x000
    unsigned short wResultFlags;            // 0x004
    int nSkillId;                           // 0x008
    bool b0C;                               // 0x00C
    int nMissileId;                         // 0x010
    bool bMissile;                          // 0x014
    int nPhysicalDamage;                    // 0x018
    int nEnhancedDamagePct;                 // 0x01C
    int nFireDamage;                        // 0x020
    int nBurnDamage;                        // 0x024
    int nBurnLength;                        // 0x028
    int nLightningDamage;                   // 0x02C
    int nMagicDamage;                       // 0x030
    int nColdDamage;                        // 0x034
    int nPoisonDamage;                      // 0x038
    int nPoisonLength;                      // 0x03C
    DamageStats tStats;                     // 0x040
    int nColdLength;                        // 0x118
    int nFreezeLength;                      // 0x11C
    int nLifeLeech;                         // 0x120
    int nManaLeech;                         // 0x124
    int nStaminaLeech;                      // 0x128
    int nStunLength;                        // 0x12C
    int nAbsorbedLife;                      // 0x130
    int nTotalDamage;                       // 0x134
    int nDamageRate;                        // 0x138
    DamagePosition tPosition;               // 0x13C
    int nHitClass;                          // 0x144
    bool b148;                              // 0x148
    unsigned char nConversionType;          // 0x149
    int nConversionPct;                     // 0x14C
    int n150;                               // 0x150
    DamageList tList;                       // 0x158
};
