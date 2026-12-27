// Leap Attack's landing: the blow at the unit under the barbarian.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2DamageStrc;
struct D2SkillStrc;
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
    char _unk0x2A[0x44];
    short wTargetOverlay;                   // 0x6E
    char _unk0x70[0x120];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xA5];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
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
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void* sub_0000000140E448C0(D2GameStrc*, UNIT*, D2SkillStrc*);   // 0x0000000140E448C0
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int UNITS_GetHitClass(void*);   // 0x00000001409FE640
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140E44C90(D2GameStrc*, UNIT*, UNIT*, int, int, D2DamageStrc*);   // 0x0000000140E44C90
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E44E90
int SKILLS_ApplyLeapAttackDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
#line 2434 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = (UNIT*)sub_0000000140E448C0(ptGame, hUnit, (D2SkillStrc*)hSkill);
    if (!hTarget)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.tHead.wResultFlags & 1)
    {
        tDamage.tHead.wResultFlags |= 8;
        tDamage.tTail.nHitClass = UNITS_GetHitClass(hUnit);
        tDamage.tHead.n00 |= 32;
        tDamage.tHead.n1C = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.tTail.n34 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[3], nSkillId, nSkillLevel);
            if (tDamage.tTail.n34 > 0)
                tDamage.tTail.b31 = ptSkillsTxt->n284;
        }
        sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
        unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
        if (!nSrcDamage)
            nSrcDamage = 128;
        sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
        sub_0000000140E44C90(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, &tDamage);
        Drain(ptGame, hUnit, hTarget, 0, true);
        if (ptSkillsTxt->wTargetOverlay > 0 && ptSkillsTxt->wTargetOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
            UNITS_SetOverlay(hTarget, ptSkillsTxt->wTargetOverlay, 0);
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 21);
        if (hStatList)
        {
            sub_00000001409160B0_Forward(hTarget, hStatList);
            sub_00000001409147C0(ptGame->gameVersion, hStatList);
        }
    }
    return 1;
}
