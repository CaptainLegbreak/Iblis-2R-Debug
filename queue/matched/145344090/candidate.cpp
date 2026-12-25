// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145344090;
struct Object_145344090
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145344710(void*, void*);   // 0x0000000145344710

// 0x0000000145344090
void* sub_0000000145344090(void* pArg1, Object_145344090* pArg2)
{
    pArg1 || (_wassert(L"hash != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 801), 0);
    pArg2 || (_wassert(L"e != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uhash.c", 802), 0);
    if (pArg2->n00 >= 0)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000145344710(pArg1, pLocal1);
        return pLocal2;
    }
    return 0;
}
