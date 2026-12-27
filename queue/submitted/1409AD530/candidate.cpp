// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_00000001409AD7B0(DRLG*);   // 0x00000001409AD7B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AD7F0(unsigned char, void*);   // 0x00000001409AD7F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409ADB20(unsigned char, void*);   // 0x00000001409ADB20

// 0x00000001409AD530
void sub_00000001409AD530(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!pArg2->hRoom && !(pArg2->dwFlags & 0x100000))
    {
        void* pLocal1 = pArg2->ptDrlgLevel->ptDrlg;
        sub_00000001409AD7F0(nArg1, pArg2);
        sub_00000001409AD7B0((DRLG*)pLocal1);
    }
    if (pArg2->bZoneCurr > 1)
        sub_00000001409ADB20(nArg1, pArg2);
}
