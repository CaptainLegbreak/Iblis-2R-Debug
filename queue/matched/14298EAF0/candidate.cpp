// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298EB60(void*);   // 0x000000014298EB60
void sub_00000001429A2CD0(void*);   // 0x00000001429A2CD0
void sub_00000001429BEDB0(void*);   // 0x00000001429BEDB0

// 0x000000014298EAF0
void sub_000000014298EAF0(ImGuiContext* pArg1)
{
    if (!pArg1)
        pArg1 = GImGui_00000001434F0E50;
    sub_00000001429A2CD0(pArg1);
    if (GImGui_00000001434F0E50 == pArg1)
        sub_000000014298EB60(nullptr);
    sub_00000001429BEDB0(pArg1);
}
