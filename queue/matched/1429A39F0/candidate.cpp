// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1429A39F0)(void*, void*);
struct ImGuiContext;
struct Object_1429A39F0;
struct Object_1429A39F0_1;
struct Object_1429A39F0_1
{
    char _unk0x00[0x10];
    Fn_1429A39F0 p10;                       // 0x10
};
struct Object_1429A39F0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct ImGuiContext
{
    char _unk0x00[0x3018];
    unsigned char n3018;                    // 0x3018
    char _unk0x3019[0xF];
    int n3028;                              // 0x3028
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C2560(void*, int);   // 0x00000001429C2560
float sub_00000001429C6D40(void*);   // 0x00000001429C6D40

// 0x00000001429A39F0
void sub_00000001429A39F0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    sub_00000001429C6D40(&pLocal1->n3018);
    for (int nLocal2 = 0; nLocal2 < pLocal1->n3028; ++nLocal2)
    {
        void* pLocal3;
        if (((Object_1429A39F0*)(pLocal3 = &pLocal1->n3028, sub_00000001429C2560(pLocal3, nLocal2)))->p10)
        {
            void* pLocal4 = &pLocal1->n3028;
            Fn_1429A39F0 pLocal5 = ((Object_1429A39F0_1*)sub_00000001429C2560(pLocal4, nLocal2))->p10;
            void* pLocal6 = &pLocal1->n3028;
            void* pLocal7 = sub_00000001429C2560(pLocal6, nLocal2);
            pLocal5(pLocal1, pLocal7);
        }
    }
}
