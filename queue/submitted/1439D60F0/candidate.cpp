// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(int, void*, int, int);
struct Object_1439D60F0;
struct Object_1439D60F0
{
    unsigned long long n00;             // 0x00
};

extern unsigned long long g_000000014B0E7ED8;   // 0x000000014B0E7ED8
extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D60F0
void* sub_00000001439D60F0(unsigned long long nArg1, Object_1439D60F0* pArg2)
{
    void* pLocal2 = nArg1 >= (unsigned long long)(*(long long*)&g_000000014B0E7EE0) && (unsigned long long)(*(long long*)&g_000000014B0E7EE0) > g_000000014B0E7ED8 ? (void*)(*(long long*)&g_000000014B0E7EE0) : 0;
    void* pLocal1 = VirtualAlloc(0, (void*)(nArg1 + (long long)pLocal2), 0x3000, 4);
    if (!pLocal1)
    {
        "Failed to map virtual memory block" && false || (_wassert(L"\"Failed to map virtual memory block\" && 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x708), 0);
        return 0;
    }
    if (pLocal2)
    {
        unsigned long long nLocal3 = (unsigned long long)((char*)pLocal2 - ((long long)pLocal1 & ~g_000000014B0E7EF0));
        pLocal1 = (char*)pLocal1 + nLocal3;
        nLocal3 <= (unsigned long long)(*(long long*)&g_000000014B0E7EE0) || (_wassert(L"final_padding <= _memory_span_size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x755), 0);
        !(nLocal3 & 5) || (_wassert(L"!(final_padding & 5)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x756), 0);
        !((long long)pLocal1 & ~g_000000014B0E7EF0) || (_wassert(L"!((uintptr_t)ptr & ~_memory_span_mask)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x757), 0);
        pArg2->n00 = nLocal3 >> 3;
        pArg2->n00 < 0x10000 || (_wassert(L"*offset < 65536", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x759), 0);
    }
    return pLocal1;
}
