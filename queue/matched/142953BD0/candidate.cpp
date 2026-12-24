// Forwarder: calls 0x140CD3750 with kind 8 / mode 3, two null pointers and the remaining arguments. Written from the
// disassembly.

void sub_0000000142954430(void* pFirst, int nKind, void* pSecond, int nMode, void* pExtra1, void* pExtra2, void* pThird, int nFourth);   // 0x0000000142954430

// 0x0000000142953BD0
void sub_0000000142953BD0(void* pFirst, void* pSecond, void* pThird, int nFourth)
{
    sub_0000000142954430(pFirst, 8, pSecond, 3, nullptr, nullptr, pThird, nFourth);
}
