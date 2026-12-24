// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 324 8-byte elements from last to first
// with sub_0000000140386E20.
void sub_0000000140386E20(void* pObject);   // 0x0000000140386E20
struct Ref_1408607F0;
extern Ref_1408607F0 g_000000014B018D70;   // 0x000000014B018D70

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B69670
void sub_0000000145B69670()
{
    VectorDestructorIterator(&g_000000014B018D70, 8, 324, sub_0000000140386E20);
}
