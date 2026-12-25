// Works out what a hit does to its target after resistances, absorption and damage reduction.
struct UNIT;
// iblis: std:c++17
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
    int n24;                                // 0x24
    int n28;                                // 0x28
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
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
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

struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2DamageInfoStrc
{
    D2GameStrc* ptGame;                     // 0x00
    void* ptDifficultyLevel;                // 0x08
    UNIT* hAttacker;                        // 0x10
    UNIT* hTarget;                          // 0x18
    int bAttackerMonster;                   // 0x20
    int bTargetMonster;                     // 0x24
    D2DamageStrc* ptDamage;                 // 0x28
    int anReductions[3];                    // 0x30
};
struct D2DamageStatTableStrc
{
    int* pValue;                            // 0x00
    int nResistStat;                        // 0x08
    int nMaxResistStat;                     // 0x0C
    int nPierceStat;                        // 0x10
    int n14;                                // 0x14
    int nAbsorbPercentStat;                 // 0x18
    int nAbsorbStat;                        // 0x1C
    int nReductionType;                     // 0x20
    int bNotFromMonster;                    // 0x24
    int bDamage;                            // 0x28
    const char* szName;                     // 0x30
    unsigned char nShift;                   // 0x38
};

void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140B996A0(D2GameStrc*);   // 0x0000000140B996A0
// iblis: differs the records it takes are written out in this unit
int SUNITDMG_GetDamageReductionShift(D2DamageInfoStrc*);   // 0x0000000140C26CB0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C241D0(D2GameStrc*, int, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C241D0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ApplyFreezeDurationModifiers(D2DamageInfoStrc*);   // 0x0000000140C26EE0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsDemon(UNIT*);   // 0x0000000140ADBBB0
void SUNITDMG_ApplyResistancesAndAbsorb(D2DamageInfoStrc*, D2DamageStatTableStrc*, int);   // 0x0000000140C26A90
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C20A30
void SUNITDMG_CalculateTotalDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    D2DamageInfoStrc tInfo;
    tInfo.ptGame = ptGame;
    tInfo.ptDifficultyLevel = DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, ptGame->nDifficulty);
    tInfo.hAttacker = hAttacker;
    tInfo.hTarget = hTarget;
    tInfo.ptDamage = ptDamage;
    tInfo.bAttackerMonster = UnitGetType(hAttacker) == 1 && !MONSTERS_GetHirelingAct(hAttacker);
    tInfo.bTargetMonster = UnitGetType(hTarget) == 1 && !MONSTERS_GetHirelingAct(hTarget);
    tInfo.anReductions[0] = 0;
    int nReduction = StatsGetCurrentStat(hTarget, 34, 0) << 8;
    if (nReduction && ptDamage->tTail.n20 > 0)
    {
#line 1755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        nReduction = sub_000000014040F460(nReduction, ptDamage->tTail.n20, 1024, __FILE__, __LINE__);
    }
    tInfo.anReductions[1] = nReduction;
    int nMagicReduction = StatsGetCurrentStat(hTarget, 35, 0) << 8;
    if (nMagicReduction && ptDamage->tTail.n20 > 0)
    {
#line 1762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        nMagicReduction = sub_000000014040F460(nMagicReduction, ptDamage->tTail.n20, 1024, __FILE__, __LINE__);
    }
    tInfo.anReductions[2] = nMagicReduction;
    int nMaxPhysical = sub_0000000140B996A0(ptGame) ? 366 : -1;
    int nMaxMagic = sub_0000000140B996A0(ptGame) ? 358 : -1;
    D2DamageStatTableStrc atTable[] =
    {
        { &ptDamage->tHead.nPhysicalDamage, 36, -1, nMaxPhysical, 192, -1, -1, 1, 0, 1, "Phys", 8 },
        { &ptDamage->tHead.n20, 39, 40, 333, 189, 142, 143, 2, 0, 1, "Fire", 8 },
        { &ptDamage->tHead.n2C, 41, 42, 334, 190, 144, 145, 2, 0, 1, "Ligt", 8 },
        { &ptDamage->tHead.n34, 43, 44, 335, 187, 148, 149, 2, 0, 1, "Cold", 8 },
        { &ptDamage->tHead.n30, 37, 38, nMaxMagic, 193, 146, 147, 2, 0, 1, "Magc", 8 },
        { &ptDamage->tTail.n00, 43, 44, 335, 187, -1, -1, 0, 0, 0, "CLen", 0 },
        { &ptDamage->tTail.n04, 43, 44, 335, 187, -1, -1, 0, 0, 0, "FLen", 0 },
        { &ptDamage->tHead.n3C, 110, -1, 336, 191, -1, -1, 0, 0, 0, "PLen", 0 },
        { &ptDamage->tHead.n38, 45, 46, 336, 191, -1, -1, 0, 0, 1, "Pois", 0 },
        { &ptDamage->tTail.n08, -1, -1, -1, -1, -1, -1, 0, 1, 1, "Life", 8 },
        { &ptDamage->tTail.n0C, -1, -1, -1, -1, -1, -1, 0, 1, 1, "Mana", 8 },
        { &ptDamage->tTail.n10, -1, -1, -1, -1, -1, -1, 0, 1, 1, "Stam", 8 },
    };
    const int nTable = 12;
    int nShift = SUNITDMG_GetDamageReductionShift(&tInfo);
    if (nShift != 100)
    {
        D2DamageStatTableStrc* ptTable = atTable;
        for (int i = 0; i < 12; ++i, ++ptTable)
        {
            if (!ptTable->bDamage)
                continue;
            int* pValue = ptTable->pValue;
            if (*pValue > 0)
            {
#line 1800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
                *pValue = sub_000000014040F460(*pValue, nShift, 100, __FILE__, __LINE__);
            }
        }
    }
    sub_0000000140C241D0(ptGame, 11, hTarget, hAttacker, ptDamage);
    SUNITDMG_ApplyFreezeDurationModifiers(&tInfo);
    int bIgnore = 0;
    if (UnitGetType(hTarget) == 1)
    {
        int bUndead = sub_0000000140ADBC60(hTarget);
        int bDemon = MONSTERS_IsDemon(hTarget);
        if (bUndead && ptDamage->tHead.n00 & 256)
            bIgnore = 1;
        if (bDemon && ptDamage->tHead.n00 & 512)
            bIgnore = 1;
        if (!bUndead && !bDemon && ptDamage->tHead.n00 & 0x400)
            bIgnore = 1;
    }
    else if (ptDamage->tHead.n00 & 0x400)
    {
        bIgnore = 1;
    }
    D2DamageStatTableStrc* ptStat = atTable;
    for (int i = 0; i < 12; ++i, ++ptStat)
    {
        if (ptStat->bNotFromMonster && !tInfo.bAttackerMonster)
            break;
        SUNITDMG_ApplyResistancesAndAbsorb(&tInfo, ptStat, bIgnore);
    }
    ptDamage->tTail.n1C = ptDamage->tHead.nPhysicalDamage + ptDamage->tHead.n20 + ptDamage->tHead.n2C + ptDamage->tHead.n30 + ptDamage->tHead.n34 + ptDamage->tHead.n38;
    sub_0000000140C241D0(ptGame, 16, hTarget, hAttacker, ptDamage);
    if (tInfo.bAttackerMonster)
        ptDamage->tTail.n1C += ptDamage->tTail.n08;
}
