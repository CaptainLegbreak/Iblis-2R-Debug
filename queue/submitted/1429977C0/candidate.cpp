// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    ImGuiWindow* CurrentWindow;             // 0x1A80
    char _unk0x1A88[0x98];
    unsigned char n1B20;                    // 0x1B20
    char _unk0x1B21[0xB7];
    int n1BD8;                              // 0x1BD8
    char _unk0x1BDC[0xC];
    int n1BE8;                              // 0x1BE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298BCE0(void*);   // 0x000000014298BCE0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
bool sub_00000001429A61D0(int, int);   // 0x00000001429A61D0
// iblis: differs its result is read at the size this caller uses

// 0x00000001429977C0
unsigned char sub_00000001429977C0(void* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->n1BD8 <= pLocal1->n1BE8)
    {
        sub_000000014298BCE0(&pLocal1->n1B20);
        return 0;
    }
    nArg2 |= 321;
    ImGuiWindow* pLocal2 = pLocal1->CurrentWindow;
    return sub_00000001429A61D0(sub_00000001429A1930(pLocal2, (char const*)pArg1, nullptr), nArg2);
}
