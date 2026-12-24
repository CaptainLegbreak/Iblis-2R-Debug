// Starting point from Iblis-2R, Release 0x140255720 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Unit14020F2F0 { char unknown[0x1BD]; unsigned char nSlot; };
struct D2UnitStrc;
int* sub_000000014020F2F0(Unit14020F2F0* pUnit);
void sub_0000000140A81DE0(D2UnitStrc* pUnit); // 0x0000000140A81DE0
struct D2DataTablesStrc { char unknown[0x298]; int nCount; };
struct D2DataTablesSlotStrc { D2DataTablesStrc* pDataTables; void* pUnused08; };
extern D2DataTablesSlotStrc g_aDataTables[4];
extern int g_dwBitMasks[32];
// 0x00000001409D1D40
void sub_00000001409D1D40(Unit14020F2F0* pUnit, int nState)
{
    int* pBits = sub_000000014020F2F0(pUnit);
    if (pBits && nState >= 0)
    {
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
        D2_ASSERT(0);
        unsigned char nVersion = pUnit->nSlot;
        if (nState < g_aDataTables[nVersion].pDataTables->nCount)
        {
            unsigned long long nBit = nState;
            pBits[nBit >> 5] |= g_dwBitMasks[nBit & 31];
            sub_0000000140A81DE0(reinterpret_cast<D2UnitStrc*>(pUnit));
        }
    }
}
