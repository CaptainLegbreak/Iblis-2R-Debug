// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_000000014062E910(void*, void*);   // 0x000000014062E910
void sub_000000014062EBD0(void*, void*);   // 0x000000014062EBD0
// iblis: differs this caller does not show the class behind the pointer
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014062ED60
void sub_000000014062ED60(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    int nLocal2 = sub_0000000140AF0A60(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    sub_000000014062E910(pLocal1, pArg1);
    sub_000000014062E910(pLocal1, pArg1);
    if (nLocal2 > 60 && !(nLocal2 % 20))
        sub_000000014062EBD0(pLocal1, pArg1);
    if (nLocal2 == 25)
    {
        int nLocal3 = GetUnitCastId(pArg1);
        int nLocal4 = sub_0000000140AF0030(pArg1);
        int nLocal5 = sub_0000000140AF0260(pArg1);
        int nLocal6 = UnitGetGameY(pArg1) + 2;
        int nLocal7 = UnitGetGameX(pArg1) + 2;
        sub_000000014061BCA0(pLocal1, 618, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, 0, 0);
        int nLocal8 = GetUnitCastId(pArg1);
        int nLocal9 = sub_0000000140AF0030(pArg1);
        int nLocal10 = sub_0000000140AF0260(pArg1);
        int nLocal11 = UnitGetGameY(pArg1) + 2;
        int nLocal12 = UnitGetGameX(pArg1) + 2;
        sub_000000014061BCA0(pLocal1, 617, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, 0, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
