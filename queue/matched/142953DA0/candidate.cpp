// Dear ImGui's InputInt2 shape: calls 0x140CD3750 (InputScalarN) with data type 4 (S32), 2 components, no step and
// the "%d" format.

void sub_0000000142954430(void* pFirst, int nKind, void* pSecond, int nMode, void* pExtra1, void* pExtra2, void* pThird, int nFourth);   // 0x0000000142954430

// 0x0000000142953DA0
void sub_0000000142953DA0(void* pLabel, void* pValues, int nFlags)
{
    sub_0000000142954430(pLabel, 4, pValues, 2, nullptr, nullptr, (void*)"%d", nFlags);
}
