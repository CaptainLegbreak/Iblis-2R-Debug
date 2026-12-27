// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int _bcHideMainWindowEnumThreadWndProc(void*, void*);   // 0x00000001437D0350
extern "C" __declspec(dllimport) void EnumThreadWindows(int, void*, int);
extern "C" __declspec(dllimport) int GetCurrentThreadId();

// 0x00000001437D03B0
void sub_00000001437D03B0()
{
    EnumThreadWindows(GetCurrentThreadId(), (void*)_bcHideMainWindowEnumThreadWndProc, 0);
}
