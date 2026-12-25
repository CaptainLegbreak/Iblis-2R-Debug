// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298EBD0;
struct Object_14298EBD0
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014298EBD0
void* sub_000000014298EBD0()
{
    GImGui_00000001434F0E50 && "No current context. Did you call ImGui::CreateContext() and ImGui::SetCurrentContext() ?" || (_wassert(L"GImGui != 0 && \"No current context. Did you call ImGui::CreateContext() and ImGui::SetCurrentContext() ?\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x8D0), 0);
    return &((Object_14298EBD0*)GImGui_00000001434F0E50)->n1568;
}
