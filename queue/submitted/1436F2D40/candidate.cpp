// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagRECT;
struct tagRECT
{
    int left;                               // 0x00
    int top;                                // 0x04
    int right;                              // 0x08
    int bottom;                             // 0x0C
};

extern int g_000000014B085C50;   // 0x000000014B085C50
extern int g_000000014B085C54;   // 0x000000014B085C54
extern "C" __declspec(dllimport) void GetWindowRect(void*, void*);
extern "C" __declspec(dllimport) void SetPhysicalCursorPos(int, int);

// 0x00000001436F2D40
void sub_00000001436F2D40(void* window)
{
    tagRECT r;
    GetWindowRect(window, &r);
    g_000000014B085C50 = (r.right - r.left) / 2 + r.left;
    g_000000014B085C54 = (r.bottom - r.top) / 2 + r.top;
    SetPhysicalCursorPos(g_000000014B085C50, g_000000014B085C54);
}
