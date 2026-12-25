// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) int GetWindowLongW(void*, int);

// 0x00000001436EDAA0
bool sub_00000001436EDAA0(void* pArg1)
{
    int nLocal1 = GetWindowLongW(sub_0000000140340ED0(pArg1), -16);
    return (nLocal1 & 0x40000) != 0;
}
