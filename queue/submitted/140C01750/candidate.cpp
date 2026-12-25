// The standard library's heap step for records of 16 bytes: moves the hole down to a leaf, then the value up from there.
// iblis: std:c++17
struct Object_140C01300
{
    __int64 n00;                            // 0x00
    __int64 n08;                            // 0x08
};
struct D2HeapPredicate
{
    unsigned char b00;                      // 0x00
};
bool sub_0000000140C003E0(void* pPredicate, void* pLeft, void* pRight);   // 0x0000000140C003E0
void* sub_0000000140C01B50(void* pValue);   // 0x0000000140C01B50
void sub_0000000140C01300(Object_140C01300* pFirst, __int64 nTop, __int64 nHole, void* pValue, D2HeapPredicate tPredicate);   // 0x0000000140C01300
// iblis: differs the last argument is an empty predicate passed by value, one byte

// 0x0000000140C01750
void sub_0000000140C01750(Object_140C01300* pFirst, __int64 nHole, __int64 nBottom, Object_140C01300* pValue, D2HeapPredicate tPredicate)
{
    __int64 nTop = nHole;
    __int64 nIndex = 2 * nHole + 2;
    while (nIndex < nBottom)
    {
        if (sub_0000000140C003E0(&tPredicate, pFirst + nIndex, pFirst + (nIndex - 1)))
            --nIndex;
        pFirst[nHole] = *(Object_140C01300*)sub_0000000140C01B50(pFirst + nIndex);
        nHole = nIndex;
        nIndex = 2 * nHole + 2;
    }
    if (nIndex == nBottom)
    {
        pFirst[nHole] = *(Object_140C01300*)sub_0000000140C01B50(pFirst + (nIndex - 1));
        nHole = nIndex - 1;
    }
    sub_0000000140C01300(pFirst, nTop, nHole, sub_0000000140C01B50(pValue), tPredicate);
}
