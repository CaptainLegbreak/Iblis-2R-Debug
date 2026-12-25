// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B07A128;   // 0x000000014B07A128
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
void* sub_0000000143479FE0(void*, void*);   // 0x0000000143479FE0
void* sub_000000014347A490(void*, int);   // 0x000000014347A490
void* sub_000000014347AAA0(void*, void*);   // 0x000000014347AAA0
char sub_00000001434AAD70(int);   // 0x00000001434AAD70
bool sub_00000001434AB4D0();   // 0x00000001434AB4D0
void sub_00000001434CBF00(void*);   // 0x00000001434CBF00
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434AB530
void sub_00000001434AB530(int* pArg1)
{
    (void)(!g_000000014B07A128 || (_wassert((wchar_t const*)L"LocaleUtility_cache == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\locutil.cpp", 49), 0));
    sub_0000000143434BB0(3, (void*)sub_00000001434AB4D0);
    void* pLocal1 = sub_00000001433D7BB0((void*)88);
    g_000000014B07A128 = pLocal1 ? sub_0000000143479FE0(pLocal1, pArg1) : nullptr;
    if (sub_00000001434AAD70(*pArg1))
    {
        void* pLocal2 = g_000000014B07A128;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_000000014347A490(pLocal2, 1);
        else
            pLocal3 = nullptr;
        g_000000014B07A128 = nullptr;
        return;
    }
    if (!g_000000014B07A128)
    {
        *pArg1 = 7;
        return;
    }
    sub_000000014347AAA0(g_000000014B07A128, (void*)sub_00000001434CBF00);
}
