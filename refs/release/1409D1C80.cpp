// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403351B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D1C80  D2Common\src\Stats\States.cpp
// From Iblis-Codex's STATES_CheckState. D2R reads the type through UNITS_GetUnitType, asserts the state
// id against the unit's data set, and narrows the 64-bit record count with Fog's NarrowCast.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2DataTables
{
    unsigned char unk0x00[0x298];
    unsigned long long nStatesTxtRecordCount;
};

unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag);  // 0x0000000143C68780
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int STATLIST_CheckState(D2UnitStrc* pUnit, int nState);   // 0x0000000140913CA0

template <typename T>
inline T NarrowCast(unsigned long long nValue)
{
    const T nResult = static_cast<T>(nValue);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit)));
    return nResult;
}

// 0x00000001409D1C80
int STATES_CheckState(D2UnitStrc* pUnit, int nState)
{
    switch (UNITS_GetUnitType(pUnit))
    {
    case 0:
    case 1:
    case 3:
        D2_ASSERT(nState >= 0 && nState < NarrowCast<int>(DATATBLS_GetDataTables(UNITS_GetDataSet(pUnit))->nStatesTxtRecordCount));
        if (nState >= 0 && nState < NarrowCast<int>(DATATBLS_GetDataTables(UNITS_GetDataSet(pUnit))->nStatesTxtRecordCount))
        {
            return STATLIST_CheckState(pUnit, nState);
        }
        break;
    }

    return 0;
}
