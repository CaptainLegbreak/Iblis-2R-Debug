// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 3 3096-byte elements from last to first
// with sub_0000000142D68070.
void sub_0000000142D68070(void* pObject);   // 0x0000000142D68070
struct FixedVector_14085D660;
extern FixedVector_14085D660 g_000000014B0199C0;   // 0x000000014B0199C0

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B69640
void sub_0000000145B69640()
{
    VectorDestructorIterator(&g_000000014B0199C0, 3096, 3, sub_0000000142D68070);
}
