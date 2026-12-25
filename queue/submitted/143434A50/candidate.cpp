// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B079B00[];   // 0x000000014B079B00
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143434A50
void sub_0000000143434A50(int nArg1, long long nArg2)
{
    nArg1 > -1 && nArg1 < 8 || (_wassert(L"UCLN_START < type && type < UCLN_COMMON", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ucln_cmn.cpp", 87), 0);
    if (nArg1 > -1 && nArg1 < 8)
    {
        ((long long*)g_000000014B079B00)[nArg1] = nArg2;
    }
}
