// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_00000001409AD7F0(unsigned char, void*);   // 0x00000001409AD7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B3DE80(unsigned char, void*);   // 0x0000000140B3DE80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70410(unsigned char, void*);   // 0x0000000140B70410
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD400
void* sub_00000001409AD400(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!(pArg2->dwFlags & 0x1000000))
        sub_0000000140B70410(nArg1, pArg2);
    if (!(pArg2->dwFlags & 0x2000000) && pArg2->eRoomType == 2)
        sub_0000000140B3DE80(nArg1, pArg2);
    if (!(pArg2->dwFlags & 0x100000))
        sub_00000001409AD7F0(nArg1, pArg2);
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->hRoom, "ptRoom->hRoom");
    return pArg2->hRoom;
}
