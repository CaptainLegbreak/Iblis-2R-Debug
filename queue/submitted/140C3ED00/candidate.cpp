// A missile with a cast of its own: a hit on a unit once for each cast, with its damage.
#include "D2Common/CmnAccess.h"

struct Object_1409F65C0;
struct Object_140B99640;
struct Object_140C241D0_1;
struct Record_1400C5F30;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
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

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF5BB0(UNIT*, UNIT*, void*);   // 0x0000000140AF5BB0
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(Object_140B99640*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void MISSMODE_FillDamageParams(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C32240
void sub_0000000140C31D80(void*, void*, UNIT*, void*);   // 0x0000000140C31D80
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
int sub_0000000140C241D0(void*, int, void*, void*, Object_140C241D0_1*);   // 0x0000000140C241D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
int sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140C3ED00
int MISSMODE_SrvHit_DamageOncePerCast(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    switch (sub_0000000140AF5BB0(hMissile, hOwner, hTarget))
    {
    case 0:
        sub_00000001409F65C0((Object_1409F65C0*)hMissile, GameGetNextCastId((Object_140B99640*)ptGame));
        return 4;
    case 1:
        if (hTarget)
        {
#line 5138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            if (sub_00000001409A1EA0((char*)ptGame + 0x1AA90, GetUnitCastId(hMissile), UnitGetIdEx(hTarget, __FILE__, __LINE__), UnitGetType(hTarget), ptGame->nFrame))
            {
                D2DamageStrc tDamage = {};
            MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, hTarget, &tDamage);
#line 5147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
                if (ptMissilesTxt)
                {
                    tDamage.tHead.n00 |= ptMissilesTxt->dwHitFlags;
                    tDamage.tHead.wResultFlags |= ptMissilesTxt->wResultFlags;
                }
                sub_0000000140C31D80(ptGame, hMissile, hTarget, &tDamage);
                if (!(sub_0000000140AEFDC0(hMissile) & 4) && tDamage.tHead.wResultFlags & 1)
                {
                    sub_0000000140C241D0(ptGame, 15, hOwner, hTarget, (Object_140C241D0_1*)&tDamage);
                    sub_0000000140AEFE90(hMissile, sub_0000000140AEFDC0(hMissile) | 4);
                }
#line 5162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                sub_00000001409A20F0((char*)ptGame + 0x1AA90,
                    GetUnitCastId(hMissile),
                    UnitGetIdEx(hTarget, __FILE__, __LINE__), UnitGetType(hTarget), ptGame->nFrame, MISSILE_GetFramesLeft(hMissile) + 1,                     hOwner ? UnitGetType(hOwner) : 6,

                    hOwner ? UnitGetIdEx(hOwner, __FILE__, __LINE__) : -1, sub_0000000140AF0260(hMissile));
            }
        }
        return 10;
    case 2:
    default:
        return 1;
    }
}
