// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, DRLG_LEVEL*);   // 0x00000001409A6E50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AD400(unsigned char, DRLG_ROOM*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0
int sub_0000000140B3A7F0(unsigned char, void*, int, int, int);   // 0x0000000140B3A7F0
void* sub_0000000140B3A8E0(DRLG_LEVEL*, int);   // 0x0000000140B3A8E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B3A9A0(DRLG_ROOM*);   // 0x0000000140B3A9A0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTPLACE_CreateLevelConnections(unsigned char, DRLG*, unsigned char);   // 0x0000000140B660F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B3AA80
void sub_0000000140B3AA80(unsigned char nArg1, DRLG* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    DRLGOUTPLACE_CreateLevelConnections(nArg1, pArg2, nArg3);
    DRLG_LEVEL* pLocal1 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pArg2, nArg4);
    if (!pLocal1->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal1);
    DRLG_LEVEL* pLocal2 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pArg2, nArg5);
    if (!pLocal2->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal2);
    for (int i = 0; i < 8; ++i)
    {
        int nLocal4 = sub_0000000140B3A7F0(nArg1, pArg2, nArg4, nArg5, i);
        int nLocal5 = sub_0000000140B3A7F0(nArg1, pArg2, nArg5, nArg4, i);
        if (nLocal4 == -1 && nLocal5 == -1)
        {
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_HALT_ASSERT(i);
            break;
        }
        if (nLocal4 == -1 || nLocal5 == -1)
        {
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_HALT_ASSERT(i);
            break;
        }
        int nLocal6 = sub_0000000140B39FB0(nArg1, pLocal1, (unsigned char)nLocal4);
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT_TEXT(nLocal6 != -1, "nWarpFirst != WARP_NONE");
        int nLocal7 = sub_0000000140B39FB0(nArg1, pLocal2, (unsigned char)nLocal5);
#line 693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT_TEXT(nLocal7 != -1, "nWarpSecond != WARP_NONE");
        DRLG_ROOM* pLocal8 = (DRLG_ROOM*)sub_0000000140B3A8E0((DRLG_LEVEL*)pLocal1, nLocal4);
        DRLG_ROOM* pLocal9 = (DRLG_ROOM*)sub_0000000140B3A8E0((DRLG_LEVEL*)pLocal2, nLocal5);
        sub_00000001409AD400(nArg1, pLocal8);
        sub_00000001409AD400(nArg1, pLocal9);
        sub_0000000140B3A9A0((DRLG_ROOM*)pLocal8);
        sub_0000000140B3A9A0((DRLG_ROOM*)pLocal9);
    }
}
