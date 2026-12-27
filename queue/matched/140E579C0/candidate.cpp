// A druid's strike with the skill's damage, flags and drains.
struct UNIT;
struct D2DamageStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x186];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xA5];
    unsigned char nSrcDamage;               // 0x24D
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x12];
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
    char _unk0x10[0x4];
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
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
bool sub_0000000140BF8210(void*, void*, void*, void*, int, int, void*, int);   // 0x0000000140BF8210
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C21650(void*, void*, void*, void*, int, unsigned char);   // 0x0000000140C21650
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E579C0
int sub_0000000140E579C0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2DamageStrc tDamage = {};
    sub_0000000140BF8210(ptGame, hUnit, hTarget, (void*)ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
    if (tDamage.tHead.wResultFlags & 1)
    {
        tDamage.tHead.n00 |= 2;
        tDamage.tHead.n00 |= ptSkillsTxt->dwHitFlags;
        tDamage.tHead.wResultFlags |= ptSkillsTxt->wResultFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.tTail.nHitClass = ptSkillsTxt->dwHitClass;
        sub_0000000140C21650(ptGame, hUnit, hTarget, &tDamage, 0, ptSkillsTxt->nSrcDamage);
        sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        tDamage.tHead.nPhysicalDamage += sub_000000014040F460(tDamage.tHead.nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
        int nBonus1 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[1], nSkillId, nSkillLevel);
        int nBonus2 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[2], nSkillId, nSkillLevel);
        tDamage.tTail.n08 += nBonus1;
        tDamage.tTail.n0C += nBonus2;
    }
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}
