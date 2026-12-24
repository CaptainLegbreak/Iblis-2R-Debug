// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 250 32-byte elements with sub_00000001405572E0, then registers the array's destructor sub_0000000145B5F660 with atexit.
void sub_00000001405572E0(void* pObject);   // 0x00000001405572E0
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B5F660();   // 0x0000000145B5F660
extern char g_0000000149DCA460[8000];   // 0x0000000149DCA460

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402B9940
void sub_00000001402B9940()
{
    VectorConstructorIterator(g_0000000149DCA460, 32, 250, sub_00000001405572E0);
    atexit(sub_0000000145B5F660);
}
