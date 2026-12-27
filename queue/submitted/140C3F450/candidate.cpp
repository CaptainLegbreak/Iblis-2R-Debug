// A catapult's charged ball bursts into charged bolts.
#include <cstring>

struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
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
    char _unk0x00[0x46];
    short awHitSubMissile[1];               // 0x46
    char _unk0x48[0x28];
    int dwHitPar[2];                        // 0x70
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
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
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF23B0(D2GameStrc*, int, MissileParams*);   // 0x0000000140BF23B0

// 0x0000000140C3F450
int MISSMODE_SrvHit38_CatapultChargedBall(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget, int nArg4)
{
#line 5269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt || ptMissilesTxt->awHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.n24 = UnitGetGameX(hMissile);
    tMissile.n28 = UnitGetGameY(hMissile);
    tMissile.p08 = hOwner;
    tMissile.n20 = ptMissilesTxt->awHitSubMissile[0];
    tMissile.n3C = sub_0000000140AF0260(hMissile);
    tMissile.n40 = sub_0000000140AF0030(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.n70 = nArg4;
    int nCount = ptMissilesTxt->dwHitPar[0] + ptMissilesTxt->dwHitPar[1] * (sub_0000000140AF0030(hMissile) - 1);
    if (nCount <= 0)
    {
        int nSkillId = sub_0000000140AF0260(hMissile);
        int nLevel = sub_0000000140AF0030(hMissile);
        const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nCount = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[3], nSkillId, nLevel);
        nCount = nCount < 1 ? 1 : nCount;
    }
    sub_0000000140BF23B0(ptGame, nCount, (MissileParams*)&tMissile);
    return 1;
}
