// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048FE20 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C9B350  Source/D2Game/Unit/SUnit.cpp
// Adapted from D2MOO SUNIT_GetTargetUnit (1.14d 0x00553540); D2R reads the path through an accessor.

struct D2GameStrc;
struct D2UnitStrc;
struct D2DynamicPathStrc;

void sub_0000000140C9B0C0(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B0C0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
D2UnitStrc* PATH_GetTargetUnit(D2DynamicPathStrc* pDynamicPath);

// 0x0000000140C9B350
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    sub_0000000140C9B0C0(pGame, pUnit);
    D2UnitStrc* pTargetUnit = PATH_GetTargetUnit(sub_00000001409F41F0(pUnit));
    return pTargetUnit == pUnit ? nullptr : pTargetUnit;
}
