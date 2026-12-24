// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 13 288-byte elements from last to first
// with sub_00000001412CDF30.
void sub_00000001412CDF30(void* pObject);   // 0x00000001412CDF30
extern char g_000000014AAD64F0[3744];   // 0x000000014AAD64F0

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B63DD0
void sub_0000000145B63DD0()
{
    VectorDestructorIterator(g_000000014AAD64F0, 288, 13, sub_00000001412CDF30);
}
