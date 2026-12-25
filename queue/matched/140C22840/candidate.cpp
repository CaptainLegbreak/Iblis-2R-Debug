// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int sub_00000001409D7DD0(void*, void*, void*, int);   // 0x00000001409D7DD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
int sub_0000000140C24290(void*, int, int, int, int, int);   // 0x0000000140C24290

// 0x0000000140C22840
int sub_0000000140C22840(UNIT* pArg1, int nArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    if (nArg2 != 0)
    {
        if (!pArg3)
            pArg3 = sub_0000000140BE2AC0(pArg1);
        if (pArg3)
        {
            unsigned char nLocal1 = 0;
            if (sub_0000000140A704A0(pArg1, UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 801), 0) == 2)
            {
                nArg4 = StatsGetCurrentStat(pArg1, 23, 0);
                nArg5 = StatsGetCurrentStat(pArg1, 24, 0);
            }
            else
            {
                nArg4 = StatsGetCurrentStat(pArg1, 21, 0);
                nArg5 = StatsGetCurrentStat(pArg1, 22, 0);
            }
        }
        else
        {
            nArg4 = StatsGetCurrentStat(pArg1, 21, 0);
            if (nArg4 <= 0)
                nArg4 = 1;
            nArg5 = StatsGetCurrentStat(pArg1, 22, 0);
            if (nArg5 <= 1)
                nArg5 = 2;
        }
        nArg4 <<= 8;
        nArg5 <<= 8;
    }
    int nLocal2 = sub_0000000140912590(pArg1, 111, 0) << 8;
    int nLocal3 = StatsGetCurrentStat(pArg1, 185, 0) << 8;
    int nLocal4 = StatsGetCurrentStat(pArg1, 186, 0) << 8;
    nArg4 += nLocal2 + nLocal3;
    nArg5 += nLocal2 + nLocal4;
    if (nArg4 < 1)
        nArg4 = 256;
    if (nArg5 <= nArg4)
        nArg5 = nArg4 + 256;
    nArg6 += StatsGetCurrentStat(pArg1, 25, 0);
    int nLocal5 = StatsGetCurrentStat(pArg1, 18, 0);
    int nLocal6 = StatsGetCurrentStat(pArg1, 17, 0);
    if (pArg3)
    {
        int nLocal7 = (short)sub_0000000140A470B0(pArg3);
        if (nLocal7 != 0)
            nArg6 += StatsGetCurrentStat(pArg1, 0, 0) * nLocal7 / 100;
        nLocal7 = (short)sub_0000000140A471C0(pArg3);
        if (nLocal7 != 0)
            nArg6 += StatsGetCurrentStat(pArg1, 2, 0) * nLocal7 / 100;
        nArg6 += sub_00000001409D7DD0(pArg1, pArg3, nullptr, 1);
    }
    else if (nArg2 != 0)
        nArg6 += StatsGetCurrentStat(pArg1, 0, 0);
    nArg6 = nArg6 > -90 ? nArg6 : -90;
    nLocal5 += nArg6;
    nLocal6 += nArg6;
    int nLocal8 = sub_0000000140C24290(pArg1, nArg4, nArg5, nLocal5, nLocal6, nArg7);
    if (nArg8 != 128)
        nLocal8 = (int)sub_000000014040F460(nLocal8, nArg8, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 880);
    return nLocal8;
}
