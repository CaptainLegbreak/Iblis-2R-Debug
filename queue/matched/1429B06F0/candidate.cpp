// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429B06F0;
struct Object_1429B06F0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x6E];
    unsigned char n7E;                      // 0x7E
    char _unk0x7F[0x131];
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
};
struct ImGuiContext
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x197E];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x12C];
    Object_1429B06F0* p1BF8;                // 0x1BF8
    int n1C00;                              // 0x1C00
    char _unk0x1C04[0x44];
    int n1C48;                              // 0x1C48
    char _unk0x1C4C[0x104];
    Object_1429B06F0* p1D50;                // 0x1D50
    Object_1429B06F0* p1D58;                // 0x1D58
    int n1D60;                              // 0x1D60
    int n1D64;                              // 0x1D64
    int n1D68;                              // 0x1D68
    int n1D6C;                              // 0x1D6C
    bool b1D70;                             // 0x1D70
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014298C740(int, unsigned char);   // 0x000000014298C740
int sub_00000001429A0450(int, int);   // 0x00000001429A0450

// 0x00000001429B06F0
void sub_00000001429B06F0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->b1D70 = pLocal1->p1BF8 && pLocal1->p1BF8->n7E && !(pLocal1->p1BF8->n0C & 0x40000) && !pLocal1->n148 && sub_000000014298C740(0, 1);
    if (pLocal1->ActiveId == 0 && pLocal1->b1D70)
    {
        pLocal1->p1D58 = pLocal1->p1BF8;
        pLocal1->n1D68 = 0x7FFFFFFF;
        if (pLocal1->n1C00 != 0 && pLocal1->n1C48 != 0x7FFFFFFF)
            pLocal1->n1D6C = pLocal1->n1C48 + (pLocal1->n149 ? -1 : 1) + 1;
        else
            pLocal1->n1D6C = pLocal1->n149 ? -1 : 0;
    }
    pLocal1->p1D50 = nullptr;
    pLocal1->n1D64 = 0x7FFFFFFF;
    pLocal1->n1D60 = 0x7FFFFFFF;
    if (pLocal1->p1D58)
    {
        Object_1429B06F0* pLocal2 = pLocal1->p1D58;
        pLocal1->p1D50 = pLocal2;
        if (pLocal1->n1D68 != 0x7FFFFFFF && pLocal2->n1B0 != -1)
            pLocal1->n1D60 = sub_00000001429A0450(pLocal1->n1D68, pLocal2->n1B0 + 1);
        if (pLocal1->n1D6C != 0x7FFFFFFF && pLocal2->n1B4 != -1)
            pLocal1->n1D64 = sub_00000001429A0450(pLocal1->n1D6C, pLocal2->n1B4 + 1);
        pLocal1->p1D58 = nullptr;
        pLocal1->n1D6C = 0x7FFFFFFF;
        pLocal1->n1D68 = 0x7FFFFFFF;
    }
    pLocal1->n1C48 = 0x7FFFFFFF;
}
