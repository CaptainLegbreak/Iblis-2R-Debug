// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall LogicalToPhysicalPoint(void*, void*);
extern "C" __declspec(dllimport) int __stdcall SetPhysicalCursorPos(int, int);
struct tagPOINT;
struct tagPOINT
{
    int x;                                  // 0x00
    int y;                                  // 0x04
};

extern void* g_000000014B085C48;   // 0x000000014B085C48

// 0x00000001436F27D0
int ISetCursorPos(tagPOINT* pt)
{
    if (LogicalToPhysicalPoint(g_000000014B085C48, pt))
    {
        return SetPhysicalCursorPos(pt->x, pt->y);
    }
    return 0;
}
