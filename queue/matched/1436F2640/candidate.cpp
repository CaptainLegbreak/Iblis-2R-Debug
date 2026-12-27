// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagRECT;
struct tagRECT
{
    int left;                               // 0x00
    int top;                                // 0x04
    int right;                              // 0x08
    int bottom;                             // 0x0C
};

extern "C" __declspec(dllimport) int AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) void SetRectEmpty(void*);

// 0x00000001436F2640
int sub_00000001436F2640(tagRECT* prc, int dwStyle, int fMenu, int dwExStyle)
{
    tagRECT rc;
    SetRectEmpty(&rc);
    int fRc = AdjustWindowRectEx(&rc, dwStyle, fMenu, dwExStyle);
    if (fRc != 0)
    {
        prc->left -= rc.left;
        prc->top -= rc.top;
        prc->right -= rc.right;
        prc->bottom -= rc.bottom;
    }
    return fRc;
}
