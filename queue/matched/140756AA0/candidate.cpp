// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int sub_00000001409D6960(void*, int);   // 0x00000001409D6960
int sub_00000001409D69B0(unsigned char, int, int);   // 0x00000001409D69B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x0000000140756AA0
bool CorrectAmountOfManaUsed(int nArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = sub_0000000140916110(pLocal1);
    int nLocal3 = sub_00000001409D6960(pLocal1, nArg1);
    unsigned char nLocal4 = UNITS_GetDataSet((UNIT const*)pLocal1);
    int nLocal5 = sub_00000001409D69B0(nLocal4, nArg1, nLocal3);
    int nLocal6 = StatsGetCurrentStat(pLocal1, 8, 0);
    return nLocal2 - nLocal5 == nLocal6;
}
