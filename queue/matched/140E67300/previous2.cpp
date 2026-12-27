// Blinds or slows the monster hit, by a chance and for a time that grow with the level difference and the item's stat.
struct D2SeedStrc;
struct UNIT;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E30D80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillLevel);   // 0x0000000140E30D80

// 0x0000000140E67300
int sub_0000000140E67300(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1, int nArg7, int nParam3)
{
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1)
        return 0;
    int nStat = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (!nStat)
        return 0;
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nBonus = nStat - 1;
    int nChance = (nUnitLevel + nBonus * 4 - nTargetLevel) * 5 + 50;
    if (nEvent == 6 && nChance > 0)
        nChance /= 3;
    nChance = D2_MIN(D2_MAX(nChance, 1), 99);
    int nRoll = sub_0000000140491090(UNITS_GetSeed(hUnit), 100);
    if (nRoll >= nChance)
        return 0;
    int nCastId = nParam3;
    int nLevel = (nChance - nRoll) / 5 + 1;
    nLevel = D2_MIN(D2_MAX(nLevel, 1), 20);
    int nOldCastId = GetUnitCastId(hUnit);
    sub_00000001409F65C0((UNIT*)hUnit, nCastId);
    sub_0000000140E30D80(ptGame, hUnit, hTarget, nLevel);
    sub_00000001409F65C0((UNIT*)hUnit, nOldCastId);
    return 1;
}
