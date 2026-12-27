// Deals the unit's weapon damage to its target.
struct D2GameStrc;
struct Object_140C1E5D0;
struct UNIT;
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x3A];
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
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    int an118[16];                          // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, Object_140C1E5D0*, unsigned char);   // 0x0000000140C1E5D0

// 0x0000000140E5E450
int sub_0000000140E5E450(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2DamageStrc tDamage = {};
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (Object_140C1E5D0*)&tDamage, 128);
    return 1;
}
