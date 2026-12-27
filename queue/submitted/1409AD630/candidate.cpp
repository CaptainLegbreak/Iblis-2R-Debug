// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_00000001409ADBA0(unsigned char, void*);   // 0x00000001409ADBA0
void sub_0000000140B3DE80(unsigned char, void*);   // 0x0000000140B3DE80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70410(unsigned char, void*);   // 0x0000000140B70410
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409AD630
void sub_00000001409AD630(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!(pArg2->dwFlags & 0x1000000))
        sub_0000000140B70410(nArg1, pArg2);
    if (pArg2->eRoomType == 2 && !(pArg2->dwFlags & 0x2000000))
        sub_0000000140B3DE80(nArg1, pArg2);
    if (pArg2->bZoneCurr > 3)
        sub_00000001409ADBA0(nArg1, pArg2);
}
