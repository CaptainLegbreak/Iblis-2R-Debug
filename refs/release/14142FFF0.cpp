// Starting point from Iblis-2R, Release 0x1415271B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 3 360-byte elements from last to first
// with sub_000000014058A470.
void sub_000000014058A470(void* pObject);
extern char g_0000000141D37940[1080];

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

// 0x000000014142FFF0
void sub_000000014142FFF0()
{
    VectorDestructorIterator(g_0000000141D37940, 360, 3, sub_000000014058A470);
}
