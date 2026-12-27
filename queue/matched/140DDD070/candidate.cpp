// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct D2SeedStrc;
struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SeedStrc
{
    char _unk0x00[0x10];
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409D8060(void*, void*, void*, int, void*);   // 0x00000001409D8060
// iblis: differs the function keeps parameters of other sizes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0

// 0x0000000140DDD070
void sub_0000000140DDD070(D2GameStrc* pArg1, UNIT* hMissile, UNIT* hSource)
{
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hSource && hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hSource || !hMissile || UnitGetType(hMissile) != 3)
        return;
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(UnitGetType(hSource) == UNIT_PLAYER || UnitGetType(hSource) == UNIT_MONSTER);
    if (UnitGetType(hSource) && UnitGetType(hSource) != 1)
        return;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp", 125);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* ptStats = sub_00000001403A81B0(nLocal2, nLocal1);
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(ptStats);
    if (!(ptStats->an24[0] & gdwBitMasks[2]))
        return;
    int nLocal3 = StatsGetCurrentStat(hSource, 166, 0);
    int nLocal4 = nLocal3 + sub_0000000140912590(hSource, 156, 0);
    if (!UnitGetType(hSource))
    {
        UNIT* pLocal5 = sub_0000000140BE2AC0(hSource);
        if (pLocal5)
            nLocal4 += sub_00000001409D8060(hSource, pLocal5, nullptr, 3, nullptr);
    }
    if (nLocal4 == 0)
        return;
    int nLocal6 = STATLIST_GetUnitBaseStat(hSource, 328, 0);
    D2SeedStrc tLocal7;
    sub_0000000140A3EC10(&tLocal7, nLocal6);
    int nLocal8 = 0;
    int nLocal9 = 4;
    int nLocal10 = 1;
    while (nLocal10 != 0 && nLocal8 < nLocal9)
    {
        if (sub_0000000140491090(&tLocal7, 100) < nLocal4)
            ++nLocal8;
        else
            nLocal10 = 0;
    }
    STATLIST_SetUnitStat(hMissile, 328, nLocal8, 0);
}
