// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 3 four-byte elements with
// sub_0000000141A92C00.
void sub_0000000141A92C00(void* pObject);   // 0x0000000141A92C00
extern int g_000000014AF7AEF0[3];   // 0x000000014AF7AEF0

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402D3F50
void sub_00000001402D3F50()
{
    VectorConstructorIterator(g_000000014AF7AEF0, sizeof(int), 3, sub_0000000141A92C00);
}
