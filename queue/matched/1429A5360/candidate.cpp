// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A5360;
struct Object_1429A5360_1;
struct Object_1429A5360_1
{
    char _unk0x00[0x50];
    float f50;                              // 0x50
};
struct Object_1429A5360
{
    char _unk0x00[0x1BC];
    float f1BC;                             // 0x1BC
    char _unk0x1C0[0x18];
    unsigned char n1D8;                     // 0x1D8
};
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
    char _unk0x1569[0x517];
    Object_1429A5360* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x108];
    int n1B90;                              // 0x1B90
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void* sub_00000001429C6220(void*);   // 0x00000001429C6220
void sub_00000001429C7B00(void*, void*);   // 0x00000001429C7B00

// 0x00000001429A5360
void sub_00000001429A5360(int nArg1, float fArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A5360* pLocal2 = pLocal1->CurrentWindow;
    Object_1429A5360_1* pLocal3 = (Object_1429A5360_1*)(&pLocal1->n1568);
    float fLocal4 = sub_00000001429A04D0(1.0f, (float)(int)((fArg2 - pLocal3->f50 * (float)(nArg1 - 1)) / (float)nArg1));
    float fLocal5 = sub_00000001429A04D0(1.0f, (float)(int)(fArg2 - (fLocal4 + pLocal3->f50) * (float)(nArg1 - 1)));
    void* pLocal6 = &pLocal2->n1D8;
    sub_00000001429C7B00(pLocal6, &fLocal5);
    for (int nLocal7 = 0; nLocal7 < nArg1 - 1; ++nLocal7)
    {
        void* pLocal8 = &pLocal2->n1D8;
        sub_00000001429C7B00(pLocal8, &fLocal4);
    }
    pLocal2->f1BC = *(float*)sub_00000001429C6220(&pLocal2->n1D8);
    pLocal1->n1B90 &= -2;
}
