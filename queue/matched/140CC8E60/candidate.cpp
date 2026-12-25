// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_0000000140CC9470(void*, void*, unsigned int, unsigned int, unsigned char, int, unsigned short);   // 0x0000000140CC9470
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140CC8E60
int sub_0000000140CC8E60(void* pArg1, UNIT* hUnit, UNIT* hTarget, unsigned char nArg4, int nArg5)
{
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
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
    int nLocal2 = UNITS_GetYPosition(hTarget);
    int nLocal3 = UNITS_GetXPosition(hTarget);
    return sub_0000000140CC9470(pArg1, hUnit, nLocal3, nLocal2, nArg4, 1, nLocal1);
}
