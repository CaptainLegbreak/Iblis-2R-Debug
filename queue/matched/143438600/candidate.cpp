// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern void* g_000000014B079B70;   // 0x000000014B079B70
extern void* g_000000014B079B78;   // 0x000000014B079B78
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
void* sub_00000001434380B0(void*, void*, void*);   // 0x00000001434380B0
unsigned char sub_0000000143438540();   // 0x0000000143438540
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143438600
void sub_0000000143438600(void* pArg1, void* pArg2)
{
    if (!strcmp((const char*)pArg1, "nfkc"))
        g_000000014B079B70 = sub_00000001434380B0(nullptr, (void*)"nfkc", pArg2);
    else if (!strcmp((const char*)pArg1, "nfkc_cf"))
        g_000000014B079B78 = sub_00000001434380B0(nullptr, (void*)"nfkc_cf", pArg2);
    else
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\loadednormalizer2impl.cpp", 148), 0));
    sub_0000000143434BB0(9, (void*)sub_0000000143438540);
}
