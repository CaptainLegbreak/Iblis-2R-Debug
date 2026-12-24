// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403AF240 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;

struct D2HirelingTxt
{
    unsigned char pad0000[0x0C];
    unsigned int dwAct;
};

const D2HirelingTxt* DATATBLS_GetHirelingTxtByClass(unsigned char nDataSet, int bExpansion, int nClassId);
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine); // 0x00000001409F3E10
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit); // 0x00000001409F3830
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0

// 0x0000000140ADCFD0
unsigned int MONSTERS_GetHirelingAct(D2UnitStrc* pUnit)
{
    if (UNITS_GetUnitType(pUnit) != 1)
        return 0;

    const int nClassId = UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__);
    const int bExpansion = UNITS_GetDataSet(pUnit) != 1;
    const unsigned char nDataSet = UNITS_GetDataSet(pUnit);
    const auto* pRecord = DATATBLS_GetHirelingTxtByClass(nDataSet, bExpansion, nClassId);
    if (pRecord)
        return pRecord->dwAct;
    return 0;
}
