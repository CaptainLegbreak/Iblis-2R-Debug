// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void sub_0000000140B60B20(void*, void*);   // 0x0000000140B60B20
void* sub_0000000140B60C50(void*, void*);   // 0x0000000140B60C50
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B5C1C0
void sub_0000000140B5C1C0(DRLG_LEVEL* pArg1, int nArg2, DRLG_ROOM* pArg3)
{
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = (void*)(long long)pArg1->n08;
    DRLG_ROOM** pLocal3 = (DRLG_ROOM**)sub_0000000140B60C50(pLocal1, pLocal2);
    DRLG_ROOM* ptTemp = pArg1->ptRoomFirst;
    int nLocal5 = pArg1->n08;
    int nLocal6 = 0;
    int nLocal7 = 0;
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptTemp);
        pLocal3[nLocal6] = ptTemp;
        ptTemp = ptTemp->ptNext;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        if (pLocal3[nLocal6] == pArg3)
            continue;
        nLocal7 = 0;
        for (; nLocal7 < 8; ++nLocal7)
        {
            sub_0000000140B5BAB0(pLocal3[nLocal6], nLocal7, nArg2, -1, 0);
        }
    }
    void* pLocal8 = sub_0000000141A00380();
    sub_0000000140B60B20(pLocal8, pLocal3);
}
