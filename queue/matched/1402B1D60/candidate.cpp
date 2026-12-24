// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 4 88-byte elements with sub_000000014041C380, then registers the array's destructor sub_0000000145B5DCE0 with atexit.
void sub_000000014041C380(void* pObject);   // 0x000000014041C380
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B5DCE0();   // 0x0000000145B5DCE0
extern char g_0000000149D3B350[352];   // 0x0000000149D3B350

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402B1D60
void sub_00000001402B1D60()
{
    VectorConstructorIterator(g_0000000149D3B350, 88, 4, sub_000000014041C380);
    atexit(sub_0000000145B5DCE0);
}
