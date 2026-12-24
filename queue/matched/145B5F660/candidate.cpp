// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 250 32-byte elements from last to first
// with sub_000000014055D800.
void sub_000000014055D800(void* pObject);   // 0x000000014055D800
extern char g_0000000149DCA460[8000];   // 0x0000000149DCA460

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B5F660
void sub_0000000145B5F660()
{
    VectorDestructorIterator(g_0000000149DCA460, 32, 250, sub_000000014055D800);
}
