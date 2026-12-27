// Baal's taunt: a bolt of lightning at a random place around the missile.
#include <cstring>

struct D2SeedStrc;
struct MissileParams;
struct Object_14057F5D0;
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
    short awHitSubMissile[1];               // 0x46
    char _unk0x48[0x28];
    int dwHitPar[2];                        // 0x70
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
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
    char _unk0x74[0x2C];
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C41380
int MISSMODE_SrvHit58_BaalTauntLightningControl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt || ptMissilesTxt->awHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nSeed = UnitGetGameX(hMissile);
    sub_0000000140A3EC10(UNITS_GetSeed(hMissile), nSeed);
    int nRange = ptMissilesTxt->dwHitPar[0] < 1 ? 1 : ptMissilesTxt->dwHitPar[0];
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    int nTargetX = nX + sub_0000000140491090(UNITS_GetSeed(hMissile), nRange * 2 + 1) - nRange;
    int nTargetY = nY + sub_0000000140491090(UNITS_GetSeed(hMissile), nRange * 2 + 1) - nRange;
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 32;
    tMissile.p08 = hOwner;
    tMissile.p10 = hMissile;
    tMissile.n3C = sub_0000000140AF0260(hMissile);
    tMissile.n40 = sub_0000000140AF0030(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.n20 = ptMissilesTxt->awHitSubMissile[0];
    tMissile.nDX = nTargetX;
    tMissile.nDY = nTargetY;
    MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    return 1;
}
