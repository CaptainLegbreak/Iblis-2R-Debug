// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    void* p1BF8;                            // 0x1BF8
    char _unk0x1C00[0x50];
    bool b1C50;                             // 0x1C50
    unsigned char n1C51;                    // 0x1C51
    char _unk0x1C52[0x17];
    unsigned char n1C69;                    // 0x1C69
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429ADD10
int sub_00000001429ADD10()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->b1C50 = pLocal1->n1C69 || pLocal1->n1C51 || 0;
    if (pLocal1->b1C50 && !pLocal1->p1BF8)
    {
        _wassert((const wchar_t*)L"g.NavWindow != 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2088);
        return 0;
    }
}
