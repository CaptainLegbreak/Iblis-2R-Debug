// Starting point from Iblis-Resurrected, ReleaseAssert 0x140507760 (another build of the same source): right about what the function does, not about Debug's exact form.
// Unit callback: counts the units that are present and not dead.

struct D2GameStrc;
struct D2UnitStrc;

int sub_00000001409F67C0(D2UnitStrc* pUnit);   // 0x00000001409F67C0

// 0x0000000140D87B40
void sub_0000000140D87B40(D2GameStrc* pGame, D2UnitStrc* pUnit, int* pCount)
{
    if (pUnit && !sub_00000001409F67C0(pUnit))
    {
        ++*pCount;
    }
}
