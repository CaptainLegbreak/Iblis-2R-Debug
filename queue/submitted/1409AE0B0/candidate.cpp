// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039A110(void*);   // 0x000000014039A110
void sub_00000001409AE020(unsigned char, void*, unsigned char);   // 0x00000001409AE020

// 0x00000001409AE0B0
void sub_00000001409AE0B0(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg2->ptVisibleRooms); ++nLocal1)
    {
        void* pLocal2 = &pArg2->ptVisibleRooms;
        DRLG_ROOM* pLocal3 = *(DRLG_ROOM**)sub_0000000140388120(pLocal2, (void*)nLocal1);
        if (pLocal3)
        {
            --pLocal3->an28[(unsigned long long)(unsigned int)nArg3];
            sub_00000001409AE020(nArg1, pLocal3, nArg3);
            if (nArg3 < 3)
                sub_00000001409AE0B0(nArg1, (DRLG_ROOM*)pLocal3, (unsigned char)(nArg3 + 1));
        }
    }
}
