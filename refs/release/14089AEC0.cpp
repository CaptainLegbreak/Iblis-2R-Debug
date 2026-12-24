// Starting point from Iblis-2R, Release 0x1401BCB30 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Data_1401BCB30
{
    unsigned char pad0[0x24];
    int nX;         // 0x24
    int nY;         // 0x28
    int nZ;         // 0x2C
};

struct Inner_1401BCB30
{
    unsigned char pad0[0x18];
    Data_1401BCB30* pData;   // 0x18
};

struct D2UnitStrc
{
    unsigned char pad0[0x100];
    Inner_1401BCB30* pInner;   // 0x100
};

int sub_000000014089B530(D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, int nX, int nY, int nMonsterId);   // 0x000000014089B530

// Asserts the unit, then forwards its three data values to the worker.
// 0x000000014089AEC0
int sub_000000014089AEC0(D2UnitStrc* pUnit, int nArg, int nArg2)
{
    D2_ASSERT(pUnit);
    if (pUnit->pInner && pUnit->pInner->pData)
    {
        Data_1401BCB30* pData = pUnit->pInner->pData;
        int nY = pData->nY;
        int nZ = pData->nZ;
        return sub_000000014089B530(pUnit, nArg, nArg2, pData->nX, nY, nZ);
    }
    return 0;
}
