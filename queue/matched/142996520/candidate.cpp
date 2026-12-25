// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142996520;
struct Object_142996520
{
    char _unk0x00[0xD0];
    float fD0;                              // 0xD0
    char _unk0xD4[0xE8];
    float f1BC;                             // 0x1BC
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142996520* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x108];
    int n1B90;                              // 0x1B90
    float f1B94;                            // 0x1B94
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void* sub_00000001429A5640(void*);   // 0x00000001429A5640

// 0x0000000142996520
float sub_0000000142996520()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142996520* pLocal2 = pLocal1->CurrentWindow;
    float fLocal3;
    if (pLocal1->n1B90 & 1)
        fLocal3 = pLocal1->f1B94;
    else
        fLocal3 = pLocal2->f1BC;
    if (0.0f > fLocal3)
    {
        void* pLocal4;
        float fLocal5 = *(float*)sub_00000001429A5640(&pLocal4);
        fLocal3 = sub_00000001429A04D0(1.0f, fLocal5 - pLocal2->fD0 + fLocal3);
    }
    fLocal3 = (float)(int)fLocal3;
    return fLocal3;
}
