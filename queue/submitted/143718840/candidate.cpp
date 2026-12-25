// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149AE7C60[];   // 0x0000000149AE7C60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143718840
void* sub_0000000143718840(void* pArg1, unsigned long long nArg2)
{
    !(nArg2 & nArg2 - 1) && g_0000000149AE7C60 || (_wassert(L"0 == (align & (align - 1)) && \"must align to a power of two\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 470), 0);
    return (void*)((long long)((char*)pArg1 + nArg2 + -1) & ~(nArg2 - 1));
}
