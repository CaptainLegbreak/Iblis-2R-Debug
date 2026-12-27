// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F2D40;
struct Object_1436F2D40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern int g_000000014B085C50;   // 0x000000014B085C50
extern int g_000000014B085C54;   // 0x000000014B085C54
extern "C" __declspec(dllimport) void GetWindowRect(void*, void*);
extern "C" __declspec(dllimport) void SetPhysicalCursorPos(int, int);

// 0x00000001436F2D40
void sub_00000001436F2D40(void* window)
{
    Object_1436F2D40 r;
    GetWindowRect(window, &r);
    g_000000014B085C50 = (r.n08 - r.n00) / 2 + r.n00;
    g_000000014B085C54 = (r.n0C - r.n04) / 2 + r.n04;
    SetPhysicalCursorPos(g_000000014B085C50, g_000000014B085C54);
}
