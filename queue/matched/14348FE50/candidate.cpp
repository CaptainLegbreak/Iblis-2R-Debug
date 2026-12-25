// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348FD70;

extern void* g_000000014B07A058;   // 0x000000014B07A058
extern void* g_000000014B07A060;   // 0x000000014B07A060
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
void* sub_000000014345D370(void*, void*, void*, void*, void*, void*);   // 0x000000014345D370
char sub_000000014348E250(int);   // 0x000000014348E250
bool sub_000000014348FD10();   // 0x000000014348FD10
bool sub_000000014348FD70(void*, void*, void*, Object_14348FD70*);   // 0x000000014348FD70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145348750(void*);   // 0x0000000145348750

// 0x000000014348FE50
void sub_000000014348FE50(void* pArg1)
{
    (void)(!g_000000014B07A058 || (_wassert((wchar_t const*)L"uCharNamesData == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\unames.cpp", 196), 0));
    (void)(!g_000000014B07A060 || (_wassert((wchar_t const*)L"uCharNames == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\unames.cpp", 197), 0));
    g_000000014B07A058 = sub_000000014345D370(nullptr, (void*)"icu", (void*)"unames", (void*)sub_000000014348FD70, nullptr, pArg1);
    if (sub_000000014348E250(*(int*)pArg1))
        g_000000014B07A058 = nullptr;
    else
        g_000000014B07A060 = sub_0000000145348750(g_000000014B07A058);
    sub_0000000143434BB0(12, (void*)sub_000000014348FD10);
}
