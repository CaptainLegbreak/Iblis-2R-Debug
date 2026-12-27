// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ClassMap;
struct Object_1436F09A0;
struct Object_1436F09A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
void sub_00000001436F27D0(void*);   // 0x00000001436F27D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001436F2820(void*, void*);   // 0x00000001436F2820
// iblis: differs this caller does not show the class behind the pointer
extern "C" __declspec(dllimport) void ClientToScreen(void*, void*);

// 0x00000001436F09A0
void sub_00000001436F09A0(void* pos)
{
    ClassMap* hWnd = g_000000014B085C30;
    Object_1436F09A0 pt;
    pt.n00 = (int)pos;
    pt.n04 = *(int*)((char*)&pos + 4);
    sub_00000001436F2820(hWnd, &pt);
    ClientToScreen(hWnd, &pt);
    sub_00000001436F27D0(&pt);
}
