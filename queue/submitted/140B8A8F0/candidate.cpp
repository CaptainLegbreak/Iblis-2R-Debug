// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B8A8F0_1;
struct Object_140B8A8F0_1
{
    int n00;                            // 0x00
};

void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B8A8F0
void sub_0000000140B8A8F0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8A8F0_1* pLocal1 = (Object_140B8A8F0_1*)pArg2->p18;
    if (pLocal1->n00 & 0x400000)
    {
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, 0, 1, 798, -1, 0);
    }
    if (pLocal1->n00 & 0x800000)
    {
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, 0, 4, 798, -1, 0);
    }
}
