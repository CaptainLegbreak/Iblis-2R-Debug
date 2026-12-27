// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A75F0(unsigned char, void*, int);   // 0x00000001409A75F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A7770(void*, int, int, int);   // 0x00000001409A7770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A2B3D0(void*, void*, int);   // 0x0000000140A2B3D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B69A00
void DRLGOUTPLACE_SetOverlapWarps(unsigned char nArg1, DRLG* pArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = nArg3; nLocal1 <= nArg4; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        DRLG_LEVEL* pLocal3 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pArg2, nLocal2);
        void* pLocal4 = sub_00000001409A75F0(nArg1, pArg2, nLocal2);
        for (int nLocal5 = nArg3; nLocal5 <= nArg4; ++nLocal5)
        {
            if (nLocal1 != nLocal5)
            {
                int nLocal6 = nLocal5;
                DRLG_LEVEL* pLocal7 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pArg2, nLocal6);
                if (sub_0000000140A2B3D0(&pLocal3->tCoords, &pLocal7->tCoords, -1))
                    sub_00000001409A7770(pLocal4, nLocal6, -1, -1);
            }
        }
    }
}
