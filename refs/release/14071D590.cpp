// Starting point from Iblis-2R, Release 0x14017E500 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct sub_000000014071D590_Data
{
    unsigned char pad0[0x14];
    int nValue;
};

struct sub_000000014071D590_Inner
{
    unsigned char pad0[0x18];
    sub_000000014071D590_Data* pData;
};

struct sub_000000014071D590_Unit
{
    unsigned char pad0[0x100];
    sub_000000014071D590_Inner* pInner;
};

// 0x000000014071D590
int sub_000000014071D590(sub_000000014071D590_Unit* pUnit)
{
    D2_ASSERT(pUnit);
    if (pUnit->pInner && pUnit->pInner->pData)
    {
        pUnit->pInner->pData->nValue = 0;
        return 1;
    }
    return 0;
}
