// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void* sub_0000000140705260(UNIT*, int, int, int, int);   // 0x0000000140705260
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70

// 0x000000014071E8A0
int sub_000000014071E8A0(UNIT* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140705260(pArg1, 336, nArg2, nArg3, GetUnitCastId(pArg1));
    void* pLocal2 = sub_0000000140705260(pArg1, 337, nArg2, nArg3, GetUnitCastId(pArg1));
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = UnitGetGameX(pArg1);
    void* pLocal6 = sub_000000014061BCA0(pArg1, 335, nLocal5, nLocal4, nArg2, nArg3, nLocal3, 0, 0);
    int nLocal7 = GetUnitCastId(pArg1);
    int nLocal8 = UnitGetGameY(pArg1);
    int nLocal9 = UnitGetGameX(pArg1);
    void* pLocal10 = sub_000000014061BCA0(pArg1, 337, nLocal9, nLocal8, nArg2, nArg3, nLocal7, 0, 0);
    int nLocal11 = GetUnitCastId(pArg1);
    int nLocal12 = UnitGetGameY(pArg1);
    int nLocal13 = UnitGetGameX(pArg1);
    UNIT* pLocal14 = (UNIT*)sub_000000014061BCA0(pArg1, 334, nLocal13, nLocal12, nArg2, nArg3, nLocal11, 0, 0);
    int nLocal15 = GetUnitCastId(pArg1);
    int nLocal16 = UnitGetGameY(pArg1);
    int nLocal17 = UnitGetGameX(pArg1);
    UNIT* pLocal18 = (UNIT*)sub_000000014061BCA0(pArg1, 333, nLocal17, nLocal16, nArg2, nArg3, nLocal15, 0, 0);
    if (pLocal6)
        sub_00000001405F1270(pLocal6, 0, 0, 15, 1);
    if (pLocal10)
        sub_00000001405F1270(pLocal10, 0, 0, 15, 1);
    if (pLocal1)
    {
        GFXUTIL_SetMotionVectorA(pLocal1, 0, 0, 0x15F9);
        sub_00000001405F1270(pLocal1, 0, 0, -25, 1);
    }
    if (pLocal2)
    {
        GFXUTIL_SetMotionVectorA(pLocal2, 0, 0, 0x15F9);
        sub_00000001405F1270(pLocal2, 0, 0, -25, 1);
    }
    int nLocal19 = 128;
    if (pLocal14)
        sub_00000001409F9A70(pLocal18, nLocal19);
    if (pLocal14)
        sub_00000001409F9A70(pLocal14, nLocal19);
    return 1;
}
