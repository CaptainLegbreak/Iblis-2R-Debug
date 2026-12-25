// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x138];
    unsigned char an138[1];                 // 0x138
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299B490
unsigned char sub_000000014299B490()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    for (int nLocal2 = 0; nLocal2 < 5; ++nLocal2)
    {
        if (pLocal1->an138[nLocal2])
            return 1;
    }
    return 0;
}
