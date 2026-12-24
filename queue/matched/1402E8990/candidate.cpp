// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 2 four-byte elements with
// sub_00000001428AED90.
void sub_00000001428AED90(void* pObject);   // 0x00000001428AED90
extern int g_000000014AFB7508[2];   // 0x000000014AFB7508

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402E8990
void sub_00000001402E8990()
{
    VectorConstructorIterator(g_000000014AFB7508, sizeof(int), 2, sub_00000001428AED90);
}
