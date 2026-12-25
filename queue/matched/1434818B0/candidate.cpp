// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434818B0;
struct Object_1434818B0
{
    void* _unk0x00[2];
};

extern char g_000000014B079F30[];   // 0x000000014B079F30
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void sub_0000000143434A50(int, void*);   // 0x0000000143434A50
void sub_0000000143481940();   // 0x0000000143481940
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434818B0
void sub_00000001434818B0(int nArg1, long long nArg2)
{
    nArg1 > -1 && nArg1 < 30 || (_wassert(L"UCLN_I18N_START < type && type < UCLN_I18N_COUNT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\ucln_in.cpp", 53), 0);
    Object_1434818B0 tLocal1;
    sub_0000000143424F60(&tLocal1, 0);
    sub_0000000143434A50(7, (void*)sub_0000000143481940);
    if (nArg1 > -1 && nArg1 < 30)
    {
        ((long long*)g_000000014B079F30)[nArg1] = nArg2;
    }
    sub_0000000143424FD0(&tLocal1);
}
