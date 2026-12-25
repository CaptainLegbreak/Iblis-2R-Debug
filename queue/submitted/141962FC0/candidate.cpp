// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

extern char g_0000000146004D3A[];   // 0x0000000146004D3A
extern char g_0000000146004D3B[];   // 0x0000000146004D3B
void sub_0000000141963E90(void*, int, int, void*, void*);   // 0x0000000141963E90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141962FC0
void LOGMANAGER_LogWritePrefixedLine(char const* pArg1, char const* pArg2, ...)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"format", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 395), 0));
    if (!pArg2)
        pArg2 = (char const*)g_0000000146004D3A;
    if (!pArg1)
        pArg1 = (char const*)g_0000000146004D3B;
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    sub_0000000141963E90((void*)pArg1, 1, 1, (void*)pArg2, pLocal1);
    va_end(pLocal1);
}
