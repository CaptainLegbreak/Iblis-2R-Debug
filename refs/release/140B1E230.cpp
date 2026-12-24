// Starting point from Iblis-2R, Release 0x140284A40 (another build of the same source): right about what the function does, not about Debug's exact form.
// argument 11 of sub_0000000140B1D740 (counting this, where there is one): never read, so the link dropped it, and what the original passed isn't known; the 0 stands for it
#include "D2Assert.h"

struct D2UnitStrc;

struct D2PropertyStrc
{
    int nProperty;                          // 0x00
    int nLayer;                             // 0x04
    int nMin;                               // 0x08
    int nMax;                               // 0x0C
};

unsigned short sub_000000014022EFB0(D2UnitStrc* pItem);
int sub_0000000140B1CBF0(D2UnitStrc* pItem, int nMin, int nMax);   // 0x0000000140B1CBF0
int sub_0000000140284430(unsigned char nVersion, int nType, D2UnitStrc* pUnit, D2UnitStrc* pItem, int nValue, int nStatId, int nApplyType, int nUnused, int nState, int nStatList);
int sub_0000000140B1D740(unsigned char nVersion, int nType, D2UnitStrc* pUnit, D2UnitStrc* pItem, const D2PropertyStrc* ptProperty, int nStatId, int nApplyType, int bForceBase, int nState, int nStatList, int nUnused);   // 0x0000000140B1D740

// Gives an item the property's value in all four maximum resistances: one roll for all in newer item formats, else one each.
// After Iblis-Codex's ITEMMODS_AssignAllMaxResist.
// 0x0000000140B1E230
int ITEMMODS_AssignAllMaxResist(unsigned char nVersion, int nType, D2UnitStrc* pUnit, D2UnitStrc* pItem, const D2PropertyStrc* ptProperty, int nStatId, int nApplyType, int nState, int nStatList)
{
    if (sub_000000014022EFB0(pItem) >= 1)
    {
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(ptProperty);
        const int nValue = sub_0000000140B1CBF0(pItem, ptProperty->nMin, ptProperty->nMax);
        sub_0000000140284430(nVersion, nType, pUnit, pItem, nValue, 40, nApplyType, 0, nState, nStatList);
        sub_0000000140284430(nVersion, nType, pUnit, pItem, nValue, 42, nApplyType, 0, nState, nStatList);
        sub_0000000140284430(nVersion, nType, pUnit, pItem, nValue, 44, nApplyType, 0, nState, nStatList);
        sub_0000000140284430(nVersion, nType, pUnit, pItem, nValue, 46, nApplyType, 0, nState, nStatList);
    }
    else
    {
        // non-original: the last argument is unused there, and link-time code generation dropped it
        sub_0000000140B1D740(nVersion, nType, pUnit, pItem, ptProperty, 40, nApplyType, 0, nState, nStatList, 0);
        sub_0000000140B1D740(nVersion, nType, pUnit, pItem, ptProperty, 42, nApplyType, 0, nState, nStatList, 0);
        sub_0000000140B1D740(nVersion, nType, pUnit, pItem, ptProperty, 44, nApplyType, 0, nState, nStatList, 0);
        sub_0000000140B1D740(nVersion, nType, pUnit, pItem, ptProperty, 46, nApplyType, 0, nState, nStatList, 0);
    }
    return nStatId;
}
