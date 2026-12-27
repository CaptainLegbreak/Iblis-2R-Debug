// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B87900;
struct Object_140B87900_1;
struct Object_140B87900_2;
struct Object_140B87900_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140B87900_1
{
    Object_140B87900_2* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_140B87900_1* p20;                // 0x20
};
struct Object_140B87900
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    char _unk0xB8[0x280];
    Object_140B87900_1* p338;               // 0x338
};

void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B87900
void sub_0000000140B87900(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B87900* pLocal1 = (*(Object_140B87900 **)&pArg2->p18);
    Object_140B87900_1* pLocal2 = pLocal1->p338;
    while (pLocal2)
    {
        if (pLocal2->p00->n1F8 == 40)
        {
            if (pLocal2->n08 == 3)
                sub_0000000140B629A0(nArg1, pArg2, 0, pLocal1->nB4 - 1, 363, -1, false);
            else
                sub_0000000140B629A0(nArg1, pArg2, pLocal1->nB0 - 1, 0, 362, -1, false);
            break;
        }
        pLocal2 = pLocal2->p20;
    }
}
