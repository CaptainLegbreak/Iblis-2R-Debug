// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 3 3096-byte elements with sub_0000000142D671D0, then registers the array's destructor sub_0000000145B69640 with atexit.
void sub_0000000142D671D0(void* pObject);   // 0x0000000142D671D0
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B69640();   // 0x0000000145B69640
struct FixedVector_14085D660;
extern FixedVector_14085D660 g_000000014B0199C0;   // 0x000000014B0199C0

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402ED740
void sub_00000001402ED740()
{
    VectorConstructorIterator(&g_000000014B0199C0, 3096, 3, sub_0000000142D671D0);
    atexit(sub_0000000145B69640);
}
