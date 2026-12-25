// Adds a roll of the skill's elemental damage, with its length, to a damage record; returns the roll.
struct D2SeedStrc;
struct Object_140BF7980;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x284];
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

unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D7240(unsigned char, UNIT*, int, int, int);   // 0x00000001409D7240
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140BF7980(UNIT*, Object_140BF7980*, int, int, int, int*, int*);   // 0x0000000140BF7980

// 0x0000000140BF1F90
int sub_0000000140BF1F90(UNIT* hUnit, D2DamageStrc* ptDamage, int nSkillId, int nSkillLevel)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    ptDamage->tHead.nSkillId = nSkillId;
    ptDamage->tHead.b0C = true;
    int nLength = sub_00000001409D7240(ver, hUnit, nSkillId, nSkillLevel, 1);
    int nMinimum = sub_00000001409D6F60(ver, hUnit, nSkillId, nSkillLevel, 1);
    int nMaximum = sub_00000001409D70E0(ver, hUnit, nSkillId, nSkillLevel, 1);
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum);
    sub_0000000140BF7980(hUnit, (Object_140BF7980*)ptDamage, ptSkillsTxt->n284, nDamage, nLength, nullptr, nullptr);
    return nDamage;
}
