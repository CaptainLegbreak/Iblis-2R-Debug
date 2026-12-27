// A regeneration aura's missile: on its first frame its owner gets life and mana.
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
    char _unk0x00[0x58];
    short wHitOverlay;                      // 0x58
    char _unk0x5A[0x2];
    int dwPar[5];                           // 0x5C
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwMinCalc[6];                       // 0x190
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
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140916110(UNIT*);   // 0x0000000140916110

// 0x0000000140C37D30
int MISSMODE_SrvDo_RegenerateLifeAndMana(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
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
        int nPercentLife = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwMinCalc[0], nSkillId, nLevel);
        if (nPercentLife > 0)
        {
            int nLife = StatsGetCurrentStat(hOwner, 6, 0) >> 8;
            int nMaxLife = StatsGetCurrentMaxHP(hOwner) >> 8;
            if (nLife < nMaxLife)
            {
#line 2736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    nLife += sub_000000014040F460(nMaxLife, nPercentLife, 100, __FILE__, __LINE__);
                nLife = nLife < nMaxLife ? nLife : nMaxLife;
                nLife <<= 8;
                STATLIST_SetUnitStat(hOwner, 6, nLife, 0);
                if (ptMissilesTxt->wHitOverlay > 0 && ptMissilesTxt->wHitOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
                    UNITS_SetOverlay(hOwner, ptMissilesTxt->wHitOverlay, 0);
            }
        }
        int nPercentMana = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwMinCalc[1], nSkillId, nLevel);
        if (nPercentMana > 0)
        {
            int nMana = StatsGetCurrentStat(hOwner, 8, 0) >> 8;
            int nMaxMana = sub_0000000140916110(hOwner) >> 8;
            if (nMana < nMaxMana)
            {
#line 2755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    nMana += sub_000000014040F460(nMaxMana, nPercentMana, 100, __FILE__, __LINE__);
                nMana = nMana < nMaxMana ? nMana : nMaxMana;
                nMana <<= 8;
                STATLIST_SetUnitStat(hOwner, 8, nMana, 0);
                if (ptMissilesTxt->wHitOverlay > 0 && ptMissilesTxt->wHitOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
                    UNITS_SetOverlay(hOwner, ptMissilesTxt->wHitOverlay, 0);
            }
        }
    }
    return sub_0000000140C30D70((D2GameStrc*)ptGame, hMissile);
}
