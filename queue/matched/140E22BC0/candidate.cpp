// Static Field on one enemy: the part of its life the field takes, more of it when the enemy resists.
struct D2GameStrc;
struct Object_140BF7980;
struct UNIT;
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
};
struct D2StaticFieldStrc
{
    int nMinimum;                           // 0x00
    int nPercent;                           // 0x04
    int nLeastPercent;                      // 0x08
    int nLength;                            // 0x0C
    int nElement;                           // 0x10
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

    D2DamageStrc& operator=(D2DamageStrc&& tOther);   // 0x0000000140C2E1C0
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void sub_0000000140BF7980(UNIT*, Object_140BF7980*, int, int, int, int*, int*);   // 0x0000000140BF7980
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0

// 0x0000000140E22BC0
int sub_0000000140E22BC0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    UNIT* hOwner = pAuraCallback->pOwner;
    D2StaticFieldStrc* ptField = (D2StaticFieldStrc*)pAuraCallback->pArgs;
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    nLife >>= 8;
    if (nLife < 1)
        return 0;
    if (ptField->nLeastPercent)
    {
        int nMaxLife = StatsGetCurrentMaxHP(hUnit) >> 8;
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        if (nLife <= sub_000000014040F460(nMaxLife, ptField->nLeastPercent, 100, __FILE__, __LINE__))
            return 0;
    }
#line 524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    int nDamage = sub_000000014040F460(nLife, ptField->nPercent, 100, __FILE__, __LINE__);
    if (nLife - nDamage < 1)
        nDamage = nLife - 1;
    nDamage <<= 8;
    if (nDamage < ptField->nMinimum)
        nDamage = ptField->nMinimum;
    D2DamageStrc tDamage = {};
    int nResistStat = -1;
    int nElement = ptField->nElement;
    sub_0000000140BF7980(hOwner, (Object_140BF7980*)&tDamage, nElement, nDamage, ptField->nLength, &nResistStat, &nElement);
    if (nResistStat >= 0)
    {
        int nResist = StatsGetCurrentStat(hUnit, nResistStat, 0);
        if (nResist < 0)
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            nDamage = sub_000000014040F460(nDamage, 100, 100 - nResist, __FILE__, __LINE__);
    }
    tDamage = D2DamageStrc{};
    sub_0000000140BF7980(hOwner, (Object_140BF7980*)&tDamage, nElement, nDamage, ptField->nLength, nullptr, nullptr);
    tDamage.tTail.nHitClass |= 13;
    tDamage.tTail.b30 = true;
    tDamage.tHead.wResultFlags = 0x4001;
    SUNITDMG_ExecuteEvents(pAuraCallback->pGame, hOwner, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(pAuraCallback->pGame, hOwner, hUnit, &tDamage);
    return 1;
}
