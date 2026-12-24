// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 8 24-byte elements from last to first
// with sub_0000000140539670.
void sub_0000000140539670(void* pObject);   // 0x0000000140539670
extern char g_0000000149DC71C0[192];   // 0x0000000149DC71C0

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B5F410
void sub_0000000145B5F410()
{
    VectorDestructorIterator(g_0000000149DC71C0, 24, 8, sub_0000000140539670);
}
