// The mosquito demon drinks from its target: damage, mana and stamina drain, and life for itself; again while it has bites left.
struct Object_140C9ED20;
struct D2SeedStrc;
struct UNIT;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int nParam2;                            // 0x28
    int n2C;                        // 0x2C
    int n30;                          // 0x30
    char _unk0x34[0x1C];
    int nCharges;                           // 0x50
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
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
    int n10;                                // 0x10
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
void sub_0000000140BF1EA0(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1EA0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int SKILLS_GetElementalLength(unsigned char, UNIT*, int, int, int);   // 0x00000001409D7240
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetAnimationFrame(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
int UNITS_GetFrameCount(const UNIT*);   // 0x00000001409F5E30

// 0x0000000140E61910
int SKILLS_SrvDo107_Mosquito(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = (D2SkillStrc*)hSkill;
    UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, ptSkill->n2C, ptSkill->n30);
    if (!hTarget)
        return 0;
    if (!sub_00000001409FDE50(hUnit, hTarget, 0, nullptr))
        return 0;
    int nBites = ptSkill->nParam1;
    D2DamageStrc tDamage = {};
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    if (!ptSeed)
        return 0;
    int nMinimum = SKILLS_GetMinPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1) >> 8;
    int nMaximum = SKILLS_GetMaxPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1) >> 8;
    sub_0000000140BF1EA0(hUnit, &tDamage, nSkillId, nSkillLevel);
    sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
    tDamage.tHead.n38 = (sub_0000000140491100(ptSeed, nMaximum - nMinimum) + nMinimum) << 1;
    tDamage.tHead.n3C = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
    tDamage.tTail.n0C = (sub_0000000140491100(ptSeed, nMaximum - nMinimum) + nMinimum) << 8;
    tDamage.tTail.n10 = (sub_0000000140491100(ptSeed, nMaximum - nMinimum) + nMinimum) << 8;
    tDamage.tHead.wResultFlags = 1;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[2], nSkillId, nSkillLevel);
#line 2230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    int nLife = StatsGetCurrentStat(hUnit, 6, 0) + sub_000000014040F460(tDamage.tHead.nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    nLife = D2_MIN(nLife, nMaxLife);
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    if (StatsGetCurrentStat(hTarget, 6, 0) == 0)
        tDamage.tHead.wResultFlags |= 2;
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    --nBites;
    if (nBites <= 0)
        return 1;
    ptSkill->nParam1 = nBites;
    UNITS_SetAnimationFrame(hUnit, ptSkillsTxt->dwParam[0]);
    UNITS_SetFrameCount(hUnit, UNITS_GetFrameCount(hUnit) + 1);
    return 1;
}
