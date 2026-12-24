// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 14 40-byte elements with sub_00000001416F1570, then registers the array's destructor sub_0000000145B66F70 with atexit.
void sub_00000001416F1570(void* pObject);   // 0x00000001416F1570
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B66F70();   // 0x0000000145B66F70
extern char g_000000014ADC9060[560];   // 0x000000014ADC9060

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402D1320
void sub_00000001402D1320()
{
    VectorConstructorIterator(g_000000014ADC9060, 40, 14, sub_00000001416F1570);
    atexit(sub_0000000145B66F70);
}
