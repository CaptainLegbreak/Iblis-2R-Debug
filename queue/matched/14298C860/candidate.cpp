// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C860;
struct Object_14298C860_1;
struct Object_14298C860
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x148];
    float f158;                         // 0x158
};
struct Object_14298C860_1
{
    char _unk0x00[0x15A4];
    float f15A4;                        // 0x15A4
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298BB20(void*);   // 0x000000014298BB20

// 0x000000014298C860
float sub_000000014298C860(Object_14298C860* pArg1)
{
    Object_14298C860_1* pLocal1 = (Object_14298C860_1*)GImGui_00000001434F0E50;
    return pArg1->n0C & 0x400 ? pArg1->f158 + sub_000000014298BB20(pArg1) + pLocal1->f15A4 * 2.0f : 0.0f;
}
