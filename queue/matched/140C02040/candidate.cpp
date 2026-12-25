// The standard library's push onto a heap of records of 16 bytes.
struct Object_140C02100
{
    void* p00;                              // 0x00
    __int64 n08;                            // 0x08
};
struct D2HeapPredicate
{
    unsigned char b00;                      // 0x00
};
void* sub_0000000140C01EC0(void* pValue);   // 0x0000000140C01EC0
void sub_0000000140C02100(Object_140C02100* pFirst, __int64 nHole, __int64 nTop, void* pValue, D2HeapPredicate tPredicate);   // 0x0000000140C02100
// iblis: differs the last argument is an empty predicate passed by value, one byte

// 0x0000000140C02040
void sub_0000000140C02040(Object_140C02100* pFirst, Object_140C02100* pLast, D2HeapPredicate tPredicate)
{
    __int64 nCount = pLast - pFirst;
    if (nCount < 2)
        return;
    --pLast;
    Object_140C02100 tValue = *(Object_140C02100*)sub_0000000140C01EC0(pLast);
    sub_0000000140C02100(pFirst, nCount - 1, 0, sub_0000000140C01EC0(&tValue), tPredicate);
}
