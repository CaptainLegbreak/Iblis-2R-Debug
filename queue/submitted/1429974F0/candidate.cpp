// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429974F0;
struct Object_1429974F0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429974F0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298DCB0(void*, void*);   // 0x000000014298DCB0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001429A1B10(void*, void*);   // 0x00000001429A1B10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429974F0
void sub_00000001429974F0(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429974F0* pLocal2 = pLocal1->CurrentWindow;
    int nLocal3 = sub_00000001429A1B10(pLocal2, pArg1);
    void* pLocal4 = &pLocal2->nC0;
    sub_000000014298DCB0(pLocal4, &nLocal3);
}
