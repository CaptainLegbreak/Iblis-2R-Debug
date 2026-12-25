// A monster's sure hit with the skill's damage and a stun; shows the skill's overlay on the target.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short nTgtOverlay;                      // 0x6E
    char _unk0x70[0x116];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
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
    char _unk0x08[0xC];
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
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_00000001409D7240(unsigned char, UNIT*, int, int, int);   // 0x00000001409D7240
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40

// 0x0000000140E600D0
int sub_0000000140E600D0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags |= 1;
    tDamage.tHead.wResultFlags |= ptSkillsTxt->wResultFlags;
    tDamage.tHead.n00 |= ptSkillsTxt->dwHitFlags;
    if (ptSkillsTxt->dwHitClass)
        tDamage.tTail.nHitClass = ptSkillsTxt->dwHitClass;
    tDamage.tTail.n04 = sub_00000001409D7240(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
    sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    if (!StatsGetCurrentStat(hTarget, 6, 0))
        tDamage.tHead.wResultFlags |= 2;
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    if (ptSkillsTxt->nTgtOverlay > 0 && ptSkillsTxt->nTgtOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
        sub_00000001409FFC40(hTarget, ptSkillsTxt->nTgtOverlay, 0);
    return 1;
}
