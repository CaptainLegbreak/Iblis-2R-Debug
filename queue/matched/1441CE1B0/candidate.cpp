// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001441CE1B0
void* sub_00000001441CE1B0(void* pArg1)
{
    if (!pArg1)
        return nullptr;
    int nLocal1 = WideCharToMultiByte(0xFDE9, 0, pArg1, -1, nullptr, 0, nullptr, nullptr);
    if (nLocal1 == 0)
        return nullptr;
    ++nLocal1;
    void* pLocal2 = sub_0000000143AE6080(nLocal1);
    if (!pLocal2)
        return nullptr;
    if (!WideCharToMultiByte(0xFDE9, 0, pArg1, -1, pLocal2, nLocal1, nullptr, nullptr))
    {
        free(pLocal2);
        pLocal2 = nullptr;
    }
    return pLocal2;
}
