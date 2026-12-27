// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
// iblis: differs the types here are placeholders, and the code is the same
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_0000000140630260(void*, void*, int, int);   // 0x0000000140630260
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x00000001406304B0
void sub_00000001406304B0(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    void* pLocal2 = nullptr;
    int nLocal3 = sub_0000000140AF0A60(pArg1);
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    if (nLocal3 < 110)
    {
        if (nLocal3 == 0)
        {
            int nLocal6 = GetUnitCastId(pArg1);
            int nLocal7 = sub_0000000140AF0030(pArg1);
            int nLocal8 = sub_0000000140AF0260(pArg1);
            sub_000000014061BCA0(pLocal1, 532, nLocal4, nLocal5, nLocal8, nLocal7, nLocal6, 0, 0);
        }
        int nLocal9;
        if (nLocal3 < 50)
            nLocal9 = 8;
        else if (nLocal3 < 80)
            nLocal9 = 5;
        else
            nLocal9 = 1;
        for (int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
        {
            int nLocal11 = GetUnitCastId(pArg1);
            int nLocal12 = sub_0000000140AF0030(pArg1);
            int nLocal13 = sub_0000000140AF0260(pArg1);
            pLocal2 = sub_000000014061BCA0(pLocal1, 597, nLocal4 + 2, nLocal5 + 2, nLocal13, nLocal12, nLocal11, 0, 0);
            if (pLocal2)
            {
                int nLocal14 = 50 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100);
                int nLocal15 = 50 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100);
                int nLocal16 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 8) + 2;
                GFXUTIL_SetMotionVectorA(pLocal2, nLocal14, nLocal15, 0);
                sub_00000001405F1270(pLocal2, 0, 0, nLocal16, 1);
            }
        }
    }
    if (nLocal3 == 5)
        sub_000000014048E7B0(3, 600, 0xFA0, 0xBB8);
    if (nLocal3 < 200 && !(nLocal3 % 7))
        sub_0000000140630260(pLocal1, pArg1, nLocal4, nLocal5);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
