// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140CC09C0;
struct Object_140CC09C0_1;
struct Object_140CC09C0_2;
struct Object_140CC09C0_2
{
    char _unk0x00[0x20];
};
struct Object_140CC09C0_1
{
    char _unk0x00[0x20];
};
struct Object_140CC09C0
{
    char _unk0x00[0x52];
    short n52;                              // 0x52
};

extern Object_140CC09C0_2 g_00000001499D10D0[];   // 0x00000001499D10D0
extern Object_140CC09C0_1 g_00000001499D2810[];   // 0x00000001499D2810
int AITHINK_CanUnitSwitchAi(void*, void*, int);   // 0x0000000140CC0910

// 0x0000000140CC09C0
void* sub_0000000140CC09C0(void* pArg1, int nArg2)
{
    Object_140CC09C0* pLocal1 = (Object_140CC09C0*)sub_0000000140C1DDE0((UNIT*)pArg1);
    int nLocal2 = AITHINK_CanUnitSwitchAi(pArg1, pLocal1, nArg2);
    if (nLocal2 == 0)
        nArg2 = 0;
    if (nArg2 != 0)
        return &g_00000001499D2810[nArg2];
    if (pLocal1->n52 < 0 || (unsigned long long)(long long)pLocal1->n52 >= 155)
        return g_00000001499D10D0;
    Object_140CC09C0_2* pLocal3 = &g_00000001499D10D0[pLocal1->n52];
    return pLocal3;
}
