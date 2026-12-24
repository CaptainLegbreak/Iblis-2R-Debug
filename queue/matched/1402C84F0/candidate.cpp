// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 13 288-byte elements with sub_0000000141490140, then registers the array's destructor sub_0000000145B63DD0 with atexit.
void sub_0000000141490140(void* pObject);   // 0x0000000141490140
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B63DD0();   // 0x0000000145B63DD0
extern char g_000000014AAD64F0[3744];   // 0x000000014AAD64F0

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402C84F0
void sub_00000001402C84F0()
{
    VectorConstructorIterator(g_000000014AAD64F0, 288, 13, sub_0000000141490140);
    atexit(sub_0000000145B63DD0);
}
