// A linked missile that hits every unit on its link, once in so many frames.
#include "D2Assert.h"

struct UNIT;
struct D2GameStrc;
struct Record_1400C5F30;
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
    char _unk0x00[0xD0];
    int dwHitFlags;                         // 0xD0
    unsigned short wResultFlags;            // 0xD4
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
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
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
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

    D2DamageStrc();   // 0x0000000140C026E0
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2LinkHitStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hMissile;                         // 0x08
    D2DamageStrc& tDamage;                  // 0x10

    D2LinkHitStrc(D2GameStrc*& ptGame, UNIT*& hMissile, D2DamageStrc& tDamage);   // 0x0000000140C4FC50
};
struct D2UnitCallStrc
{
    char _unk0x000[0x410];

    D2UnitCallStrc(D2LinkHitStrc& tCall);   // 0x0000000140C4C9C0
    ~D2UnitCallStrc();   // 0x0000000140C50AC0
};

bool sub_0000000140AF4A70(UNIT* hMissile);   // 0x0000000140AF4A70
// iblis: differs the records it takes are written out in this unit
int sub_0000000140C30D70(D2GameStrc*, void*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void MISSMODE_FillDamageParams(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C32240
// iblis: differs these are the types its own code uses
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
void MISSMODE_ForEachUnitOnMissileLink(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hExcept, const D2UnitCallStrc& tCall);   // 0x0000000140C31390
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C374A0
int MISSMODE_SrvDo_DamageUnitsOnLink(D2GameStrc* ptGame, UNIT* hMissile, int nDelay)
{
#line 2548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDelay > 0);
    if (nDelay <= 0)
        return 2;
    if (!sub_0000000140AF4A70(hMissile))
        return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
#line 2559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt)
        return 2;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    int nFrames = sub_0000000140AF0A60(hMissile);
    if (nFrames % nDelay == 0)
    {
        D2DamageStrc tDamage;
        MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, nullptr, &tDamage);
        tDamage.tHead.n00 |= ptMissilesTxt->dwHitFlags;
        tDamage.tHead.wResultFlags |= ptMissilesTxt->wResultFlags;
        int nOldCastId = 0;
        if (hOwner)
        {
            nOldCastId = GetUnitCastId(hOwner);
            sub_00000001409F65C0((UNIT*)hOwner, GetUnitCastId(hMissile));
        }
        D2LinkHitStrc tHit(ptGame, hMissile, tDamage);
        MISSMODE_ForEachUnitOnMissileLink(ptGame, hMissile, nullptr, tHit);
        if (hOwner)
            sub_00000001409F65C0((UNIT*)hOwner, nOldCastId);
    }
    return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
}
