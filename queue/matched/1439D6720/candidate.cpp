// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B0E7E98;   // 0x000000014B0E7E98
extern long long g_000000014B0E7EC0;   // 0x000000014B0E7EC0
extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D6720
void sub_00000001439D6720(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg2 < (void*)(*(long long*)&g_000000014B0E7EE0) || !((long long)pArg1 & ~g_000000014B0E7EF0) || (_wassert(L"(size < _memory_span_size) || !((uintptr_t)address & ~_memory_span_mask)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 577), 0);
    !((unsigned long long)pArg2 % (unsigned long long)g_000000014B0E7EC0) || (_wassert(L"!(size % _memory_page_size)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 578), 0);
    do
    {
    } while (false);
    do
    {
    } while (false);
    void* pLocal1 = g_000000014B0E7E98;
    ((void (*)(void*, void*, void*, int))pLocal1)(pArg1, pArg2, pArg3, nArg4);
}
