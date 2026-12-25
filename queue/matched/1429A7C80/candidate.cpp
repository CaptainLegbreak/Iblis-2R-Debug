// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A7C80;
struct Object_1429A7C80
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x8B];
    int n14C;                               // 0x14C
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A7C80* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298D560(void*);   // 0x000000014298D560
void sub_000000014298DBF0(void*);   // 0x000000014298DBF0

// 0x00000001429A7C80
void sub_00000001429A7C80()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A7C80* pLocal2 = pLocal1->CurrentWindow;
    pLocal2->n14C = *(int*)sub_000000014298D560(&pLocal2->nC0);
    sub_000000014298DBF0(&pLocal2->nC0);
}
