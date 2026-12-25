// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int sub_0000000141A89B40(void*, void*, void*, void*, void*);   // 0x0000000141A89B40
extern "C" __declspec(dllimport) void OutputDebugStringA(void*);

// 0x0000000142E58530
void sub_0000000142E58530(void* pArg1, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    int nLocal2 = 0x800;
    char szLocal3[2048];
    int nLocal4 = sub_0000000141A89B40(szLocal3, (void*)0x800, (void*)-1, pArg1, pLocal1);
    if (nLocal4 < 0 || nLocal4 > 0x7FF)
        nLocal4 = 0x7FF;
    szLocal3[0x7FF] = 0;
    OutputDebugStringA(szLocal3);
    va_end(pLocal1);
}
