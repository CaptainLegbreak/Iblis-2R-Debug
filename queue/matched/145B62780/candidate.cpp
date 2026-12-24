// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 21 32-byte elements from last to first
// with sub_0000000140F8ABA0.
void sub_0000000140F8ABA0(void* pObject);   // 0x0000000140F8ABA0
extern char g_000000014A89DD80[672];   // 0x000000014A89DD80

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B62780
void sub_0000000145B62780()
{
    VectorDestructorIterator(g_000000014A89DD80, 32, 21, sub_0000000140F8ABA0);
}
