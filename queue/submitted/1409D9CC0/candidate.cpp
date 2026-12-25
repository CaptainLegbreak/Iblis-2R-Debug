// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070

// 0x00000001409D9CC0
int sub_00000001409D9CC0(UNIT* hUnit, int* pArg2)
{
    if (!hUnit)
        return 0;
    if (UnitGetType(hUnit))
    {
        int nLocal1 = sub_0000000140912590(hUnit, 157, 0);
        if (nLocal1 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal1;
            return 27;
        }
        nLocal1 = sub_0000000140912590(hUnit, 158, 0);
        if (nLocal1 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal1;
            return 41;
        }
        return 0;
    }
    int nLocal2 = sub_00000001409FE6F0(hUnit);
#line 4533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(COMPOSITIsRangedAttack(hUnit));
    if (nLocal2 == 1)
    {
        int nLocal3 = sub_0000000140912590(hUnit, 157, 0);
        if (nLocal3 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal3;
            return 27;
        }
        nLocal3 = sub_0000000140912590(hUnit, 158, 0);
        if (nLocal3 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal3;
            return 41;
        }
        return 0;
    }
    else if (nLocal2 == 7)
    {
        int nLocal4 = sub_0000000140912590(hUnit, 157, 0);
        if (nLocal4 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal4;
            return 27;
        }
        nLocal4 = sub_0000000140912590(hUnit, 158, 0);
        if (nLocal4 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal4;
            return 41;
        }
        return 31;
    }
    return -1;
}
