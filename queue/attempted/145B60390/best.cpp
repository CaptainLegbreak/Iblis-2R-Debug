// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 8 48-byte elements from last to first
// with sub_0000000140679C70.
void sub_0000000140679C70(void* pObject);   // 0x0000000140679C70
extern char g_0000000149E89510[384];   // 0x0000000149E89510

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B60390
void sub_0000000145B60390()
{
    VectorDestructorIterator(g_0000000149E89510, 48, 7, sub_0000000140679C70);
}
