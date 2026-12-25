// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B079D18;   // 0x000000014B079D18
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
int sub_000000014346C890(void*);   // 0x000000014346C890
bool sub_000000014346C8F0(void*, void*);   // 0x000000014346C8F0
bool sub_000000014346CDA0();   // 0x000000014346CDA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
unsigned long long sub_0000000145343720(void*, void*, void*, void*);   // 0x0000000145343720
// iblis: differs eight bytes of the result are used here

// 0x000000014346CDF0
void sub_000000014346CDF0(void* pArg1)
{
    (void)(!g_000000014B079D18 || (_wassert((wchar_t const*)L"cache == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uresbund.cpp", 273), 0));
    g_000000014B079D18 = (void*)sub_0000000145343720((void*)sub_000000014346C890, (void*)sub_000000014346C8F0, nullptr, pArg1);
    sub_0000000143434BB0(21, (void*)sub_000000014346CDA0);
}
