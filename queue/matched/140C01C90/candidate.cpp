// std::sort over records of 16 bytes: hands the range and its length to the sorting loop.
struct Object_140C01150
{
    __int64 n00;                            // 0x00
    __int64 n08;                            // 0x08
};
void sub_0000000140C00A50(Object_140C01150* pFirst, Object_140C01150* pLast, __int64 nIdeal, unsigned char nPredicate);   // 0x0000000140C00A50

// 0x0000000140C01C90
void sub_0000000140C01C90(Object_140C01150* pFirst, Object_140C01150* pLast, unsigned char nPredicate)
{
    sub_0000000140C00A50(pFirst, pLast, pLast - pFirst, nPredicate);
}
