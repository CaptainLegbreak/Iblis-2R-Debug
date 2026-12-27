// A hit that fires missiles: one from where it hit, and one at each unit around, as many as its class says.
#include "D2Assert.h"

struct D2GameStrc;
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
    char _unk0x00[0x46];
    short nHitSubMissile[2];                // 0x46
    char _unk0x4A[0x12];
    int dwPar[5];                           // 0x5C
    char _unk0x70[0x34];
    int dwCalc[1];                          // 0xA4
    char _unk0xA8[0x120];
    int dwHoming;                           // 0x1C8
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2LinkUnitStrc
{
    int nId;                                // 0x00
    int nType;                              // 0x04
};
struct D2MissileLinkStrc
{
    union
    {
        D2LinkUnitStrc tUnit = {};          // 0x00
        D2CoordStrc tPoint;                 // 0x00
    };
    unsigned char nKind = 0;                // 0x08
};
struct D2MissileLinkedStrc
{
    D2MissileLinkStrc tLink;                // 0x00
    unsigned char nRange;                   // 0x0C
    unsigned char bFlags;                   // 0x0D
    unsigned short wCollision;              // 0x0E
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0xC];
    D2MissileLinkedStrc tLink;              // 0x84
    char _unk0x94[0xC];

    D2MissileStrc();   // 0x000000014057F5D0
};
struct D2UnitListStrc
{
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2FirstFiredStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10

    D2FirstFiredStrc(UNIT*& hTarget, bool& bFlag, UNIT*& hFrom);   // 0x0000000140C4FEE0
};
struct D2NextFiredStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18

    D2NextFiredStrc(UNIT*& hTarget, bool& bFlag, UNIT*& hFrom, int& nCount);   // 0x0000000140C4FFD0
};
struct D2FiredStrc
{
    void* _unk0x000[0x81];

    D2FiredStrc(D2FirstFiredStrc&& tCall);   // 0x0000000140C4D480
    D2FiredStrc(const D2FiredStrc& tOther);
};
struct D2FiredNextStrc
{
    void* _unk0x000[0x81];

    D2FiredNextStrc(D2NextFiredStrc&& tCall);   // 0x0000000140C4D5C0
    D2FiredNextStrc(const D2FiredNextStrc& tOther);
};
struct D2MissileGroupStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hTarget;                          // 0x08
    UNIT* hSource;                          // 0x10
    short w18;                              // 0x18
    void* ap20[8];                          // 0x20
    int nMissiles;                          // 0x60
    void* p68;                              // 0x68

    D2MissileGroupStrc(UNIT* hOwner);   // 0x0000000140C508D0
    ~D2MissileGroupStrc();   // 0x0000000140C50E90
    void Fire(D2GameStrc* ptGame, D2MissileStrc* ptMissile, D2FiredStrc tFired);   // 0x0000000140C53790
    void Fire(D2GameStrc* ptGame, D2MissileStrc* ptMissile, D2FiredNextStrc tFired);   // 0x0000000140C53790
    void Send();   // 0x0000000140C53940
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403361E0(void* pMemory, int nBytes);   // 0x00000001403361E0
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BEEDA0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BEEDA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
void sub_0000000140BEEEB0(void*, void*);   // 0x0000000140BEEEB0

// 0x0000000140C451B0
int MISSMODE_SrvHit_FireAtUnitsAround(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 7362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptStats = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptStats)
        return 1;
#line 7369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats->nHitSubMissile[0] >= 0);
    if (ptStats->nHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    UNIT* hFrom = hTarget;
    if (!hTarget)
        hFrom = hMissile;
    bool bFlag = ptStats->dwPar[0] > 0 ? true : false;
    D2MissileGroupStrc tGroup(hOwner);
    D2MissileStrc tMissile;
    sub_00000001403361E0(&tMissile, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hOwner;
    tMissile.p10 = hFrom;
    tMissile.n20 = ptStats->nHitSubMissile[0];
    tMissile.n24 = UnitGetGameX(hFrom);
    tMissile.n28 = UnitGetGameY(hFrom);
    tMissile.n3C = sub_0000000140AF0260(hMissile);
    tMissile.n40 = sub_0000000140AF0030(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.p18 = hFrom;
    tGroup.Fire(ptGame, &tMissile, D2FirstFiredStrc(hTarget, bFlag, hFrom));
#line 7418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nMissiles = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), ptStats->dwCalc[0], UnitGetClassEx(hMissile, __FILE__, __LINE__), sub_0000000140AF0030(hMissile));
    if (nMissiles > 0)
    {
        bool bFromMissile = ptStats->dwPar[1] > 0 ? true : false;
#line 7422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        int nRange = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), ptStats->dwHoming, UnitGetClassEx(hMissile, __FILE__, __LINE__), sub_0000000140AF0030(hMissile));
        int nSubMissile = ptStats->nHitSubMissile[1] >= 0 ? ptStats->nHitSubMissile[1] : ptStats->nHitSubMissile[0];
        tMissile.n20 = nSubMissile;
        D2UnitListStrc* ptUnits = (D2UnitListStrc*)sub_0000000140BEEDA0((D2GameStrc*)ptGame, hMissile, nRange, UnitGetGameX(hMissile), UnitGetGameY(hMissile));
        if (ptUnits)
        {
            int nCount = 0;
            for (UNIT*& hUnit : *ptUnits)
            {
                if (hUnit == hTarget)
                    continue;
                if (!sub_0000000140C9D9E0(ptGame, hOwner, hUnit))
                    continue;
                if (bFromMissile)
                {
                    tMissile.n24 = UnitGetGameX(hMissile);
                    tMissile.n28 = UnitGetGameY(hMissile);
                    tMissile.nDX = UnitGetGameX(hUnit);
                    tMissile.nDY = UnitGetGameY(hUnit);
                    tMissile.p18 = hUnit;
                    tMissile.nFlags |= 0x20;
                }
                else
                {
                    tMissile.n24 = UnitGetGameX(hUnit);
                    tMissile.n28 = UnitGetGameY(hUnit);
                }
                tMissile.p18 = hUnit;
                tGroup.Fire(ptGame, &tMissile, D2NextFiredStrc(hTarget, bFlag, hUnit, nCount));
                if (nCount >= nMissiles)
                    break;
            }
            sub_0000000140BEEEB0(ptGame, ptUnits);
        }
    }
    tGroup.Send();
    return 3;
}
