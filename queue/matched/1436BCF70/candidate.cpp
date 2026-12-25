// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001436BCF70
void* sub_00000001436BCF70(void* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1)
    {
        int nLocal2 = MultiByteToWideChar(0xFDE9, 8, pArg1, -1, nullptr, 0);
        if (nLocal2 > 0)
        {
            pLocal1 = sub_0000000143AE6080((long long)nLocal2 << 1);
            if (pLocal1 && !MultiByteToWideChar(0xFDE9, 0, pArg1, -1, pLocal1, nLocal2))
            {
                free(pLocal1);
                return nullptr;
            }
        }
    }
    return pLocal1;
}
