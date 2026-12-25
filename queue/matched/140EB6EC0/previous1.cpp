// AiBaal.cpp: unit callback; counts the other units whose mode is neither 0 (death) nor 12 (dead).

struct UNIT;

unsigned int UNITS_GetUnitMode(const UNIT* pUnit);   // 0x00000001409F3EF0

// 0x0000000140EB6EC0
void sub_0000000140EB6EC0(UNIT* pUnit, UNIT* pSelf, int* pCount)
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
