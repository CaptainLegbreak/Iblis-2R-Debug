// Holy Bolt's hit: heals the owner's side, hits the kinds of unit its parameters name.
struct D2SeedStrc;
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
    char _unk0x5A[0x16];
    int dwHitPar[3];                        // 0x70
    char _unk0x7C[0x20];
    int n9C[1];                             // 0x9C
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwMinCalc[6];                       // 0x190
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9DA60(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C9DA60
// iblis: differs the types here are placeholders, and the code is the same
int SUNIT_CanAllyBeTargetedBySkill(D2GameStrc*, void*, void*, int);   // 0x0000000140C9DB50
// iblis: differs the types here are placeholders, and the code is the same
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int MISSMODE_RollDamageValue(void*, int, int, int);   // 0x0000000140C31E50
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140ADBBB0(UNIT*);   // 0x0000000140ADBBB0

// 0x0000000140C3A1C0
int MISSMODE_SrvHit07_HolyBolt_FistOfTheHeavenBolt(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt)
        return 1;
    if (!hTarget)
        return 1;
    int nSkillId = sub_0000000140AF0260(hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (ptMissilesTxt->dwHitPar[0] && hOwner && (sub_0000000140C9DA60((D2GameStrc*)ptGame, hOwner, hTarget, nSkillId) || SUNIT_CanAllyBeTargetedBySkill((D2GameStrc*)ptGame, hOwner, hTarget, nSkillId)))
    {
        const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        int nMinimum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwMinCalc[0], nSkillId, nLevel) << 8;
        int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwMinCalc[1], nSkillId, nLevel) << 8;
        int nHealing = sub_0000000140491100(UNITS_GetSeed(hMissile), nMaximum - nMinimum) + nMinimum;
        if (nHealing <= 0)
            nHealing = MISSMODE_RollDamageValue(hMissile, 21, 22, -1);
        int nLife = StatsGetCurrentStat(hTarget, 6, 0) + nHealing;
        int nMaxLife = StatsGetCurrentMaxHP(hTarget);
        nLife = nLife < nMaxLife ? nLife : nMaxLife;
        STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
        if (ptMissilesTxt->wHitOverlay > 0)
            UNITS_SetOverlay(hTarget, ptMissilesTxt->wHitOverlay, 0);
        if (ptMissilesTxt->dwHitPar[2] == 1 || ptMissilesTxt->dwHitPar[2] == 3)
            return 1;
        else
            return 0;
    }
    bool bHit = false;
    switch (UnitGetType(hTarget))
    {
    case 1:
        switch (ptMissilesTxt->dwHitPar[1])
        {
        case 0:
            bHit = true;
            break;
        case 1:
            bHit = sub_0000000140ADBC60(hTarget) ? true : false;
            break;
        case 2:
            bHit = sub_0000000140ADBBB0(hTarget) ? true : false;
            break;
        case 3:
            bHit = sub_0000000140ADBBB0(hTarget) || sub_0000000140ADBC60(hTarget);
            break;
        }
        break;
    case 0:
        bHit = ptMissilesTxt->dwHitPar[1] == 0;
        break;
    default:
        return 4;
    }
    if (bHit)
    {
        if (ptMissilesTxt->dwHitPar[2] == 2 || ptMissilesTxt->dwHitPar[2] == 3)
            return 3;
        else
            return 2;
    }
    else
    {
        if (ptMissilesTxt->n9C[0] > 0)
            return 2;
    }
    return 4;
}
