// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x2FE0];
    unsigned char n2FE0;                    // 0x2FE0
    char _unk0x2FE1[0x7];
    void* p2FE8;                            // 0x2FE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298E7D0(void*, int);   // 0x000000014298E7D0
void sub_00000001429C6680(void*);   // 0x00000001429C6680
extern "C" __declspec(dllimport) void CloseClipboard();
extern "C" __declspec(dllimport) void* GetClipboardData(int);
extern "C" __declspec(dllimport) void* GlobalLock(void*);
extern "C" __declspec(dllimport) void GlobalUnlock(void*);
extern "C" __declspec(dllimport) int OpenClipboard(int);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001429AABA0
void* sub_00000001429AABA0(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    sub_00000001429C6680(&pLocal1->n2FE0);
    if (!OpenClipboard(0))
        return nullptr;
    void* pLocal2 = GetClipboardData(13);
    if (!pLocal2)
    {
        CloseClipboard();
        return nullptr;
    }
    void* pLocal3 = GlobalLock(pLocal2);
    if (pLocal3)
    {
        int nLocal4 = WideCharToMultiByte(0xFDE9, 0, pLocal3, -1, nullptr, 0, nullptr, nullptr);
        void* pLocal5 = &pLocal1->n2FE0;
        sub_000000014298E7D0(pLocal5, nLocal4);
        WideCharToMultiByte(0xFDE9, 0, pLocal3, -1, pLocal1->p2FE8, nLocal4, nullptr, nullptr);
    }
    GlobalUnlock(pLocal2);
    CloseClipboard();
    return pLocal1->p2FE8;
}
