// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17


extern char g_000000014B0E7E90[];   // 0x000000014B0E7E90
extern long long g_000000014B0E7EC0;   // 0x000000014B0E7EC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D66B0
void sub_00000001439D66B0(void* pArg1, void* pArg2)
{
    !((unsigned long long)pArg1 % (unsigned long long)g_000000014B0E7EC0) || (_wassert(L"!(size % _memory_page_size)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 568), 0);
    do
    {
    } while (false);
    do
    {
    } while (false);
    ((void (*)(void*, void*))((void*)(*(long long*)g_000000014B0E7E90)))(pArg1, pArg2);
}
