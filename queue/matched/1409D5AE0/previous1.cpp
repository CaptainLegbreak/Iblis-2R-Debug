// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409D5AE0;
struct UNIT;
struct Object_1409D5AE0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int n4C;                                // 0x4C
};

int sub_0000000140924C10(unsigned char, int);   // 0x0000000140924C10
int sub_00000001409DF3A0(void*, void*, unsigned char);   // 0x00000001409DF3A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D5AE0
int sub_00000001409D5AE0(UNIT* hUnit, Object_1409D5AE0* pArg2, int nArg3, unsigned char nArg4)
{
#line 2585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || !pArg2)
        return 0;
    Object_1409D5AE0* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n40;
    if (nArg3 != 0 && pLocal1->n4C == -1)
        nLocal2 += sub_00000001409DF3A0(hUnit, pLocal1, nArg4);
    nLocal2 = (nLocal2 > 0 ? nLocal2 : 0) < sub_0000000140924C10(UNITS_GetDataSet((UNIT const*)hUnit), 0) ? nLocal2 > 0 ? nLocal2 : 0 : sub_0000000140924C10(UNITS_GetDataSet((UNIT const*)hUnit), 0);
    return nLocal2;
}
