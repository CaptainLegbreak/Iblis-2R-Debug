// AiBaal.cpp: unit callback; counts the other units whose mode is neither 0 (death) nor 12 (dead).

struct D2UnitStrc;

unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0

// 0x0000000140EB6EC0
void sub_0000000140EB6EC0(D2UnitStrc* pUnit, D2UnitStrc* pSelf, int* pCount)
{
    if (pUnit != pSelf)
    {
        const unsigned int nMode = UNITS_GetUnitMode(pUnit);
        if (nMode != 0 && nMode != 12)
        {
            ++*pCount;
        }
    }
}
