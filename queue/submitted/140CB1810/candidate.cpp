// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50

// 0x0000000140CB1810
void* sub_0000000140CB1810(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 12, 0);
    nLocal1 = nLocal1 > 1 ? nLocal1 : 1;
    int nLocal2 = GameGetNextCastId(pArg1);
    int nLocal3 = UnitGetGameY(pArg2);
    int nLocal4 = UnitGetGameX(pArg2);
    return sub_0000000140BF0E50(pArg1, 155, pArg2, 0, nLocal1, nLocal2, 0, 0, nLocal4, nLocal3, 1);
}
