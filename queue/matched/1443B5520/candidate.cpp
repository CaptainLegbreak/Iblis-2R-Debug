// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000148A2EF20[];   // 0x0000000148A2EF20
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443B5520
void* sub_00000001443B5520(void* pArg1, unsigned char nArg2)
{
    nArg2 || (_wassert(L"p != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_entropy.c", 0x405), 0);
    return memcpy(pArg1, (void**)g_0000000148A2EF20 + (nArg2 - 1), 8);
}
