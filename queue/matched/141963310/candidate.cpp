// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

extern char g_0000000146004DB6[];   // 0x0000000146004DB6
extern char g_0000000146004DB7[];   // 0x0000000146004DB7
void sub_0000000141963E90(void*, int, int, void*, void*);   // 0x0000000141963E90
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141963310
void sub_0000000141963310(void* pArg1, void* pArg2, ...)
{
    (void)(pArg2 || (_wassert((const wchar_t*)L"format", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 471), 0));
    if (!pArg2)
        pArg2 = g_0000000146004DB6;
    if (!pArg1)
        pArg1 = g_0000000146004DB7;
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    sub_0000000141963E90(pArg1, 0, 0, pArg2, pLocal1);
    va_end(pLocal1);
}
