// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60
extern "C" __declspec(dllimport) void* GetDlgItem(void*, int);
extern "C" __declspec(dllimport) int GetWindowLongW(void*, int);

namespace OsProgressDialog { bool IsIndeterminate(void* pArg1); }

// 0x00000001436EFD60
bool OsProgressDialog::IsIndeterminate(void* pArg1)
{
    void* progress = GetDlgItem(sub_00000001436FEB60(pArg1), 1000);
    int style = GetWindowLongW(progress, -16);
    return (style & 8) != 0;
}
