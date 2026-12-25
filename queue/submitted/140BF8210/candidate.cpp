// Rolls whether a skill's blow hits and puts the skill's result flags in the damage record.
// iblis: std:c++17
struct D2GameStrc;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x15C];
    unsigned short wResultFlags;            // 0x186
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
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0

// 0x0000000140BF8210
unsigned short sub_0000000140BF8210(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, D2DamageStrc* ptDamage, int nArg8)
{
    if (!(ptSkillsTxt->wResultFlags & 1))
    {
        ptDamage->tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false, nArg8);
        if (ptDamage->tHead.wResultFlags & 1)
            ptDamage->tHead.wResultFlags |= ptSkillsTxt->wResultFlags;
    }
    else
    {
        ptDamage->tHead.wResultFlags = ptSkillsTxt->wResultFlags;
    }
    return ptDamage->tHead.wResultFlags;
}
