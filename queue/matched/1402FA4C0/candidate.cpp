// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 5 616-byte elements with Object_1407EE900, then registers the array's destructor sub_0000000145B6BF70 with atexit.
void Object_1407EE900(void* pObject);   // 0x0000000142C921E0
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B6BF70();   // 0x0000000145B6BF70
extern char g_000000014B045670[3080];   // 0x000000014B045670

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402FA4C0
void sub_00000001402FA4C0()
{
    VectorConstructorIterator(g_000000014B045670, 616, 5, Object_1407EE900);
    atexit(sub_0000000145B6BF70);
}
