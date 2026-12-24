void sub_0000000141041670(int nHandle);   // 0x0000000141041670

struct Holder_140495560
{
    char aPad000[0xE50];
    int nMain;              // 0xE50
    int aHandles[16];       // 0xE54
    int nCount;             // 0xE94
};

// Releases every handle in the list and the main handle, marking each slot empty (-1), then clears the count.
// 0x0000000140FA2430
void sub_0000000140FA2430(Holder_140495560* pHolder)
{
    for (int& nHandle : pHolder->aHandles)
    {
        sub_0000000141041670(nHandle);
        nHandle = -1;
    }
    sub_0000000141041670(pHolder->nMain);
    pHolder->nMain = -1;
    pHolder->nCount = 0;
}
