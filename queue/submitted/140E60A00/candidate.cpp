// A demon's charge: runs faster until the frame of the blow, strikes, and starts again.
struct D2DynamicPathStrc;
struct UNIT;
struct Object_140C9ED20;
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
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x1C];
    int nCharges;                           // 0x50
};
struct D2SkillsTxt
{
    char _unk0x00[0x188];
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[6];                         // 0x1B8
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void UNITS_SetAnimationFrame(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
// iblis: differs this caller reads all of eax
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
unsigned short sub_0000000140BF8210(D2GameStrc*, UNIT*, UNIT*, const D2SkillsTxt*, int, int, D2DamageStrc*, int);   // 0x0000000140BF8210
void sub_0000000140BF1EA0(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1EA0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E60A00
int SKILLS_SrvDo103_DiabRun(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill)
        return 0;
    int nFlags = SKILLS_GetFlags(ptSkill);
    if (nFlags & 2)
    {
        sub_00000001409D5F20(ptSkill, 0);
        UNITS_SetFrameCount(hUnit, ptSkillsTxt->dwParam[0]);
        UNITS_SetAnimationFrame(hUnit, ptSkillsTxt->dwParam[1]);
        return 1;
    }
    if (sub_00000001409FB8D0(hUnit, ptSkillsTxt->dwParam[2]))
    {
        void* ptPath = sub_00000001409F41F0(hUnit);
        if (!ptPath)
            return 0;
        int nVelocity = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel) << 8;
        nVelocity = D2_MAX(nVelocity, 256);
        int nPercent = StatsGetCurrentStat(hUnit, 67, 0);
#line 1883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        nVelocity = sub_000000014040F460(nVelocity, nPercent, 100, __FILE__, __LINE__);
        sub_00000001409E85E0((D2DynamicPathStrc*)ptPath, nVelocity, (void*)__FILE__, __LINE__);
        sub_00000001409E9480((D2DynamicPathStrc*)ptPath, 1);
        PATH_CalculatePath(ptPath, hUnit, 0, 1);
        sub_00000001409D5F20(ptSkill, 1);
        return 1;
    }
    if (sub_00000001409FB8D0(hUnit, ptSkillsTxt->dwParam[3]))
    {
        UNITS_SetFrameCount(hUnit, ptSkillsTxt->dwParam[4]);
        UNITS_SetAnimationFrame(hUnit, ptSkillsTxt->dwParam[5]);
        return 1;
    }
    int nActionFrame = UnitGetActionFrame(hUnit);
    if (nActionFrame == 1)
    {
        D2SkillStrc* ptTargetInfo = ptSkill;
        UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, ptTargetInfo->n2C, ptTargetInfo->n30);
        if (!hTarget || !sub_00000001409FDE50(hUnit, hTarget, 0, nullptr))
            return 1;
        UnitClearActionFrame(hUnit);
        D2DamageStrc tDamage = {};
        sub_0000000140BF8210(ptGame, hUnit, hTarget, ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
        if (!(tDamage.tHead.wResultFlags & 1))
            return 1;
        tDamage.tHead.n00 = 32;
        tDamage.tHead.n00 |= ptSkillsTxt->dwHitFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.tTail.nHitClass = ptSkillsTxt->dwHitClass;
        sub_0000000140BF1EA0(hUnit, &tDamage, nSkillId, nSkillLevel);
        sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
        SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
        if (StatsGetCurrentStat(hTarget, 6, 0) == 0)
            tDamage.tHead.wResultFlags |= 2;
        SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    }
    return 1;
}
