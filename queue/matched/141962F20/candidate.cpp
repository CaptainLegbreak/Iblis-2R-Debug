// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

extern char g_0000000146004D17[];   // 0x0000000146004D17
extern char g_0000000146004D39[];   // 0x0000000146004D39
void sub_0000000141963E90(void*, int, int, void*, void*);   // 0x0000000141963E90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141962F20
void DebugTrace(char const* pArg1, ...)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"format", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 371), 0));
    if (!pArg1)
        pArg1 = (char const*)g_0000000146004D17;
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    sub_0000000141963E90(g_0000000146004D39, 1, 1, (void*)pArg1, pLocal1);
    va_end(pLocal1);
}
