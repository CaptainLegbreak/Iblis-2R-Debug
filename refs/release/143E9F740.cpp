// Starting point from Iblis-2R, Release 0x141545D40 (another build of the same source): right about what the function does, not about Debug's exact form.
// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 5120 64-byte elements from last to first
// with sub_00000001401707A0.
void sub_00000001401707A0(void* pObject);
extern char g_0000000141D6B9F0[327680];

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
inline void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*))
{
    pArray = (char*)pArray + nSize * nCount;
    while (nCount-- > 0)
    {
        pArray = (char*)pArray - nSize;
        pfnDtor(pArray);
    }
}

// 0x0000000143E9F740
void sub_0000000143E9F740()
{
    VectorDestructorIterator(g_0000000141D6B9F0, 64, 5120, sub_00000001401707A0);
}
