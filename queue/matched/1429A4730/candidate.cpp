typedef unsigned int ImGuiID;

struct ImGuiContext
{
    char _unk0x00[0x1AC8];
    ImGuiID ActiveId;                                // +0x1AC8
    ImGuiID ActiveIdIsAlive;                         // +0x1ACC
    char _unk0x1AD0[0x38];
    ImGuiID ActiveIdPreviousFrame;                   // +0x1B08
    bool ActiveIdPreviousFrameIsAlive;               // +0x1B0C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// ImGui::KeepAliveID (Dear ImGui, MIT).
// 0x00000001429A4730
void sub_00000001429A4730(ImGuiID id)
{
    ImGuiContext& g = *GImGui_00000001434F0E50;
    if (g.ActiveId == id)
        g.ActiveIdIsAlive = id;
    if (g.ActiveIdPreviousFrame == id)
        g.ActiveIdPreviousFrameIsAlive = true;
}
