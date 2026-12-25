// A roll between two stats of a missile, raised by a third one's percentage; the least or the most when that is switched on.
struct D2SeedStrc;
struct UNIT;
// iblis: std:c++17
extern unsigned char gbMaximumDamage;   // 0x0000000149EA96B1
extern unsigned char gbMinimumDamage;   // 0x0000000149EA96B2

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140C31E50
int MISSMODE_RollDamageValue(UNIT* hMissile, int nMinStat, int nMaxStat, int nPercentStat)
{
    int nMaximum = StatsGetCurrentStat(hMissile, nMaxStat, 0);
    if (nMaximum <= 0)
        return 0;
    int nMinimum = StatsGetCurrentStat(hMissile, nMinStat, 0);
    if (nMinimum <= 0)
        return 0;
    if (nMinimum > nMaximum)
    {
        int nSwap = nMinimum;
        nMinimum = nMaximum;
        nMaximum = nSwap;
    }
    if (nPercentStat != -1)
    {
        int nPercent = StatsGetCurrentStat(hMissile, nPercentStat, 0);
        if (nPercent)
        {
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            nMinimum += sub_000000014040F460(nMinimum, nPercent, 100, __FILE__, __LINE__);
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            nMaximum += sub_000000014040F460(nMaximum, nPercent, 100, __FILE__, __LINE__);
        }
    }
    if (gbMaximumDamage)
        return nMaximum;
    if (gbMinimumDamage)
        return nMinimum;
    return sub_0000000140491100(UNITS_GetSeed(hMissile), nMaximum - nMinimum) + nMinimum;
}
