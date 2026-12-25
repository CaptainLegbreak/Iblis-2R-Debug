// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143449B60;
struct Object_143449B60
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
};

char sub_0000000143442450(int);   // 0x0000000143442450
int sub_0000000143447A40(void*, int);   // 0x0000000143447A40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143449B60
int sub_0000000143449B60(Object_143449B60* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000143442450(*pArg1->p08))
        return 0;
    if (nArg2 < 0 || nArg2 > 255)
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x79F), 0));
        sub_0000000143447A40(pArg1, 0x10300);
        nArg2 = 0;
    }
    if (nArg3 > 0xFFFFFF)
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x7A4), 0));
        sub_0000000143447A40(pArg1, 0x10300);
        nArg3 = 0;
    }
    if (nArg3 < 0)
    {
        if (nArg2 != 255 && nArg2 != 0)
        {
            (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x7AA), 0));
            sub_0000000143447A40(pArg1, 0x10300);
            return -1;
        }
        if ((unsigned int)nArg3 >> 24 != 255)
        {
            (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x7AF), 0));
            sub_0000000143447A40(pArg1, 0x10300);
            return -1;
        }
        nArg2 = 255;
    }
    return nArg2 << 24 | nArg3;
}
