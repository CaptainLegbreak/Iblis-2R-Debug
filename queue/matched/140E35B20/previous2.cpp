// Sacrifice: hits the target of the skill for more damage, and with poison when the skill has some; what the strike costs is worked out with the damage.
#include "D2Assert.h"

struct D2SkillStrc;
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
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x15C];
    unsigned short wResultFlags;            // 0x186
    int nHitFlags;                          // 0x188
    char _unk0x18C[0x4];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xA5];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                 // 0x284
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

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
short sub_0000000140C1EC00(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nToHit, bool bArg5, int nArg6);   // 0x0000000140C1EC00
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C22840(UNIT*, int, UNIT*, int, int, int, int, unsigned char);   // 0x0000000140C22840

// 0x0000000140E35B20
int SKILLS_SrvSt29_Sacrifice(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.tHead.wResultFlags & 1)
    {
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
        tDamage.tHead.nPhysicalDamage = sub_0000000140C22840(hUnit, 1, nullptr, 0, 0, nPercent, 0, ptSkillsTxt->nSrcDamage);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.tTail.n34 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[3], nSkillId, nSkillLevel);
            if (tDamage.tTail.n34 > 0)
                tDamage.tTail.b31 = ptSkillsTxt->n284;
        }
        sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
        tDamage.tHead.n00 = 1;
        tDamage.tHead.wResultFlags |= ptSkillsTxt->wResultFlags;
        tDamage.tHead.n00 |= ptSkillsTxt->nHitFlags;
    }
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    return 1;
}
