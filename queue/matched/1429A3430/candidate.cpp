// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A3430;
struct Object_1429A3430_1;
struct Object_1429A3430_2;
struct Object_1429A3430_3;
struct Object_1429A3430_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_1429A3430_2
{
    char _unk0x00[0x8];
};
struct Object_1429A3430_1
{
    void* _unk0x00[2];
};
struct Object_1429A3430
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
    char _unk0x50[0x350];
    Object_1429A3430_3* p3A0;               // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x1967];
    Object_1429A3430* p1A98;                // 0x1A98
    char _unk0x1AA0[0x50];
    Object_1429A3430_2 t1AF0;               // 0x1AF0
    char _unk0x1AF8[0x156];
    unsigned char n1C4E;                    // 0x1C4E
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void sub_00000001429A2340(void*);   // 0x00000001429A2340
void sub_00000001429A42E0(int, void*);   // 0x00000001429A42E0

// 0x00000001429A3430
void sub_00000001429A3430(Object_1429A3430* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    sub_00000001429A2340(pArg1);
    sub_00000001429A42E0(pArg1->n4C, pArg1);
    pLocal1->n1C4E = 1;
    Object_1429A3430_1 tLocal2;
    pLocal1->t1AF0 = *(Object_1429A3430_2*)sub_000000014299FA20(&tLocal2, &pLocal1->n130, &pArg1->p3A0->n10);
    unsigned char nLocal3 = 1;
    if (pArg1->n0C & 4 || pArg1->p3A0->n0C & 4)
        nLocal3 = 0;
    if (nLocal3)
        pLocal1->p1A98 = pArg1;
}
