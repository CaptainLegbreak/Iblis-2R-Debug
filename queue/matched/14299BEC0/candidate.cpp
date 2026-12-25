// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x3014];
    float f3014;                            // 0x3014
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299BF60(void*);   // 0x000000014299BF60
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014299FC30(void*, void*);   // 0x000000014299FC30
bool sub_000000014299FD70(void*);   // 0x000000014299FD70
int sub_000000014299FE90(void*, void*, void*, void*);   // 0x000000014299FE90

// 0x000000014299BEC0
void sub_000000014299BEC0(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->f3014 = 0.0f;
    if (!pArg1)
        return;
    void* pLocal2 = nullptr;
    void* pLocal3 = sub_000000014299BF60(&pLocal2);
    void* pLocal4 = sub_000000014299FC30(pArg1, (void*)"wt");
    if (!pLocal4)
        return;
    sub_000000014299FE90(pLocal3, (void*)1, pLocal2, pLocal4);
    sub_000000014299FD70(pLocal4);
}
