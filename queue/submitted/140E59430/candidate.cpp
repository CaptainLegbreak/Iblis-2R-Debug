// A blow of a shape-shifted unit: all the to hit and weapon damage its states' skills give it.
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140C1E5D0;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ChargeStatesStrc
{
    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2DataTablesStrc
{
    char _unk0x000[0x468];
    D2ChargeStatesStrc tChargeStates;       // 0x468
};
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;               // 0x24D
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

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, Object_140C1E5D0*, unsigned char);   // 0x0000000140C1E5D0

// 0x0000000140E59430
int SKILLS_AllocTransformSkillCombat(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    int nToHit = 0;
    unsigned char nSrcDamage = 128;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DATATBLS_GetDataTables(ptGame->gameVersion);
    for (short nState : ptDataTables->tChargeStates)
    {
        if (!StatsGetState(hUnit, nState))
            continue;
        void* ptStatesTxt = sub_000000014070C680(ptGame->gameVersion, nState);
        if (!ptStatesTxt)
            continue;
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
        if (!hStatList)
            continue;
        int nSkillId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 350, 0);
        if (nSkillId < 0 || nSkillId >= DataTablesGetNumSkills(ptGame->gameVersion))
            continue;
        nToHit += sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel);
        const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (ptSkillsTxt && ptSkillsTxt->nSrcDamage)
            nSrcDamage = ptSkillsTxt->nSrcDamage;
    }
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, nToHit, false, 0);
    tDamage.tTail.nHitClass = 1;
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (Object_140C1E5D0*)&tDamage, nSrcDamage);
    return 1;
}
