// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001436BD030
void* sub_00000001436BD030(void* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1)
    {
        int nLocal2 = WideCharToMultiByte(0xFDE9, 0, pArg1, -1, nullptr, 0, nullptr, nullptr);
        if (nLocal2 > 0)
        {
            pLocal1 = sub_0000000143AE6080(nLocal2);
            if (pLocal1 && !WideCharToMultiByte(0xFDE9, 0, pArg1, -1, pLocal1, nLocal2, nullptr, nullptr))
            {
                free(pLocal1);
                return nullptr;
            }
        }
    }
    return pLocal1;
}
