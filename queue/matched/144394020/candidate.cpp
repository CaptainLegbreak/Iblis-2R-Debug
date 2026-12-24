void sub_0000000144393E70(void* pTarget, int nCount, void* pA, void* pB, void* pC);   // 0x0000000144393E70

// Runs the helper on the first half of the buffer and then on the second half, which starts nCount qwords in.
// 0x0000000144394020
void sub_0000000144394020(unsigned long long* pBuffer, int nCount, void* pA0, void* pB0, void* pC0, void* pA1, void* pB1, void* pC1)
{
    sub_0000000144393E70(pBuffer, nCount, pA0, pB0, pC0);
    sub_0000000144393E70((char*)pBuffer + nCount * 8, nCount, pA1, pB1, pC1);
}
