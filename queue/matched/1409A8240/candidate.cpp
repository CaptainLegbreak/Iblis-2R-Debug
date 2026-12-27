// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AC840(void*);   // 0x00000001409AC840
void* sub_0000000140A2A820(unsigned char, DRLG*, int);   // 0x0000000140A2A820
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2AF40(void*);   // 0x0000000140A2AF40
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A8240
int sub_00000001409A8240(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_ROOM* pLocal1 = pArg2->ptRoomFirst;
    unsigned char nLocal2 = 3;
    while (pLocal1)
    {
        if (pLocal1->bZoneCurr <= nLocal2 || pLocal1->dwFlags & 0x100000)
            return 0;
        pLocal1 = pLocal1->ptNext;
    }
    int* pLocal3 = (int*)sub_0000000140A2A820(nArg1, pArg2->ptDrlg, pArg2->eLevelId);
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        if (pLocal3[nLocal4] != 0)
        {
            DRLG_LEVEL* pLocal5 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pArg2->ptDrlg, pLocal3[nLocal4]);
            pLocal1 = pLocal5->ptRoomFirst;
            if (pLocal1)
            {
                int* pLocal6 = (int*)sub_0000000140A2A820(nArg1, pLocal5->ptDrlg, pLocal5->eLevelId);
                int nLocal7 = 0;
                for (int nLocal8 = 0; nLocal8 < 8; ++nLocal8)
                {
                    if (pLocal6[nLocal8] == pArg2->eLevelId)
                        nLocal7 |= 1 << nLocal8 + 4;
                }
                while (pLocal1)
                {
                    if (pLocal1->dwFlags & nLocal7 && (pLocal1->bZoneCurr <= nLocal2 || pLocal1->dwFlags & 0x100000))
                        return 0;
                    pLocal1 = pLocal1->ptNext;
                }
                pLocal1 = pLocal5->ptRoomFirst;
                while (pLocal1)
                {
                    if (pLocal1->dwFlags & nLocal7)
                    {
                        sub_0000000140A2AF40(pLocal1);
                        sub_00000001409AC840(&pLocal1->ptVisibleRooms);
                    }
                    pLocal1 = pLocal1->ptNext;
                }
            }
        }
    }
    return 1;
}
