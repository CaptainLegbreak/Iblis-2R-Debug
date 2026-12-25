// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14299B520;
struct Object_14299B520_1;
struct Object_14299B520
{
    char _unk0x00[0x8];
};
struct Object_14299B520_1
{
    char _unk0x00[0x28];
    Object_14299B520 t28;                   // 0x28
};
struct ImGuiContext
{
    char _unk0x00[0x130];
    Object_14299B520 t130;                  // 0x130
    char _unk0x138[0x1AA0];
    unsigned char n1BD8;                    // 0x1BD8
    char _unk0x1BD9[0xF];
    int n1BE8;                              // 0x1BE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B6D0(void*, int);   // 0x000000014298B6D0

// 0x000000014299B520
void* sub_000000014299B520(Object_14299B520* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->n1BE8 > 0)
    {
        void* pLocal2 = &pLocal1->n1BD8;
        *pArg1 = ((Object_14299B520_1*)sub_000000014298B6D0(pLocal2, pLocal1->n1BE8 - 1))->t28;
        return pArg1;
    }
    *pArg1 = pLocal1->t130;
    return pArg1;
}
