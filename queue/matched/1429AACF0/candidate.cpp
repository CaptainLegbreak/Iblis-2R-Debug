// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void CloseClipboard();
extern "C" __declspec(dllimport) void EmptyClipboard();
extern "C" __declspec(dllimport) void* GlobalAlloc(int, void*);
extern "C" __declspec(dllimport) void GlobalFree(void*);
extern "C" __declspec(dllimport) void* GlobalLock(void*);
extern "C" __declspec(dllimport) void GlobalUnlock(void*);
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int OpenClipboard(int);
extern "C" __declspec(dllimport) void* SetClipboardData(int, void*);

// 0x00000001429AACF0
void sub_00000001429AACF0(void* pArg1, void* pArg2)
{
    if (!OpenClipboard(0))
        return;
    int nLocal1 = MultiByteToWideChar(0xFDE9, 0, pArg2, -1, nullptr, 0);
    void* pLocal2 = GlobalAlloc(2, (void*)((long long)nLocal1 << 1));
    if (!pLocal2)
    {
        CloseClipboard();
        return;
    }
    void* pLocal3 = GlobalLock(pLocal2);
    MultiByteToWideChar(0xFDE9, 0, pArg2, -1, pLocal3, nLocal1);
    GlobalUnlock(pLocal2);
    EmptyClipboard();
    if (!SetClipboardData(13, pLocal2))
        GlobalFree(pLocal2);
    CloseClipboard();
}
