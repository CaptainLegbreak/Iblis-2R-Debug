// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_000000014036B240();   // 0x000000014036B240
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
void sub_0000000140704C80(void*, UNIT*, int, int, int, int, int, int);   // 0x0000000140704C80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60

// 0x0000000140693B30
void sub_0000000140693B30(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0 && nArg2 == 18)
        return;
    if (UnitGetMode((UNIT const*)pArg1))
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg2 == 42)
    {
        int nLocal2 = sub_0000000140B01F60(nLocal1, 90, 0);
        int nLocal3 = sub_000000014036B240();
        int nLocal4 = StatsGetCurrentStat(pArg1, 12, 0);
        sub_0000000140704C80(pArg1, pArg1, 90, -1, 0, nLocal4, nLocal3, nLocal2);
    }
    if (!sub_00000001409FB8D0(pArg1, 4))
        return;
    if (nArg2 == 10)
    {
        int nLocal5 = sub_000000014036B240();
        int nLocal6 = StatsGetCurrentStat(pArg1, 12, 0);
        int nLocal7 = UnitGetGameY(pArg1);
        int nLocal8 = UnitGetGameX(pArg1);
        sub_000000014061BDA0(pArg1, 155, nLocal8, nLocal7, 0, nLocal6, nLocal5, 0, 0);
    }
    if (nArg2 == 18)
    {
        int nLocal9 = sub_0000000140B01F60(nLocal1, 119, 0);
        int nLocal10 = sub_000000014036B240();
        int nLocal11 = StatsGetCurrentStat(pArg1, 12, 0);
        sub_0000000140704C80(pArg1, pArg1, 194, -1, 0, nLocal11, nLocal10, nLocal9);
    }
}
