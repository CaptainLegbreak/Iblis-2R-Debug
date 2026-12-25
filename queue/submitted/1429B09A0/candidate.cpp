// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1ABC];
    int HoveredIdPreviousFrame;             // 0x1ABC
    char _unk0x1AC0[0x15BC];
    unsigned char n307C;                    // 0x307C
    char _unk0x307D[0x3];
    int n3080;                              // 0x3080
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014298C740(int, unsigned char);   // 0x000000014298C740
void sub_00000001429952E0(float);   // 0x00000001429952E0
void* sub_0000000142996170(int);   // 0x0000000142996170
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
bool sub_000000014299B120(int, unsigned char);   // 0x000000014299B120
void sub_000000014299B810(int);   // 0x000000014299B810

// 0x00000001429B09A0
int sub_00000001429B09A0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n3080 = 0;
    if (pLocal1->n307C)
    {
        int nLocal2 = pLocal1->HoveredIdPreviousFrame;
        sub_000000014299B810(7);
        if (sub_000000014298C740(14, 1))
            pLocal1->n307C = 0;
        if (sub_000000014299B120(0, 0) && nLocal2 != 0)
        {
            pLocal1->n3080 = nLocal2;
            pLocal1->n307C = 0;
        }
        sub_00000001429952E0(0.6f);
        sub_00000001429976D0();
        sub_000000014294E2D0((void*)"HoveredId: 0x%08X", nLocal2);
        sub_000000014294E2D0((void*)"Press ESC to abort picking.");
        sub_000000014294E3C0(sub_0000000142996170(nLocal2 != 0 ? 0 : 1), (void*)"Click to break in debugger!");
        return sub_00000001429976F0();
    }
}
