// Clears a missile's damage, with a chance to knock back that comes from its class.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Record_1400C5F30;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0xB4];
    int dwB4[1];                            // 0xB4
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    int nMissileId;                         // 0x10
    bool bMissile;                          // 0x14
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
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
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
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

    D2DamageStrc& operator=(D2DamageStrc&& tOther);   // 0x0000000140C2E1C0
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140C42EA0
void MISSMODE_InitDamage(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    *ptDamage = D2DamageStrc{};
    ptDamage->tHead.wResultFlags |= 0x20;
    if (hMissile && sub_0000000140AF1860(hMissile) & 4)
    {
#line 6450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
        if (!ptMissilesTxt)
            return;
#line 6456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        int nChance = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), ptMissilesTxt->dwB4[0], UnitGetClassEx(hMissile, __FILE__, __LINE__), sub_0000000140AF0030(hMissile));
        if (nChance > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hMissile)), 100) < nChance)
            ptDamage->tHead.wResultFlags |= 0x40;
    }
}
