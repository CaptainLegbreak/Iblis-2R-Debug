// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 324 32-byte elements with sub_0000000142D67C80, then registers the array's destructor sub_0000000145B69740 with atexit.
void sub_0000000142D67C80(void* pObject);   // 0x0000000142D67C80
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B69740();   // 0x0000000145B69740
struct Cell_14085FC90;
extern Cell_14085FC90 g_000000014AFCDFF0;   // 0x000000014AFCDFF0

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402EDA80
void sub_00000001402EDA80()
{
    VectorConstructorIterator(&g_000000014AFCDFF0, 32, 324, sub_0000000142D67C80);
    atexit(sub_0000000145B69740);
}
