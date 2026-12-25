// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429AF000;
struct Object_1429AF000
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct ImGuiContext
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x20];
    int an3C[1];                            // 0x3C
    char _unk0x40[0x68];
    Object_1429AF000* pA8;                  // 0xA8
    char _unk0xB0[0x1B];
    unsigned char nCB;                      // 0xCB
    char _unk0xCC[0x149C];
    float f1568;                            // 0x1568
    char _unk0x156C[0x10];
    float f157C;                            // 0x157C
    float f1580;                            // 0x1580
    char _unk0x1584[0x8];
    int n158C;                              // 0x158C
    char _unk0x1590[0x88];
    float f1618;                            // 0x1618
    float f161C;                            // 0x161C
    char _unk0x1620[0x3E8];
    int n1A08;                              // 0x1A08
    int n1A0C;                              // 0x1A0C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C2320(void*, int);   // 0x00000001429C2320
bool sub_00000001429C35C0(void*);   // 0x00000001429C35C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AF000
void sub_00000001429AF000()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (0 != 1)
    {
    }
    else
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A4B), 0));
    (void)(pLocal1->n00 || (_wassert((wchar_t const*)L"g.Initialized", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A4F), 0));
    (void)((pLocal1->f18 > 0.0f || pLocal1->n1A08 == 0) && "Need a positive DeltaTime!" || (_wassert((wchar_t const*)L"(g.IO.DeltaTime > 0.0f || g.FrameCount == 0) && \"Need a positive DeltaTime!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A50), 0));
    (void)((pLocal1->n1A08 == 0 || pLocal1->n1A0C == pLocal1->n1A08) && "Forgot to call Render() or EndFrame() at the end of the previous frame?" || (_wassert((wchar_t const*)L"(g.FrameCount == 0 || g.FrameCountEnded == g.FrameCount) && \"Forgot to call Render() or EndFrame() at the end of the previous frame?\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A51), 0));
    (void)(pLocal1->f10 >= 0.0f && pLocal1->f14 >= 0.0f && "Invalid DisplaySize value!" || (_wassert((wchar_t const*)L"g.IO.DisplaySize.x >= 0.0f && g.IO.DisplaySize.y >= 0.0f && \"Invalid DisplaySize value!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A52), 0));
    (void)(pLocal1->pA8->n40 > 0 && "Font Atlas not built. Did you call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8() ?" || (_wassert((wchar_t const*)L"g.IO.Fonts->Fonts.Size > 0 && \"Font Atlas not built. Did you call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8() ?\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A53), 0));
    void* pLocal2 = &pLocal1->pA8->n40;
    (void)(sub_00000001429C35C0(*(void**)sub_00000001429C2320(pLocal2, 0)) && "Font Atlas not built. Did you call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8() ?" || (_wassert((wchar_t const*)L"g.IO.Fonts->Fonts[0]->IsLoaded() && \"Font Atlas not built. Did you call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8() ?\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A54), 0));
    (void)(pLocal1->f1618 > 0.0f && "Invalid style setting!" || (_wassert((wchar_t const*)L"g.Style.CurveTessellationTol > 0.0f && \"Invalid style setting!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A55), 0));
    (void)(pLocal1->f161C > 0.0f && "Invalid style setting!" || (_wassert((wchar_t const*)L"g.Style.CircleSegmentMaxError > 0.0f && \"Invalid style setting!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A56), 0));
    (void)(pLocal1->f1568 >= 0.0f && 1.0f >= pLocal1->f1568 && "Invalid style setting. Alpha cannot be negative (allows us to avoid a few clamps in color computations)!" || (_wassert((wchar_t const*)L"g.Style.Alpha >= 0.0f && g.Style.Alpha <= 1.0f && \"Invalid style setting. Alpha cannot be negative (allows us to avoid a few clamps in color computations)!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A57), 0));
    (void)(pLocal1->f157C >= 1.0f && pLocal1->f1580 >= 1.0f && "Invalid style setting." || (_wassert((wchar_t const*)L"g.Style.WindowMinSize.x >= 1.0f && g.Style.WindowMinSize.y >= 1.0f && \"Invalid style setting.\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A58), 0));
    (void)(pLocal1->n158C == -1 || pLocal1->n158C == 0 || pLocal1->n158C == 1 || (_wassert((wchar_t const*)L"g.Style.WindowMenuButtonPosition == ImGuiDir_None || g.Style.WindowMenuButtonPosition == ImGuiDir_Left || g.Style.WindowMenuButtonPosition == ImGuiDir_Right", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A59), 0));
    for (int nLocal3 = 0; nLocal3 < 22; ++nLocal3)
    {
        (void)(pLocal1->an3C[nLocal3] >= -1 && pLocal1->an3C[nLocal3] < 512 && "io.KeyMap[] contains an out of bound value (need to be 0..512, or -1 for unmapped key)" || (_wassert((wchar_t const*)L"g.IO.KeyMap[n] >= -1 && g.IO.KeyMap[n] < ((int)(sizeof(g.IO.KeysDown) / sizeof(*(g.IO.KeysDown)))) && \"io.KeyMap[] contains an out of bound value (need to be 0..512, or -1 for unmapped key)\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A5B), 0));
    }
    (void)(!(pLocal1->n08 & 1) || pLocal1->an3C[12] != -1 && "ImGuiKey_Space is not mapped, required for keyboard navigation." || (_wassert((wchar_t const*)L"g.IO.KeyMap[ImGuiKey_Space] != -1 && \"ImGuiKey_Space is not mapped, required for keyboard navigation.\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A5F), 0));
    if (pLocal1->nCB && !(pLocal1->n0C & 2))
        pLocal1->nCB = 0;
}
