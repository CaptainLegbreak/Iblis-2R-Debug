// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A39920;
struct Object_140A39920
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    short* pwMap;                           // 0x20
};

// 0x0000000140A39920
void sub_0000000140A39920(Object_140A39920* ptCol, int nArg2, int nArg3, int nArg4)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol && ptCol->pwMap);
    if (!ptCol || !ptCol->pwMap)
        return;
    int nLocal1 = ptCol->n08;
    int nLocal2 = nArg3 > 0 ? nArg3 : 0;
    int nLocal3 = nArg3 + 5;
    int nLocal4 = nArg2 > 0 ? nArg2 : 0;
    int nLocal5 = nArg2 + 5;
    int nLocal6 = nLocal2 * nLocal1;
    for (int nLocal7 = nLocal2; nLocal7 < nLocal3; ++nLocal7)
    {
        unsigned short* pLocal8 = (unsigned short*)(&ptCol->pwMap[nLocal6]);
        for (int nLocal9 = nLocal4; nLocal9 < nLocal5; ++nLocal9)
        {
            pLocal8[nLocal9] |= nArg4;
        }
        nLocal6 += nLocal1;
    }
}
