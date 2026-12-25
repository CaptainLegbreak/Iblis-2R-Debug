// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A2A60;
struct Object_1429A2A60_1;
struct Object_1429A2A60_2;
struct Object_1429A2A60_2
{
    char _unk0x00[0x8];
};
struct Object_1429A2A60_1
{
    char _unk0x00[0x38];
    Object_1429A2A60_2 t38;                 // 0x38
};
struct Object_1429A2A60
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    char _unk0x18[0x30];
    Object_1429A2A60_1* p48;                // 0x48
    char _unk0x50[0x10];
    float f60;                              // 0x60
};
struct ImGuiContext
{
    char _unk0x00[0xB0];
    float fB0;                              // 0xB0
    char _unk0xB4[0x186C];
    Object_1429A2A60* p1920;                // 0x1920
    float f1928;                            // 0x1928
    float f192C;                            // 0x192C
    Object_1429A2A60_2 t1930;               // 0x1930
    Object_1429A2A60* p1938;                // 0x1938
    float f1940;                            // 0x1940
    char _unk0x1944[0x13C];
    void* CurrentWindow;                    // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298BB20(void*);   // 0x000000014298BB20
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
bool sub_00000001429C35C0(void*);   // 0x00000001429C35C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A2A60
void sub_00000001429A2A60(Object_1429A2A60* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(pArg1 && sub_00000001429C35C0(pArg1) || (_wassert((wchar_t const*)L"font && font->IsLoaded()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1804), 0));
    (void)(pArg1->f60 > 0.0f || (_wassert((wchar_t const*)L"font->Scale > 0.0f", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1805), 0));
    pLocal1->p1920 = pArg1;
    pLocal1->f192C = sub_00000001429A04D0(1.0f, pLocal1->fB0 * pLocal1->p1920->f14 * pLocal1->p1920->f60);
    pLocal1->f1928 = pLocal1->CurrentWindow ? sub_000000014298BB20(pLocal1->CurrentWindow) : 0.0f;
    Object_1429A2A60_1* pLocal2 = pLocal1->p1920->p48;
    pLocal1->t1930 = pLocal2->t38;
    pLocal1->p1938 = pLocal1->p1920;
    pLocal1->f1940 = pLocal1->f1928;
}
