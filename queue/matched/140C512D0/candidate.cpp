struct D2PairStrc
{
    void* pFirst;                           // 0x00
    void* pSecond;                          // 0x08
};

void sub_0000000140C31680(void* pFirst, void* pSecond, void* pArg);   // 0x0000000140C31680

// Forwards the pair's two members and the argument.
// 0x0000000140C512D0
void sub_0000000140C512D0(D2PairStrc* pPair, void* pArg)
{
    sub_0000000140C31680(pPair->pFirst, pPair->pSecond, pArg);
}
