// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C6D0;
struct Object_142995940;
struct Object_142995940
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x108];
    float f11C;                             // 0x11C
};
struct ImGuiContext
{
    char _unk0x00[0x15B0];
    float f15B0;                            // 0x15B0
    char _unk0x15B4[0x4CC];
    Object_142995940* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
void sub_0000000142995AD0(float, float);   // 0x0000000142995AD0

// 0x0000000142995940
void sub_0000000142995940(float fArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142995940* pLocal2 = pLocal1->CurrentWindow;
    float fLocal3 = pLocal2->f11C - pLocal2->f10;
    float fLocal4 = sub_000000014298C6D0((Object_14298C6D0*)(&pLocal2->f11C));
    fLocal3 += fLocal4 * fArg1 + pLocal1->f15B0 * (fArg1 - 0.5f) * 2.0f;
    sub_0000000142995AD0(fLocal3, fArg1);
}
