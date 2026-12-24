// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033A4F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D7D60  Source/D2Common/Skills/Skills.cpp
// Boolean wrapper over the corpse-selection check at 0x14033FBE0.

struct D2UnitStrc;

int sub_000000014033FBE0(D2UnitStrc* pUnit, int nValue);

// 0x00000001409D7D60
int sub_00000001409D7D60_IsCorpseSelectable(D2UnitStrc* pUnit, unsigned char nValue)
{
    return sub_000000014033FBE0(pUnit, nValue) != 0;
}
