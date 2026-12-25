// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429B3D70;
struct Object_1429B3D70
{
    char _unk0x00[0x188];
    int n188;                               // 0x188
    char _unk0x18C[0x124];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x3B4];
    int n3B4;                               // 0x3B4
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429AA340(void*, void*);   // 0x00000001429AA340
bool sub_00000001429B3B80(void*);   // 0x00000001429B3B80
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380

// 0x00000001429B3D70
void sub_00000001429B3D70(void* pArg1, Object_1429B3D70* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    ++pLocal1->n3B4;
    sub_00000001429AA340(pArg1, pArg2->p2B0);
    for (int nLocal2 = 0; nLocal2 < pArg2->n188; ++nLocal2)
    {
        void* pLocal3 = &pArg2->n188;
        void* pLocal4 = *(void**)sub_00000001429C2380(pLocal3, nLocal2);
        if (sub_00000001429B3B80(pLocal4))
            sub_00000001429B3D70(pArg1, (Object_1429B3D70*)pLocal4);
    }
}
