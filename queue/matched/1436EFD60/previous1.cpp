// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60
extern "C" __declspec(dllimport) void* GetDlgItem(void*, int);
extern "C" __declspec(dllimport) int GetWindowLongW(void*, int);

// 0x00000001436EFD60
bool sub_00000001436EFD60(void* pArg1)
{
    void* pLocal1 = GetDlgItem(sub_00000001436FEB60(pArg1), 1000);
    int nLocal2 = GetWindowLongW(pLocal1, -16);
    return (nLocal2 & 8) != 0;
}
