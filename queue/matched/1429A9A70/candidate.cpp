// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1928];
    float f1928;                            // 0x1928
    char _unk0x192C[0x14];
    float f1940;                            // 0x1940
    char _unk0x1944[0x13C];
    void* CurrentWindow;                    // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298BB20(void*);   // 0x000000014298BB20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429A9A70
void sub_00000001429A9A70(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->CurrentWindow = pArg1;
    if (pArg1)
    {
        float fLocal2 = sub_000000014298BB20(pArg1);
        pLocal1->f1940 = fLocal2;
        pLocal1->f1928 = fLocal2;
    }
}
