// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149C75548[];   // 0x0000000149C75548
extern char g_0000000149C75578[];   // 0x0000000149C75578
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BA9EA0
int sub_0000000143BA9EA0(int nArg1, int nArg2, int nArg3)
{
    if (nArg2 < 0)
    {
        nArg1 <<= -nArg2;
    }
    else
    {
        nArg1 >>= nArg2;
    }
    nArg1 >= 0 && nArg1 < 256 || (_wassert(L"v >= 0 && v < 256", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x13B7), 0);
    nArg1 >>= 8 - nArg3;
    nArg3 >= 0 && nArg3 <= 8 || (_wassert(L"bits >= 0 && bits <= 8", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x13B9), 0);
    return nArg1 * ((int*)g_0000000149C75548)[nArg3] >> ((int*)g_0000000149C75578)[nArg3];
}
