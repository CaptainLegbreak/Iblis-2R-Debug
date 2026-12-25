// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14294EC70;
struct Object_14294EC70
{
    void* _unk0x00[2];
};
struct ImGuiContext
{
    char _unk0x00[0x15A4];
    float f15A4;                            // 0x15A4
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142962820(void*, void*, int);   // 0x0000000142962820

// 0x000000014294EC70
bool sub_000000014294EC70(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    float fLocal2 = pLocal1->f15A4;
    pLocal1->f15A4 = 0.0f;
    Object_14294EC70 tLocal3;
    bool bLocal4 = sub_0000000142962820(pArg1, sub_00000001403D4670(&tLocal3, 0.0f, 0.0f), 0x800);
    pLocal1->f15A4 = fLocal2;
    return bLocal4;
}
