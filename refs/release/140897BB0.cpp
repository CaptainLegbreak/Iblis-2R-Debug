// Starting point from Iblis-2R, Release 0x1401B6590 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct sub_0000000140897BB0_Data
{
    unsigned char pad0[0x24];
    int nValue;
};

struct sub_0000000140897BB0_Inner
{
    unsigned char pad0[0x18];
    sub_0000000140897BB0_Data* pData;
};

struct sub_0000000140897BB0_Unit
{
    unsigned char pad0[0x100];
    sub_0000000140897BB0_Inner* pInner;
};

// 0x0000000140897BB0
int sub_0000000140897BB0(sub_0000000140897BB0_Unit* pUnit)
{
    D2_ASSERT(pUnit);
    if (pUnit->pInner && pUnit->pInner->pData)
    {
        pUnit->pInner->pData->nValue = 0;
        return 1;
    }
    return 0;
}
