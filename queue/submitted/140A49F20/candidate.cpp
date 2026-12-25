// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
bool sub_0000000140A47920(void*);   // 0x0000000140A47920
int sub_0000000140A4AF40(void*);   // 0x0000000140A4AF40
int sub_0000000140A50670(int);   // 0x0000000140A50670

// 0x0000000140A49F20
int ItemsCanStack(UNIT* pArg1, UNIT* pArg2)
{
    if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1615) != UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1615))
        return 0;
    if (sub_0000000140A3F7E0(pArg1) != sub_0000000140A3F7E0(pArg2))
        return 0;
    if (sub_0000000140A40920(pArg1) != sub_0000000140A40920(pArg2))
        return 0;
    if (!sub_0000000140A45060(pArg1))
        return 0;
    if (sub_0000000140A4AF40(pArg1) != sub_0000000140A4AF40(pArg2))
        return 0;
    if (!sub_0000000140A50670(sub_0000000140A3F7E0(pArg1)))
        return 0;
    if (!sub_0000000140A50670(sub_0000000140A3F7E0(pArg2)))
        return 0;
    if (StatsGetCurrentStat(pArg1, 21, 0) != StatsGetCurrentStat(pArg2, 21, 0) || StatsGetCurrentStat(pArg1, 22, 0) != StatsGetCurrentStat(pArg2, 22, 0))
        return 0;
    if (StatsGetCurrentStat(pArg1, 23, 0) != StatsGetCurrentStat(pArg2, 23, 0) || StatsGetCurrentStat(pArg1, 24, 0) != StatsGetCurrentStat(pArg2, 24, 0))
        return 0;
    if (StatsGetCurrentStat(pArg1, 159, 0) != StatsGetCurrentStat(pArg2, 159, 0) || StatsGetCurrentStat(pArg1, 160, 0) != StatsGetCurrentStat(pArg2, 160, 0))
        return 0;
    if (sub_0000000140A47920(pArg1) > 0 || sub_0000000140A47920(pArg2) > 0)
        return 0;
    return 1;
}
