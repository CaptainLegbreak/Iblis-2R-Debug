// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_14062D0F0;
struct UNIT;
struct Object_14062D0F0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};

extern Object_14062D0F0 g_0000000145C59CE0[];   // 0x0000000145C59CE0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
void sub_0000000140AF2620(void*, int);   // 0x0000000140AF2620

// 0x000000014062D0F0
void sub_000000014062D0F0(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    void* pLocal2 = sub_000000014039A770(pArg1);
    int nLocal3 = 0;
    for (; nLocal3 < 5; ++nLocal3)
    {
        if (nLocal1 > (&g_0000000145C59CE0[nLocal3])->an00[0])
            break;
    }
    if (!(nLocal1 % (&g_0000000145C59CE0[nLocal3])->an00[1]))
    {
        void* pLocal4 = sub_000000014061BCA0(pLocal2, 348, UnitGetGameX(pArg1), UnitGetGameY(pArg1), sub_0000000140AF0260(pArg1), sub_0000000140AF0030(pArg1), GetUnitCastId(pArg1), 0, 0);
        if (pLocal4)
        {
            sub_0000000140AF1DA0(pLocal4, (&g_0000000145C59CE0[nLocal3])->an00[2]);
            sub_0000000140AF2620(pLocal4, nLocal1);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
