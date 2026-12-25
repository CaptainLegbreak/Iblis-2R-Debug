// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2SeedStrc;
struct UNIT;

int sub_0000000140491100(void*, int);   // 0x0000000140491100
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0

// 0x0000000140E3B660
int sub_0000000140E3B660(UNIT* pArg1)
{
    UNIT* pLocal1 = sub_0000000140BE2AC0(pArg1);
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (pLocal1)
    {
        unsigned char nLocal4 = 0;
        if (sub_0000000140A704A0(pArg1, UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x4BA), 0) == 2)
        {
            nLocal2 = StatsGetCurrentStat(pArg1, 23, 0);
            nLocal3 = StatsGetCurrentStat(pArg1, 24, 0);
        }
        else
        {
            nLocal2 = StatsGetCurrentStat(pArg1, 21, 0);
            nLocal3 = StatsGetCurrentStat(pArg1, 22, 0);
        }
    }
    else
    {
        nLocal2 = StatsGetCurrentStat(pArg1, 21, 0);
        if (nLocal2 <= 0)
            nLocal2 = 1;
        nLocal3 = StatsGetCurrentStat(pArg1, 22, 0);
        if (nLocal3 <= 1)
            nLocal3 = 2;
    }
    nLocal2 <<= 8;
    nLocal3 <<= 8;
    if (nLocal2 < 1)
        nLocal2 = 256;
    if (nLocal3 <= nLocal2)
        nLocal3 = nLocal2 + 256;
    return sub_0000000140491100(UNITS_GetSeed(pArg1), nLocal3 - nLocal2) + nLocal2;
}
