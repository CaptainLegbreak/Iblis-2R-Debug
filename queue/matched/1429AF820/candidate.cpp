// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x37C];
    unsigned char n3A4;                     // 0x3A4
    char _unk0x3A5[0x2C6B];
    unsigned char n3010;                    // 0x3010
    char _unk0x3011[0x3];
    float f3014;                            // 0x3014
    char _unk0x3018[0x20];
    unsigned char n3038;                    // 0x3038
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014299B940(void*);   // 0x000000014299B940
float sub_000000014299BEC0(void*);   // 0x000000014299BEC0
bool sub_00000001429C6D70(void*);   // 0x00000001429C6D70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AF820
void sub_00000001429AF820()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (!pLocal1->n3010)
    {
        (void)(sub_00000001429C6D70(&pLocal1->n3038) || (_wassert((wchar_t const*)L"g.SettingsWindows.empty()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x25B1), 0));
        if (pLocal1->p20)
            sub_000000014299B940(pLocal1->p20);
        pLocal1->n3010 = 1;
    }
    if (pLocal1->f3014 > 0.0f)
    {
        pLocal1->f3014 -= pLocal1->f18;
        if (0.0f >= pLocal1->f3014)
        {
            if (pLocal1->p20)
                sub_000000014299BEC0(pLocal1->p20);
            else
                pLocal1->n3A4 = 1;
            pLocal1->f3014 = 0.0f;
        }
    }
}
