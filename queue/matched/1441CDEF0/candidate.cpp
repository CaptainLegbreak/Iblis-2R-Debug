// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern int g_000000014B88EA98;   // 0x000000014B88EA98
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001441CDEF0
void* sub_00000001441CDEF0(void* pArg1)
{
    void* pLocal1 = (void*)(long long)MultiByteToWideChar(g_000000014B88EA98, 0, pArg1, -1, nullptr, 0);
    if (!pLocal1)
        pLocal1 = (void*)strlen((const char*)pArg1);
    return pLocal1;
}
