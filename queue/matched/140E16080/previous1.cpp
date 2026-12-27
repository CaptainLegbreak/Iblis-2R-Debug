// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140E16080;
struct UNIT;
struct Object_140E16080
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140924B70(unsigned char, int, int);   // 0x0000000140924B70
int sub_0000000140924C10(unsigned char, int);   // 0x0000000140924C10
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
void sub_0000000140DB0280(void*, void*);   // 0x0000000140DB0280

// 0x0000000140E16080
void sub_0000000140E16080(Object_140E16080* pArg1, UNIT* pArg2)
{
    sub_0000000140DA0FE0(pArg1, pArg2);
    unsigned int nLocal1 = 0x155CC0;
    switch (Byte(pArg1->n104))
    {
    case Byte(1):
        nLocal1 = 0x1312D00;
        break;
    case Byte(2):
        nLocal1 = 0x2625A00;
    }
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 560);
    int nLocal3 = sub_0000000140924C10(pArg1->n106, nLocal2);
    int nLocal4 = StatsGetCurrentStat(pArg2, 12, 0);
    if (nLocal4 >= nLocal3)
        return;
    unsigned int nLocal5 = sub_0000000140924B70(pArg1->n106, nLocal2, nLocal4 + 1) - sub_0000000140924B70(pArg1->n106, nLocal2, nLocal4);
    if ((int)nLocal1 > (int)nLocal5)
        nLocal1 = nLocal5;
    while (nLocal4 < nLocal3 && nLocal1 != 0)
    {
        int nLocal6 = STATLIST_GetUnitBaseStat(pArg2, 30, 0);
        unsigned int nLocal7 = nLocal6 - STATLIST_GetUnitBaseStat(pArg2, 13, 0);
        if (nLocal1 >= nLocal7)
        {
            STATLIST_SetUnitStat(pArg2, 13, nLocal6, 0);
            STATLIST_SetUnitStat(pArg2, 29, nLocal7, 0);
            sub_0000000140DB0280(pArg1, pArg2);
            nLocal1 -= nLocal7;
            nLocal4 = StatsGetCurrentStat(pArg2, 12, 0);
        }
        else
        {
            nLocal1 += STATLIST_GetUnitBaseStat(pArg2, 13, 0);
            STATLIST_SetUnitStat(pArg2, 13, nLocal1, 0);
            nLocal1 = 0;
        }
    }
}
