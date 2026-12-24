// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403D10A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2PropertyStrc { int nCode; int nLayer; int nMin; int nMax; };
int ITEMMODS_RollPropertyValue(D2UnitStrc*, int, int);
int sub_0000000140B207F0(unsigned char, int, D2UnitStrc*, D2UnitStrc*, const D2PropertyStrc*, int, short, unsigned short, int, int, int, void*); // 0x0000000140B207F0
// 0x0000000140B21F40
int sub_0000000140B21F40(unsigned char nDataSet, int nOp, D2UnitStrc* pOwner, D2UnitStrc* pItem, const D2PropertyStrc* ptProperty, int bSet, short nStat, const D2PropertyStrc*, int nValue, int nState, int nFlags, void* pContext)
{
    if (!ptProperty)
    {
#line 2794 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(ptProperty);
        return 0;
    }
    if (!nValue)
        nValue = ITEMMODS_RollPropertyValue(pItem, ptProperty->nMin, ptProperty->nMax);
    const int nLayer = ptProperty->nLayer;
    return sub_0000000140B207F0(nDataSet, nOp, pOwner, pItem, ptProperty, bSet, nStat, static_cast<unsigned short>(nLayer), nValue, nState, nFlags, pContext);
}
