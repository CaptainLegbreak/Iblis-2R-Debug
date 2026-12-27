// Fists of Fire's kind of strike: ends the charges, then burns what is around the target.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int dwCalc[6];                          // 0x190
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
    DamageStats(const DamageStats& tOther);   // 0x0000000140C2DAE0
};
struct DamageList
{
    void* ap00[5];                          // 0x00

    DamageList();   // 0x0000000140BC1400
    DamageList(const DamageList& tOther);   // 0x0000000140C2DB60
};
struct DamagePair
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2DamageStrc
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    int n10;                                // 0x10
    bool b14;                               // 0x14
    int nPhysicalDamage;                    // 0x18
    int n1C;                               // 0x1C
    int n20;                               // 0x20
    int n24;                               // 0x24
    int n28;                               // 0x28
    int n2C;                               // 0x2C
    int n30;                               // 0x30
    int n34;                               // 0x34
    int n38;                               // 0x38
    int n3C;                               // 0x3C
    DamageStats tStats;                     // 0x40
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    DamagePair t13C;                        // 0x13C
    int nHitClass;                          // 0x144
    bool b148;                              // 0x148
    unsigned char n149;                 // 0x149
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};
struct NullOptStrc
{
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
extern const NullOptStrc g_0000000145D6CE73;   // 0x0000000145D6CE73

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
D2DamageStrc* sub_0000000140C22720(UNIT*, UNIT*);   // 0x0000000140C22720
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4D0D0(D2GameStrc*, UNIT*, int, D2DamageStrc*);   // 0x0000000140E4D0D0
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea);   // 0x0000000140BF3B60
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x0000000140E4B7E0
int sub_0000000140E4B7E0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2DamageStrc* ptDone = sub_0000000140C22720(hUnit, hTarget);
    if (!ptDone)
        return 0;
    D2DamageStrc tDone = *ptDone;
    sub_0000000140E4D0D0(ptGame, hUnit, nSkillId, ptDone);
    Drain(ptGame, hUnit, hTarget, 0, true);
    UNITS_SetUnitFlag40(hUnit, 1);
    if (UnitIsDead(hUnit))
        return 1;
    D2DamageStrc tDamage = {};
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
    int nFirePercent = nPercent + StatsGetCurrentStat(hUnit, 329, 0);
#line 2628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    tDamage.n20 = sub_000000014040F460(tDone.nPhysicalDamage, nFirePercent, 100, __FILE__, __LINE__);
    tDamage.wResultFlags = 9;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwAuraRangeCalc, nSkillId, nSkillLevel);
    sub_0000000140BF3B60(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), nRange, &tDamage, 0, g_0000000145D6CE73);
    return 1;
}
