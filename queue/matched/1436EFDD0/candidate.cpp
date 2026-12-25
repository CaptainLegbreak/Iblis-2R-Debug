// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60
extern "C" __declspec(dllimport) void* GetDlgItem(void*, int);
extern "C" __declspec(dllimport) void* SendMessageW(void*, int, int, int);

// 0x00000001436EFDD0
float sub_00000001436EFDD0(void* pArg1)
{
    void* pLocal1 = GetDlgItem(sub_00000001436FEB60(pArg1), 1000);
    long long nLocal2 = (long long)SendMessageW(pLocal1, 0x408, 0, 0);
    return (float)nLocal2 / 1e+02f;
}
