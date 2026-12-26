// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437D4080
int sub_00000001437D4080(unsigned int nArg1)
{
    int nLocal1 = 0;
    for (;;)
    {
        nArg1 || (_wassert(L"value != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\f2s.cpp", 72), 0);
        unsigned int nLocal2 = nArg1 / 5;
        int nLocal3 = nArg1 % 5;
        if (nLocal3)
        {
            break;
        }
        nArg1 = nLocal2;
        ++nLocal1;
    }
    return nLocal1;
}
