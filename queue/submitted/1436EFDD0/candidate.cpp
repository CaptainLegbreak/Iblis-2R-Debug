// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60
extern "C" __declspec(dllimport) void* GetDlgItem(void*, int);
extern "C" __declspec(dllimport) void* SendMessageW(void*, int, int, int);

namespace OsProgressDialog { float Value(void* pArg1); }

// 0x00000001436EFDD0
float OsProgressDialog::Value(void* pArg1)
{
    void* progress = GetDlgItem(sub_00000001436FEB60(pArg1), 1000);
    long long value = (long long)SendMessageW(progress, 0x408, 0, 0);
    return (float)value / 1e+02f;
}
