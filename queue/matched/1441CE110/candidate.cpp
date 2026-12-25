// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void* sub_00000001441CE2A0(void*);   // 0x00000001441CE2A0
extern "C" __declspec(dllimport) void* CreateFileW(void*, int, int, void*, int, int, void*);

// 0x00000001441CE110
void* sub_00000001441CE110(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, void* pArg7)
{
    void* pLocal1 = (void*)-1;
    void* pLocal2 = sub_00000001441CE2A0(pArg1);
    if (pLocal2)
    {
        pLocal1 = CreateFileW(pLocal2, nArg2, nArg3, pArg4, nArg5, nArg6, pArg7);
        free(pLocal2);
    }
    return pLocal1;
}
