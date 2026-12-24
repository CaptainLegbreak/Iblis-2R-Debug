// Forwards its five arguments to 0x140DFA610 with the mode 2.

void* sub_0000000142275540(void* pFirst, void* pSecond, void* pThird, void* pFourth, void* pFifth, int nMode);   // 0x0000000142275540

// 0x0000000142275810
void* sub_0000000142275810(void* pFirst, void* pSecond, void* pThird, void* pFourth, void* pFifth)
{
    return sub_0000000142275540(pFirst, pSecond, pThird, pFourth, pFifth, 2);
}
