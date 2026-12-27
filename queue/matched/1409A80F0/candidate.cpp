// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A2A820(unsigned char, DRLG*, int);   // 0x0000000140A2A820
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A80F0
void sub_00000001409A80F0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    pArg2->n0C += nArg3;
    pArg2->n0C = pArg2->n0C > 0 ? pArg2->n0C : 0;
    pArg2->n1FC = 10;
    int* pLocal1 = (int*)sub_0000000140A2A820(nArg1, pArg2->ptDrlg, pArg2->eLevelId);
    for (int nLocal2 = 0; nLocal2 < 8; ++nLocal2)
    {
        if (pLocal1[nLocal2] != 0)
        {
            DRLG_LEVEL* pLocal3 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pArg2->ptDrlg, pLocal1[nLocal2]);
            pLocal3->n0C += nArg3;
            pLocal3->n0C = pLocal3->n0C > 0 ? pLocal3->n0C : 0;
            pLocal3->n1FC = 10;
        }
    }
}
