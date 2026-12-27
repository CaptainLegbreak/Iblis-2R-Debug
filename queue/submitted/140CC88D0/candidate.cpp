// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_0000000140CC9470(void*, void*, unsigned int, unsigned int, unsigned char, int, unsigned short);   // 0x0000000140CC9470
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140CC88D0
int sub_0000000140CC88D0(void* pArg1, UNIT* hUnit, UNIT* hTarget, unsigned char nArg4, int nArg5)
{
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(hUnit && hTarget);
    if (!hUnit || !hTarget)
        return 0;
    if (nArg4 > 5)
        sub_0000000140CC9B00(hUnit, 0, 0, nArg4);
    short nLocal1;
    if (nArg5 != 0)
        nLocal1 = 4;
    else
        nLocal1 = 0;
    int nLocal2 = UnitGetGameY(hTarget);
    int nLocal3 = UnitGetGameX(hTarget);
    return sub_0000000140CC9470(pArg1, hUnit, nLocal3, nLocal2, nArg4, 0, nLocal1);
}
