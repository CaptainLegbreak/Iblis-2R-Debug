// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 4 88-byte elements from last to first
// with sub_000000014041C780.
void sub_000000014041C780(void* pObject);   // 0x000000014041C780
extern char g_0000000149D3B350[352];   // 0x0000000149D3B350

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B5DCE0
void sub_0000000145B5DCE0()
{
    VectorDestructorIterator(g_0000000149D3B350, 88, 4, sub_000000014041C780);
}
