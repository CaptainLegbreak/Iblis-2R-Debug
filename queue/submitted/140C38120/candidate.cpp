// A mana missile: on one frame its owner gets mana, on another it fires its child missile.
#include <cstring>

struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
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
    char _unk0x00[0x3A];
    short awSubMissile[3];                  // 0x3A
    char _unk0x40[0x18];
    short wHitOverlay;                      // 0x58
    char _unk0x5A[0x2];
    int dwPar[5];                           // 0x5C
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwMinCalc[6];                       // 0x190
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
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140C30D70(D2GameStrc*, void*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C38120
int MISSMODE_SrvDo_RegenerateManaAndFire(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt)
        return 2;
    int nSkillId = sub_0000000140AF0260(hMissile);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 2;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner || UnitIsDead(hOwner))
        return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    int nFrame = sub_0000000140AF0A60(hMissile);
    if (nFrame == ptMissilesTxt->dwPar[0])
    {
        int nMana = StatsGetCurrentStat(hOwner, 8, 0) >> 8;
        int nMaxMana = sub_0000000140916110(hOwner) >> 8;
        if (nMana < nMaxMana)
        {
            int nPercentMana = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwMinCalc[1], nSkillId, nLevel);
#line 2804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    nMana += sub_000000014040F460(nMaxMana, nPercentMana, 100, __FILE__, __LINE__);
            nMana = nMana < nMaxMana ? nMana : nMaxMana;
            nMana <<= 8;
            STATLIST_SetUnitStat(hOwner, 8, nMana, 0);
            if (ptMissilesTxt->wHitOverlay > 0 && ptMissilesTxt->wHitOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
                UNITS_SetOverlay(hOwner, ptMissilesTxt->wHitOverlay, 0);
        }
    }
    if (ptMissilesTxt->awSubMissile[0] >= 0 && nFrame == ptMissilesTxt->dwPar[1])
    {
        D2MissileStrc tMissile;
        sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
        memset(&tMissile, 0, 152);
        tMissile.nFlags = 0x2000;
        tMissile.n20 = ptMissilesTxt->awSubMissile[0];
        tMissile.p08 = hOwner;
        tMissile.p10 = hMissile;
        tMissile.n3C = sub_0000000140AF0260(hMissile);
        tMissile.n40 = sub_0000000140AF0030(hMissile);
        tMissile.n68 = GetUnitCastId(hMissile);
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
    return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
}
