// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429969A0;
struct Object_1429969A0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0xBC];
    float fD0;                              // 0xD0
    char _unk0xD4[0x34];
    float f108;                             // 0x108
    float f10C;                             // 0x10C
};
struct ImGuiContext
{
    char _unk0x00[0x15C8];
    float f15C8;                            // 0x15C8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298C300();   // 0x000000014298C300

// 0x00000001429969A0
void sub_00000001429969A0(float fArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429969A0* pLocal2 = (Object_1429969A0*)sub_000000014298C300();
    pLocal2->f108 -= fArg1 != 0.0f ? fArg1 : pLocal1->f15C8;
    pLocal2->fD0 = pLocal2->f10 + pLocal2->f108 + pLocal2->f10C;
}
