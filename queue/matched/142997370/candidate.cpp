// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142997370;
struct Object_142997370
{
    char _unk0x00[0x15A4];
    float f15A4;                        // 0x15A4
    char _unk0x15A8[0x380];
    float f1928;                        // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142997370
float sub_0000000142997370()
{
    Object_142997370* pLocal1 = (Object_142997370*)GImGui_00000001434F0E50;
    return pLocal1->f1928 + pLocal1->f15A4 * 2.0f;
}
