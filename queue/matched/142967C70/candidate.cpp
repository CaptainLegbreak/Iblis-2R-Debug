// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142967C70;
struct Object_142967C70
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xBF];
    int n180;                               // 0x180
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142967C70* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298DCB0(void*, void*);   // 0x000000014298DCB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429968F0(float);   // 0x00000001429968F0

// 0x0000000142967C70
void sub_0000000142967C70(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142967C70* pLocal2 = pLocal1->CurrentWindow;
    sub_00000001429968F0(0.0f);
    ++pLocal2->n180;
    void* pLocal3 = &pLocal2->nC0;
    sub_000000014298DCB0(pLocal3, &nArg1);
}
