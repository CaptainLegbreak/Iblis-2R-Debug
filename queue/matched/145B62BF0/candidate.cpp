// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 9 24-byte elements from last to first
// with sub_0000000140FC21A0.
void sub_0000000140FC21A0(void* pObject);   // 0x0000000140FC21A0
extern char g_000000014A89FC80[216];   // 0x000000014A89FC80

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B62BF0
void sub_0000000145B62BF0()
{
    VectorDestructorIterator(g_000000014A89FC80, 24, 9, sub_0000000140FC21A0);
}
