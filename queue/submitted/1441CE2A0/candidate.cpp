// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>

extern int g_000000014B88EA98;   // 0x000000014B88EA98
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001441CE2A0
void* sub_00000001441CE2A0(void* pArg1)
{
    if (!pArg1)
        return nullptr;
    int nLocal1 = (int)strlen((const char*)pArg1) + 1;
    void* pLocal2 = sub_0000000143AE6080((long long)nLocal1 << 1);
    if (pLocal2 && !MultiByteToWideChar(g_000000014B88EA98, 0, pArg1, nLocal1, pLocal2, nLocal1) && !MultiByteToWideChar(0, 0, pArg1, nLocal1, pLocal2, nLocal1))
    {
        free(pLocal2);
        pLocal2 = nullptr;
    }
    return pLocal2;
}
