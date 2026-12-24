// Starting point from Iblis-2R, Release 0x1401BC860 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Data_1401BC860
{
    unsigned char pad0[0x24];
    int nX;         // 0x24
    int nY;         // 0x28
    int nZ;         // 0x2C
};

struct Inner_1401BC860
{
    unsigned char pad0[0x18];
    Data_1401BC860* pData;   // 0x18
};

struct Unit_1401BC860
{
    unsigned char pad0[0x100];
    Inner_1401BC860* pInner;   // 0x100
};

int sub_000000014089A7F0(Unit_1401BC860* pUnit, int nArg, int nArg2, int nX, int nY, int nZ);   // 0x000000014089A7F0

// Asserts the unit, then forwards its three data values to the worker.
// 0x000000014089A760
int sub_000000014089A760(Unit_1401BC860* pUnit, int nArg, int nArg2)
{
    D2_ASSERT(pUnit);
    if (pUnit->pInner && pUnit->pInner->pData)
    {
        Data_1401BC860* pData = pUnit->pInner->pData;
        int nY = pData->nY;
        int nZ = pData->nZ;
        return sub_000000014089A7F0(pUnit, nArg, nArg2, pData->nX, nY, nZ);
    }
    return 0;
}
