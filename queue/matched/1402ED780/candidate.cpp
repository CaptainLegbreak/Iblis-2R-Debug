// A global array's dynamic initializer (stands for the compiler's ??__E symbol, which match.py cannot mark): the
// compiler's vector constructor iterator, inlined, constructs each of the 324 8-byte elements with sub_0000000142D672E0, then registers the array's destructor sub_0000000145B69670 with atexit.
void sub_0000000142D672E0(void* pObject);   // 0x0000000142D672E0
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000145B69670();   // 0x0000000145B69670
struct Ref_1408607F0;
extern Ref_1408607F0 g_000000014B018D70;   // 0x000000014B018D70

// non-original: the compiler's `vector constructor iterator' (??_H), written out so it inlines here as in ??__E
void VectorConstructorIterator(void* pArray, unsigned long long nSize, unsigned long long nCount, void (*pfnCtor)(void*));   // 0x000000014033B950

// 0x00000001402ED780
void sub_00000001402ED780()
{
    VectorConstructorIterator(&g_000000014B018D70, 8, 324, sub_0000000142D672E0);
    atexit(sub_0000000145B69670);
}
