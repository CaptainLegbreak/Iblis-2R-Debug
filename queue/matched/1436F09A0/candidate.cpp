// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ClassMap;
struct tagPOINT;
struct tagPOINT
{
    int x;                                  // 0x00
    int y;                                  // 0x04
};

extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
void ISetCursorPos(void*);   // 0x00000001436F27D0
// iblis: differs the types here are placeholders, and the code is the same
void SaveMouse(void*, void*);   // 0x00000001436F2820
// iblis: differs this caller does not show the class behind the pointer
extern "C" __declspec(dllimport) void ClientToScreen(void*, void*);

// 0x00000001436F09A0
void sub_00000001436F09A0(void* pos)
{
    ClassMap* hWnd = g_000000014B085C30;
    tagPOINT pt;
    pt.x = (int)pos;
    pt.y = *(int*)((char*)&pos + 4);
    SaveMouse(hWnd, &pt);
    ClientToScreen(hWnd, &pt);
    ISetCursorPos(&pt);
}
