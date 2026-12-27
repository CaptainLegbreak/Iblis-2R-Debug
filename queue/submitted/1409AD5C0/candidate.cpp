// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_00000001409ADB50(unsigned char, void*);   // 0x00000001409ADB50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD5C0
void sub_00000001409AD5C0(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!(pArg2->dwFlags & 0x1000000))
        return;
    if (pArg2->eRoomType == 2 && !(pArg2->dwFlags & 0x2000000))
        return;
    if (pArg2->bZoneCurr > 2)
        sub_00000001409ADB50(nArg1, pArg2);
}
