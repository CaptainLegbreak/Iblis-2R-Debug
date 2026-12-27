// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct Object_1409F84E0_1;
struct Object_1409F84E0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};
struct UNIT
{
    char _unk0x00[0x38];
    Object_1409F84E0_1* pDynamicPath;   // 0x38
};

void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409F84E0
void sub_00000001409F84E0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    UNIT* ptUnit = pArg1;
#line 2121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409F84E0_1* pLocal1 = ptUnit->pDynamicPath;
    pLocal1->n20 = 0;
    pLocal1->n10 = nArg3;
    pLocal1->n14 = nArg4;
    pLocal1->p00 = pArg2;
    int nLocal2 = nArg3;
    int nLocal3 = nArg4;
    sub_00000001409D1500(&nLocal2, &nLocal3);
    pLocal1->n08 = nLocal2;
    pLocal1->n0C = nLocal3;
}
