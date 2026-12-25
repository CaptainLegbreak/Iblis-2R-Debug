// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

extern char g_0000000146004D86[];   // 0x0000000146004D86
extern char g_0000000146004D87[];   // 0x0000000146004D87
void sub_0000000141963E90(void*, int, int, void*, void*);   // 0x0000000141963E90
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141963280
void sub_0000000141963280(void* pArg1, ...)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"format", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 447), 0));
    if (!pArg1)
        pArg1 = g_0000000146004D86;
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    sub_0000000141963E90(g_0000000146004D87, 0, 0, pArg1, pLocal1);
    va_end(pLocal1);
}
