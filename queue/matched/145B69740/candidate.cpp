// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 324 32-byte elements from last to first
// with sub_0000000142D68150.
void sub_0000000142D68150(void* pObject);   // 0x0000000142D68150
struct Cell_14085FC90;
extern Cell_14085FC90 g_000000014AFCDFF0;   // 0x000000014AFCDFF0

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B69740
void sub_0000000145B69740()
{
    VectorDestructorIterator(&g_000000014AFCDFF0, 32, 324, sub_0000000142D68150);
}
