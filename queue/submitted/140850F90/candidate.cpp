// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000140850F90
void sub_0000000140850F90(UNIT* pArg1, int* pArg2, int* pArg3, unsigned char nArg4)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    int nLocal19;
    switch (nArg4)
    {
    case 1:
        nLocal16 = StatsGetCurrentStat(pArg1, 48, 0);
        nLocal15 = *pArg2;
        *pArg2 = nLocal15 + nLocal16;
        nLocal14 = StatsGetCurrentStat(pArg1, 49, 0);
        nLocal13 = *pArg3;
        *pArg3 = nLocal13 + nLocal14;
        break;
    case 2:
        nLocal12 = StatsGetCurrentStat(pArg1, 50, 0);
        nLocal11 = *pArg2;
        *pArg2 = nLocal11 + nLocal12;
        nLocal10 = StatsGetCurrentStat(pArg1, 51, 0);
        nLocal9 = *pArg3;
        *pArg3 = nLocal9 + nLocal10;
        break;
    case 4:
    case 12:
        nLocal8 = StatsGetCurrentStat(pArg1, 54, 0);
        nLocal7 = *pArg2;
        *pArg2 = nLocal7 + nLocal8;
        nLocal6 = StatsGetCurrentStat(pArg1, 55, 0);
        nLocal5 = *pArg3;
        *pArg3 = nLocal5 + nLocal6;
        break;
    case 3:
        nLocal4 = StatsGetCurrentStat(pArg1, 52, 0);
        nLocal3 = *pArg2;
        *pArg2 = nLocal3 + nLocal4;
        nLocal2 = StatsGetCurrentStat(pArg1, 53, 0);
        nLocal1 = *pArg3;
        *pArg3 = nLocal1 + nLocal2;
        break;
    case 5:
        nLocal19 = StatsGetCurrentStat(pArg1, 101, 0);
        if (nLocal19 <= 0)
        {
            int nLocal20 = StatsGetCurrentStat(pArg1, 326, 0);
            nLocal20 = nLocal20 > 1 ? nLocal20 : 1;
            nLocal19 = StatsGetCurrentStat(pArg1, 59, 0) / nLocal20;
        }
        nLocal18 = StatsGetCurrentStat(pArg1, 57, 0);
        nLocal17 = StatsGetCurrentStat(pArg1, 58, 0);
        nLocal18 = nLocal18 * nLocal19 >> 8;
        nLocal17 = nLocal17 * nLocal19 >> 8;
        *pArg2 += nLocal18;
        *pArg3 += nLocal17;
    }
}
