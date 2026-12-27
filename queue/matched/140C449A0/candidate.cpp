// A missile that fires another, linked to it or to the unit it came from.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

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
    char _unk0x00[0x3A];
    short awSubMissile[3];                  // 0x3A
    char _unk0x40[0x1C];
    int dwPar[5];                           // 0x5C
    char _unk0x70[0x34];
    int dwCalc[1];                          // 0xA4
    char _unk0xA8[0x103];
    unsigned char nCollideType;             // 0x1AB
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
struct D2PierceStrc
{
    unsigned char nCount = 0;               // 0x00
    unsigned char bFlag = 0;                // 0x01
};
struct D2MissileCollisionStrc
{
    void* pfFilter;                         // 0x00
    unsigned short wMask;                   // 0x08
    char _unk0x0A[0x6];
};
extern D2MissileCollisionStrc gtMissileCollision[];   // 0x00000001499C85B0
// iblis: differs its records are written out in this unit
struct D2LinkFiredStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10

    D2LinkFiredStrc(UNIT*& hMissile, UNIT*& hTarget, UNIT*& hOwner);   // 0x0000000140C4FDF0
};
struct D2FiredStrc
{
    void* _unk0x000[0x81];

    D2FiredStrc(D2LinkFiredStrc&& tCall);   // 0x0000000140C4D220
    D2FiredStrc(const D2FiredStrc& tOther);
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

    D2MissileGroupStrc(UNIT* hOwner, UNIT* hTarget, UNIT* hSource, short w18);   // 0x0000000140C50830
    ~D2MissileGroupStrc();   // 0x0000000140C50E90
    void Fire(D2GameStrc* ptGame, D2MissileStrc* ptMissile, D2FiredStrc tFired);   // 0x0000000140C53790
    void Send();   // 0x0000000140C53940
};

int DataTablesGetNumMissileStats(unsigned char nVersion);   // 0x0000000140639C30
D2PierceStrc sub_0000000140C444F0(int nCount, unsigned char bFlag);   // 0x0000000140C444F0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
UNIT* sub_0000000140C44720(D2GameStrc* ptGame, UNIT* hMissile, unsigned char nCount);   // 0x0000000140C44720
// iblis: differs the records it takes are written out in this unit
unsigned char& sub_0000000140C52BB0(unsigned char& bLeft, unsigned char bRight);   // 0x0000000140C52BB0
D2MissileLinkStrc sub_0000000140AF44B0(UNIT* hUnit, unsigned char nArg2);   // 0x0000000140AF44B0
// iblis: differs the types here are placeholders, and the code is the same
D2MissileLinkedStrc sub_0000000140AF4780(const D2MissileLinkStrc& tLink, unsigned char nRange, unsigned char bFlags);   // 0x0000000140AF4780
// iblis: differs the types here are placeholders, and the code is the same
bool MissileLinkIsValid(const D2MissileLinkedStrc& tLink);   // 0x0000000140AF4810
// iblis: differs the records it takes are written out in this unit
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140C31C80(void*, void*);   // 0x0000000140C31C80
void* sub_00000001403361E0(void* pMemory, int nBytes);   // 0x00000001403361E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0

// 0x0000000140C449A0
int MISSMODE_SrvDo_FireLinkedMissile(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 7181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 2;
    int eSubMissileClass = ptMissilesTxt->awSubMissile[0];
#line 7189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT((eSubMissileClass >= 0) && (eSubMissileClass < DataTablesGetNumMissileStats(ptGame->gameVersion)));
    if (eSubMissileClass < 0 || eSubMissileClass >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 2;
    D2PierceStrc tPierce = sub_0000000140C444F0(ptMissilesTxt->dwPar[0], ptMissilesTxt->dwPar[1] > 0 ? true : false);
    int nBothWays = ptMissilesTxt->dwPar[2];
    bool bTimed = ptMissilesTxt->dwPar[3] > 0 ? true : false;
#line 7199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nRange = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), ptMissilesTxt->dwCalc[0], UnitGetClassEx(hMissile, __FILE__, __LINE__), sub_0000000140AF0030(hMissile));
    UNIT* hLinked = sub_0000000140C44720(ptGame, hMissile, tPierce.nCount);
    if (!hLinked)
        return 2;
    unsigned char bFlags = 0;
    if (nBothWays)
        sub_0000000140C52BB0(bFlags, 2);
    D2MissileLinkStrc tEnd = sub_0000000140AF44B0(hLinked, tPierce.bFlag);
    D2MissileLinkedStrc tLink = sub_0000000140AF4780(tEnd, nRange, bFlags);
    if (!MissileLinkIsValid(tLink))
        return 2;
    tLink.wCollision = gtMissileCollision[ptMissilesTxt->nCollideType].wMask;
    UNIT* hFrom = hMissile;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    int nSkillId = sub_0000000140AF0260(hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    int nCastId = GetUnitCastId(hMissile);
    UNIT* hTarget = (UNIT*)sub_0000000140C31C80(ptGame, hMissile);
    D2MissileStrc tMissile;
    sub_00000001403361E0(&tMissile, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hOwner;
    tMissile.n20 = eSubMissileClass;
    tMissile.n24 = UnitGetGameX(hFrom);
    tMissile.n28 = UnitGetGameY(hFrom);
    tMissile.n3C = nSkillId;
    tMissile.n40 = nLevel;
    tMissile.n68 = nCastId;
    tMissile.tLink = tLink;
    if (hTarget)
    {
        tMissile.nDX = UnitGetGameX(hTarget);
        tMissile.nDY = UnitGetGameY(hTarget);
    }
    else
    {
        tMissile.nDX = sub_00000001409F5770(hMissile);
        tMissile.nDY = sub_00000001409F57A0(hMissile);
    }
    if (tMissile.nDX || tMissile.nDY)
        tMissile.nFlags |= 0x20;
    if (bTimed)
    {
        tMissile.nFlags |= 0x400;
        tMissile.n74 = 1;
        tMissile.n70 = 9;
    }
    D2MissileGroupStrc tGroup(hOwner, hTarget, nullptr, 0);
    tGroup.Fire(ptGame, &tMissile, D2LinkFiredStrc(hMissile, hTarget, hOwner));
    tGroup.Send();
    return 2;
}
