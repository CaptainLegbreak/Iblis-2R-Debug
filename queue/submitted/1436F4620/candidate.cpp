// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagKBDLLHOOKSTRUCT;
struct tagKBDLLHOOKSTRUCT
{
    int vkCode;                             // 0x00
    char _unk0x04[0x4];
    int flags;                              // 0x08
};

extern unsigned char g_000000014B085C82;   // 0x000000014B085C82
extern unsigned char g_000000014B085C83;   // 0x000000014B085C83
extern void* g_000000014B085C88;   // 0x000000014B085C88
extern "C" __declspec(dllimport) int CallNextHookEx(void*, int, void*, void*);
extern "C" __declspec(dllimport) unsigned short GetAsyncKeyState(int);

// 0x00000001436F4620
int OsLowLevelKeyboardProc(int nCode, void* wParam, tagKBDLLHOOKSTRUCT* lParam)
{
    tagKBDLLHOOKSTRUCT* p = lParam;
    if (nCode == 0)
    {
        int bControlKeyDown = (short)GetAsyncKeyState(17);
        if ((g_000000014B085C82 || g_000000014B085C83) && (p->vkCode == 91 || p->vkCode == 92))
            return 1;
        if (g_000000014B085C82)
        {
            if (p->vkCode == 27 && bControlKeyDown != 0)
                return 1;
            if (p->vkCode == 9 && p->flags & 0x20)
                return 1;
            if (p->vkCode == 27 && p->flags & 0x20)
                return 1;
        }
    }
    return CallNextHookEx(g_000000014B085C88, nCode, wParam, lParam);
}
