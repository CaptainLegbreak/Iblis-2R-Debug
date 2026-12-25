// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1A80];
    void* CurrentWindow;                    // 0x1A80
    char _unk0x1A88[0x170];
    void* p1BF8;                            // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x8];
    unsigned char n1C50;                    // 0x1C50
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014295B400();   // 0x000000014295B400
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
void sub_00000001429A2530(void*, void*);   // 0x00000001429A2530
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014295B860
int sub_000000014295B860()
{
    sub_000000014295B400();
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->CurrentWindow == pLocal1->p1BF8 && pLocal1->n1C44 == 0 && !pLocal1->n1C50)
        sub_00000001429A2530(pLocal1->p1BF8, nullptr);
    return sub_0000000142994530();
}
