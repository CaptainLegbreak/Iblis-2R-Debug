// Crushing Blow: takes a part of the target's life, less from players, hirelings and bosses.
struct Object_140ADBD30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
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

struct D2CrushingBlowStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    int nDivisor;                           // 0x08
    int nPlayerDivisor;                     // 0x0C
    int nHirelingDivisor;                   // 0x10
    unsigned char bRanged;                  // 0x14
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int MONSTER_GetHpBonus(int nPlayers);   // 0x0000000140E04160
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void sub_0000000140E6E310(const int* pnValue);   // 0x0000000140E6E310
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140BC64C0(void* pGame, void* pUnit, void* pTarget, int nDivisor, int nFullDamage, int nResistance, int nDamage, unsigned char nArg8);   // 0x0000000140BC64C0
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40

// 0x0000000140E67DB0
int SKILLITEM_EventFunc16_CrushingBlow(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2CrushingBlowStrc* ptInfo)
{
    int nDivisor = ptInfo->nDivisor;
    if (UnitGetType(hTarget) == 0)
    {
        nDivisor = ptInfo->nPlayerDivisor;
    }
    else if (UnitGetType(hTarget) == 1)
    {
        if (MonsterIsHireable(hTarget))
        {
            nDivisor = ptInfo->nHirelingDivisor;
        }
        else
        {
            if (sub_0000000140ADBD30(nullptr, hTarget))
                nDivisor *= 2;
            else if (MonsterUniqueTestFlag(hTarget, 2))
                nDivisor *= 2;
            int nPlayers = StatsGetCurrentStat(hTarget, 100, 0);
            nPlayers = nPlayers < 1 ? 1 : nPlayers;
            int nBonus = MONSTER_GetHpBonus(nPlayers);
            if (nBonus)
#line 1728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
                nDivisor += sub_000000014040F460(nDivisor, nBonus, 100, __FILE__, __LINE__);
        }
    }
    if (ptInfo->bRanged)
        nDivisor *= 2;
    if (nDivisor <= 0)
        return 0;
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    int nDamage = nLife / nDivisor;
    int nFullDamage = nDamage;
    if (0)
        sub_0000000140E6E310(&nFullDamage);
    int nResistance = StatsGetCurrentStat(hTarget, 36, 0);
    nResistance = nResistance < 100 ? nResistance : 100;
    if (nResistance > 0)
#line 1751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        nDamage -= sub_000000014040F460(nDamage, nResistance, 100, __FILE__, __LINE__);
    nLife -= nDamage;
    nLife = nLife > 0 ? nLife : 0;
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    if (nLife <= 0 && ptInfo->ptDamage)
        ptInfo->ptDamage->tHead.wResultFlags |= 2;
    sub_0000000140BC64C0(ptGame, hUnit, hTarget, nDivisor, nFullDamage, nResistance, nDamage, true);
    if (nDamage > 0)
        sub_00000001409FFC40(hTarget, 147, 0);
    return 1;
}
