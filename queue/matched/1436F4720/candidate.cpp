// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagKBDLLHOOKSTRUCT;

extern unsigned char g_000000014B085C82;   // 0x000000014B085C82
extern unsigned char g_000000014B085C83;   // 0x000000014B085C83
extern void* g_000000014B085C88;   // 0x000000014B085C88
int OsLowLevelKeyboardProc(int, void*, tagKBDLLHOOKSTRUCT*);   // 0x00000001436F4620
void* sub_00000001436FAFE0(void*, void*);   // 0x00000001436FAFE0
extern "C" __declspec(dllimport) void* GetModuleHandleW(int);
extern "C" __declspec(dllimport) void* SetWindowsHookExW(int, void*, void*, int);
extern "C" __declspec(dllimport) void UnhookWindowsHookEx(void*);

// 0x00000001436F4720
void UpdateKeyboardHook()
{
    bool enable = g_000000014B085C82 || g_000000014B085C83;
    if (enable)
    {
        if (!g_000000014B085C88)
            g_000000014B085C88 = SetWindowsHookExW(13, (void*)OsLowLevelKeyboardProc, GetModuleHandleW(0), 0);
        return;
    }
    if (g_000000014B085C88)
    {
        void* pLocal2 = nullptr;
        UnhookWindowsHookEx(sub_00000001436FAFE0(&g_000000014B085C88, &pLocal2));
    }
}
