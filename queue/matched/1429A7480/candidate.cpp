// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    char _unk0x1C[0x78];
    float f94;                              // 0x94
    float f98;                              // 0x98
    char _unk0x9C[0x2B0];
    float af34C[1];                         // 0x34C
    char _unk0x350[0x1158];
    float af14A8[1];                        // 0x14A8
    char _unk0x14AC[0x50];
    float af14FC[1];                        // 0x14FC
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429A7970(float, float, float, float);   // 0x00000001429A7970

// 0x00000001429A7480
float sub_00000001429A7480(int nArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (nArg2 == 0)
        return pLocal1->af34C[nArg1];
    float fLocal2 = pLocal1->af14A8[nArg1];
    if (0.0f > fLocal2 && nArg2 == 2)
        return pLocal1->af14FC[nArg1] >= 0.0f ? 1.0f : 0.0f;
    if (0.0f > fLocal2)
        return 0.0f;
    if (nArg2 == 1)
        return fLocal2 == 0.0f ? 1.0f : 0.0f;
    if (nArg2 == 3)
        return (float)sub_00000001429A7970(fLocal2 - pLocal1->f18, fLocal2, pLocal1->f94 * 0.72f, pLocal1->f98 * 0.8f);
    if (nArg2 == 4)
        return (float)sub_00000001429A7970(fLocal2 - pLocal1->f18, fLocal2, pLocal1->f94 * 1.25f, pLocal1->f98 * 2.0f);
    if (nArg2 == 5)
        return (float)sub_00000001429A7970(fLocal2 - pLocal1->f18, fLocal2, pLocal1->f94 * 0.72f, pLocal1->f98 * 0.3f);
    return 0.0f;
}
