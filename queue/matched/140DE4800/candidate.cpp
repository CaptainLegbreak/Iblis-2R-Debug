// Takes a part of the target's full life as damage of its own kind.
struct D2GameStrc;
struct UNIT;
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

int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0

// 0x0000000140DE4800
int sub_0000000140DE4800(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nPercent)
{
    if (nPercent > 0)
    {
        int nMaxLife = StatsGetCurrentMaxHP(hTarget);
        D2DamageStrc tDamage = {};
        tDamage.tHead.n00 = 0x1000;
        tDamage.tHead.wResultFlags = 0x21;
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        tDamage.tTail.n1C = sub_000000014040F460(nMaxLife, nPercent, 100, __FILE__, __LINE__);
        SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 0, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
        return 1;
    }
    return 0;
}
