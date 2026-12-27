// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct UNIT;

void* sub_00000001404AD6A0(UNIT*, void*, void*, void*(*)(void*,void*,void*,void*));   // 0x00000001404AD6A0
int sub_00000001404ADEB0(UNIT*, UNIT*, UNIT**, int*);   // 0x00000001404ADEB0
int sub_00000001404AE240(void*, void*, unsigned char, int, int);   // 0x00000001404AE240
// iblis: differs the result is used here
void sub_00000001404AE440(UNIT*, unsigned char, int, int);   // 0x00000001404AE440
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404AE850
void sub_00000001404AE850(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    void* pLocal1 = nullptr;
    int nLocal2 = 0x7FFFFFFF;
    sub_00000001404AD6A0(pArg1, &pLocal1, &nLocal2, (void*(*)(void*,void*,void*,void*))sub_00000001404ADEB0);
    if (!pLocal1)
        return;
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
    PATH_SetFootprintCollisionMask(pLocal3, 0x3C01);
    if (nLocal2 < 4)
    {
        PATH_SetFootprintCollisionMask(pLocal3, 0xC01);
        if (!sub_00000001404AE240(pArg1, pLocal1, 4, 12, 120))
            sub_00000001404AE440(pArg1, 4, 12, 120);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < 30)
    {
        sub_00000001404AE440(pArg1, 2, 1, 0);
        return;
    }
    sub_00000001404AE780(pArg1, 5);
}
