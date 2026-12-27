// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetDlgItem(void*, int);
extern "C" __declspec(dllimport) void __stdcall SendMessageW(void*, int, void*, int);

void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60

namespace OsProgressDialog { void SetValue(void* pArg1, float value); }

// 0x00000001436F01B0
void OsProgressDialog::SetValue(void* pArg1, float value)
{
    void* progress = GetDlgItem(sub_00000001436FEB60(pArg1), 1000);
    SendMessageW(progress, 0x402, (void*)(unsigned long long)(100.0f * value), 0);
}
