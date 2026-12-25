// A missile that follows a unit and drops child missiles around it, with the length of its owner's aura.
#include <cstring>

struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140C30D70;
struct Object_140C9ED20;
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
};
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short wAuraState;                       // 0xA2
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
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360
int sub_0000000140AF1CE0(void*);   // 0x0000000140AF1CE0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void MISSMODE_SrvDmgHitHandler(void*, void*, void*, int);   // 0x0000000140C2FB30
int sub_0000000140C36680(void*, void*);   // 0x0000000140C36680
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_0000000140AF1FA0(UNIT* hMissile, int nLength);   // 0x0000000140AF1FA0
int sub_0000000140916490(void*);   // 0x0000000140916490
int sub_0000000140C30D70(Object_140C30D70*, void*);   // 0x0000000140C30D70

// 0x0000000140C384C0
int MISSMODE_SrvDo_RainAroundUnit(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt || ptMissilesTxt->awSubMissile[0] < 0)
        return 2;
    int nSkillId = sub_0000000140AF0260(hMissile);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 2;
    int nTargetId = sub_0000000140AF2360(hMissile);
    int nTargetType = sub_0000000140AF1CE0(hMissile);
    UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, nTargetType, nTargetId);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hTarget || !hOwner || UnitIsDead(hOwner) || MISSILE_GetFramesLeft(hMissile) < 0)
    {
        MISSMODE_SrvDmgHitHandler(ptGame, hMissile, nullptr, 1);
        return 2;
    }
    sub_0000000140C36680(ptGame, hMissile);
    int nDelay = ptMissilesTxt->dwPar[0] < 1 ? 1 : ptMissilesTxt->dwPar[0];
    if (sub_0000000140AF0A60(hMissile) % nDelay == 0)
    {
        D2MissileStrc tMissile;
        sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
        memset(&tMissile, 0, 152);
        tMissile.nFlags = 2;
        tMissile.n20 = ptMissilesTxt->awSubMissile[0];
        tMissile.p08 = hTarget;
        tMissile.p10 = hMissile;
        tMissile.n3C = sub_0000000140AF0260(hMissile);
        tMissile.n40 = sub_0000000140AF0030(hMissile);
        tMissile.n68 = GetUnitCastId(hMissile);
        int nRange = ptMissilesTxt->dwPar[1];
        tMissile.nDX = sub_0000000140491090(UNITS_GetSeed(hTarget), nRange * 2 + 1) - nRange;
        tMissile.nDY = sub_0000000140491090(UNITS_GetSeed(hTarget), nRange * 2 + 1) - nRange;
        UNIT* hChild = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
        if (ptSkill->wAuraState > 0)
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hOwner, ptSkill->wAuraState);
            if (hChild && hStatList)
                sub_0000000140AF1FA0(hChild, sub_0000000140916490(hStatList));
        }
    }
    sub_0000000140C30D70((Object_140C30D70*)ptGame, hMissile);
    return 1;
}
