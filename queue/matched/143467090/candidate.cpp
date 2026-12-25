// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B079D00;   // 0x000000014B079D00
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
void* sub_0000000143451D60(void*, void*, void*);   // 0x0000000143451D60
char sub_0000000143460C80(int);   // 0x0000000143460C80
bool sub_0000000143466FB0();   // 0x0000000143466FB0
void sub_0000000143467030(void*);   // 0x0000000143467030
void* sub_0000000143495E50(void*, void*, void*, void*);   // 0x0000000143495E50
void* sub_000000014349DCC0(void*, void*);   // 0x000000014349DCC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143467090
void sub_0000000143467090()
{
    int nLocal1 = 0;
    (void)(!g_000000014B079D00 || (_wassert((wchar_t const*)L"gLanguageBreakFactories == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbi.cpp", 0x6D2), 0));
    void* pLocal2 = sub_00000001433D7BB0((void*)40);
    g_000000014B079D00 = pLocal2 ? sub_0000000143495E50(pLocal2, (void*)sub_0000000143467030, nullptr, &nLocal1) : nullptr;
    if (g_000000014B079D00 && sub_0000000143460C80(nLocal1))
    {
        void* pLocal3 = sub_00000001433D7BB0((void*)16);
        void* pLocal4 = pLocal3 ? sub_000000014349DCC0(pLocal3, &nLocal1) : nullptr;
        sub_0000000143451D60(g_000000014B079D00, pLocal4, &nLocal1);
    }
    sub_0000000143434BB0(2, (void*)sub_0000000143466FB0);
}
