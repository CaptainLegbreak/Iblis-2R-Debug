// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 7 24-byte elements from last to first
// with sub_0000000143F4B080.
void sub_0000000143F4B080(void* pObject);   // 0x0000000143F4B080
extern char g_000000014B844D60[168];   // 0x000000014B844D60

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B78970
void sub_0000000145B78970()
{
    VectorDestructorIterator(g_000000014B844D60, 24, 7, sub_0000000143F4B080);
}
