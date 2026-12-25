// Says whether the check of a number fails.
bool sub_0000000140BF1E70(int nValue);   // 0x0000000140BF1E70

// 0x0000000140DEB940
bool sub_0000000140DEB940(void* pThis, int nValue, int nUnused3, int nUnused4)
{
    return !sub_0000000140BF1E70(nValue);
}
