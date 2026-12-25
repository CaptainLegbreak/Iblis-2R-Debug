// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E6EE0_1;

extern Object_1433E6EE0_1* g_000000014B0799F8;   // 0x000000014B0799F8
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_000000014342A450(int);   // 0x000000014342A450
void* sub_000000014342A480(void*, void*);   // 0x000000014342A480
bool sub_000000014342B470();   // 0x000000014342B470
void* sub_000000014342B9E0(void*, int);   // 0x000000014342B9E0
char sub_000000014342BA50(int);   // 0x000000014342BA50
void sub_00000001434818B0(int, void*);   // 0x00000001434818B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014342B490
void sub_000000014342B490(int* pArg1)
{
    (void)(!g_000000014B0799F8 || (_wassert((wchar_t const*)L"RegexStaticSets::gStaticSets == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexst.cpp", 273), 0));
    sub_00000001434818B0(3, (void*)sub_000000014342B470);
    void* pLocal1 = sub_00000001433D7BB0((void*)0x5E0);
    g_000000014B0799F8 = pLocal1 ? (Object_1433E6EE0_1*)sub_000000014342A480(pLocal1, pArg1) : nullptr;
    if (sub_000000014342A450(*pArg1))
    {
        Object_1433E6EE0_1* pLocal2 = g_000000014B0799F8;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_000000014342B9E0(pLocal2, 1);
        else
            pLocal3 = nullptr;
        g_000000014B0799F8 = nullptr;
    }
    if (!g_000000014B0799F8 && sub_000000014342BA50(*pArg1))
        *pArg1 = 7;
}
