// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B4EBF0;
struct Object_140B4EBF0_2;
struct Object_140B4EBF0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B4EBF0_2* p30;                // 0x30
};
struct Object_140B4EBF0
{
    int n00;                                // 0x00
    char _unk0x04[0x54];
    Object_140B4EBF0_2* p58;                // 0x58
};

void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960

// 0x0000000140B4EBF0
void sub_0000000140B4EBF0(DRLG_ROOM* pArg1, int nIdOld, int nIdNew, int nArg4)
{
    Object_140B4EBF0* pLocal1 = (*(Object_140B4EBF0 **)&pArg1->pB0);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT(nIdOld);
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT(nIdNew);
    if (!pLocal1)
        return;
    if (pLocal1->n00 & 1)
        return;
    Object_140B4EBF0_2* pLocal2 = pLocal1->p58;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (pLocal2->n28 == nIdOld)
        {
            nLocal3 = 1;
            pLocal2->n28 = nIdNew;
        }
        pLocal2 = pLocal2->p30;
    }
    if (nLocal3 != 0)
    {
        void* pLocal4 = (unsigned char*)&pArg1->ptVisibleRooms;
        DRLG_ROOM** pLocal5 = (DRLG_ROOM**)sub_0000000140B4C740(pLocal4);
        for (DRLG_ROOM** pLocal6 = (DRLG_ROOM**)sub_0000000140B4C960(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            DRLG_ROOM* pLocal7 = *pLocal5;
            if (pLocal7 == pArg1)
                continue;
            if (pLocal7->ptDrlgLevel->eLevelId != pArg1->ptDrlgLevel->eLevelId)
                continue;
            sub_0000000140B4EBF0(pLocal7, nIdOld, nIdNew, nArg4);
        }
    }
}
