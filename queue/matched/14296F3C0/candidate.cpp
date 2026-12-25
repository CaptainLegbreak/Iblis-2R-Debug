// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14296F3C0;
struct Object_14296F3C0
{
    char _unk0x00[0x1570];
    float f1570;                        // 0x1570
    char _unk0x1574[0x40];
    float f15B4;                        // 0x15B4
    char _unk0x15B8[0x370];
    float f1928;                        // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014296F3C0
float sub_000000014296F3C0(int nArg1)
{
    Object_14296F3C0* pLocal1 = (Object_14296F3C0*)GImGui_00000001434F0E50;
    if (nArg1 <= 0)
    {
        return 3.402823466e+38f;
    }
    return (pLocal1->f1928 + pLocal1->f15B4) * (float)nArg1 - pLocal1->f15B4 + pLocal1->f1570 * 2.0f;
}
