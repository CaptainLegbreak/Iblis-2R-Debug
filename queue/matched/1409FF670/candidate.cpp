// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int UnitIsInTown(void*);   // 0x0000000140391EC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409FF670
int sub_00000001409FF670(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    if (pArg1 && !UnitGetType(pArg1) && pArg2)
    {
        int nLocal2;
        unsigned char nLocal3;
        switch (UnitGetType(pArg2))
        {
        case 1:
            nLocal2 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x1A1D);
            nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
            nLocal1 = MonsterClassTestFlag(nLocal3, nLocal2, 9);
            break;
        case 0:
            nLocal1 = UnitIsInTown(pArg1) && UnitIsInTown(pArg2) ? 1 : 0;
        }
    }
    return nLocal1;
}
