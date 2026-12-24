// iblis: std:c++17
struct ImGuiContext
{
    char _unk0x00[0x3BC];
    int MetricsActiveAllocations;                    // +0x3BC (IO.MetricsActiveAllocations)
};

typedef void (*ImGuiMemFreeFunc)(void* ptr, void* user_data);

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
extern ImGuiMemFreeFunc g_0000000149A4C8A0;   // 0x0000000149A4C8A0
extern void* GImAllocatorUserData_00000001434F0E60;   // 0x000000014AFB86A0

// ImGui::MemFree (Dear ImGui, MIT): GImAllocatorFreeFunc and GImAllocatorUserData.
// 0x000000014299C340
void sub_000000014299C340(void* ptr)
{
    if (ptr)
        if (ImGuiContext* ctx = GImGui_00000001434F0E50)
            ctx->MetricsActiveAllocations--;
    return (*g_0000000149A4C8A0)(ptr, GImAllocatorUserData_00000001434F0E60);
}
