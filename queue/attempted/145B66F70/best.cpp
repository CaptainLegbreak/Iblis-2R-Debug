// A global array's destructor registered with atexit (stands for the compiler's ??__F symbol, which match.py cannot
// mark): the compiler's vector destructor iterator, inlined, destroys the 14 40-byte elements from last to first
// with sub_00000001416F16A0.
void sub_00000001416F16A0(void* pObject);   // 0x00000001416F16A0
extern char g_000000014ADC9060[560];   // 0x000000014ADC9060

// non-original: the compiler's `vector destructor iterator' (??_I), written out so it inlines here as in ??__F
void VectorDestructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnDtor)(void*));   // 0x000000014033B9D0

// 0x0000000145B66F70
void sub_0000000145B66F70()
{
    VectorDestructorIterator(g_000000014ADC9060, 40, 14, sub_00000001416F16A0);
}
