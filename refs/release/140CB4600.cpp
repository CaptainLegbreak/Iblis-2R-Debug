// Starting point from Iblis-2R, Release 0x1403E1250 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;

void sub_000000014020E6B0(D2UnitStrc* pUnit, int nStat, int nValue);

// Sets the same value on six stats of the unit.
// 0x0000000140CB4600
void sub_0000000140CB4600(D2UnitStrc* pUnit, int nValue)
{
    sub_000000014020E6B0(pUnit, 0x19, nValue);
    sub_000000014020E6B0(pUnit, 0x165, nValue);
    sub_000000014020E6B0(pUnit, 0x149, nValue);
    sub_000000014020E6B0(pUnit, 0x14A, nValue);
    sub_000000014020E6B0(pUnit, 0x14B, nValue);
    sub_000000014020E6B0(pUnit, 0x14C, nValue);
}
