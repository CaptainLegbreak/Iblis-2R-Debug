// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140B99640(void*);   // 0x0000000140B99640
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50

// 0x0000000140CB1810
void* sub_0000000140CB1810(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 12, 0);
    nLocal1 = nLocal1 > 1 ? nLocal1 : 1;
    int nLocal2 = sub_0000000140B99640(pArg1);
    int nLocal3 = UNITS_GetYPosition(pArg2);
    int nLocal4 = UNITS_GetXPosition(pArg2);
    return sub_0000000140BF0E50(pArg1, 155, pArg2, 0, nLocal1, nLocal2, 0, 0, nLocal4, nLocal3, 1);
}
