// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;

int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9CFB0(void*, int);   // 0x0000000140C9CFB0
int sub_0000000140C9D020(void*);   // 0x0000000140C9D020

// 0x0000000140BFC250
void sub_0000000140BFC250(D2GameStrc* pArg1, UNIT* hUnit)
{
#line 4509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = sub_0000000140C9D020(hUnit);
    UNIT* pLocal2 = SUNIT_GetServerUnit(pArg1, 1, nLocal1);
    if (pLocal2)
    {
        if (sub_00000001409F3980(pLocal2, 256))
            sub_0000000140C98F80(pArg1, pLocal2);
        else
        {
            sub_00000001409F45B0(pLocal2, 1);
            sub_0000000140C1F650(pArg1, pLocal2, hUnit, 1);
        }
    }
    sub_0000000140C9CFB0(hUnit, -1);
}
