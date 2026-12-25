// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A7C10;
struct Object_1429A7C10
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x8B];
    int n14C;                               // 0x14C
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A7C10* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298DCB0(void*, void*);   // 0x000000014298DCB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429A7C10
void sub_00000001429A7C10(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A7C10* pLocal2 = pLocal1->CurrentWindow;
    void* pLocal3 = &pLocal2->nC0;
    sub_000000014298DCB0(pLocal3, &pLocal2->n14C);
    pLocal2->n14C = nArg1;
}
