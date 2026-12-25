// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429A9AE0;
struct Object_1429A9AE0_1;
struct Object_1429A9AE0_2;
struct Object_1429A9AE0_2
{
    void* _unk0x00[2];
};
struct Object_1429A9AE0_1
{
    void* _unk0x00[2];
};
struct Object_1429A9AE0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x6E];
    unsigned char n7E;                      // 0x7E
    char _unk0x7F[0x6];
    unsigned char n85;                      // 0x85
    char _unk0x86[0x192];
    Object_1429A9AE0_2 t218;                // 0x218
    char _unk0x228[0x178];
    void* p3A0;                             // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0xCB];
    unsigned char nCB;                      // 0xCB
    char _unk0xCC[0x64];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x148F];
    void* p15C0;                            // 0x15C0
    char _unk0x15C8[0x460];
    int n1A28;                              // 0x1A28
    char _unk0x1A2C[0x5C];
    Object_1429A9AE0* p1A88;                // 0x1A88
    void* p1A90;                            // 0x1A90
    Object_1429A9AE0* p1A98;                // 0x1A98
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014298BEC0(void*, void*);   // 0x000000014298BEC0
void sub_000000014298C010(void*, void*);   // 0x000000014298C010
void* sub_00000001429A00F0(void*, void*, void*);   // 0x00000001429A00F0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380

// 0x00000001429A9AE0
void sub_00000001429A9AE0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A9AE0* pLocal2 = nullptr;
    if (pLocal1->p1A98 && !(pLocal1->p1A98->n0C & 0x200))
        pLocal2 = pLocal1->p1A98;
    void* pLocal3 = pLocal1->p15C0;
    void** pLocal4;
    if (pLocal1->nCB)
    {
        Object_1429A9AE0_1 tLocal5;
        void* pLocal6;
        pLocal4 = (void**)sub_00000001429A00F0(&tLocal5, &pLocal1->p15C0, sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 4.0f, 4.0f));
    }
    else
    {
        void* pLocal7 = pLocal3;
        pLocal4 = &pLocal7;
    }
    void** pLocal8 = pLocal4;
    void* pLocal9 = *pLocal8;
    for (int nLocal10 = pLocal1->n1A28 - 1; nLocal10 >= 0; --nLocal10)
    {
        void* pLocal11 = &pLocal1->n1A28;
        Object_1429A9AE0* pLocal12 = *(Object_1429A9AE0**)sub_00000001429C2380(pLocal11, nLocal10);
        if (!pLocal12->n7E || pLocal12->n85)
            continue;
        if (pLocal12->n0C & 0x200)
            continue;
        Object_1429A9AE0_2 tLocal13;
        tLocal13 = pLocal12->t218;
        if (pLocal12->n0C & 0x1000042)
            sub_000000014298C010(&tLocal13, &pLocal3);
        else
            sub_000000014298C010(&tLocal13, &pLocal9);
        if (!sub_000000014298BEC0(&tLocal13, &pLocal1->n130))
            continue;
        if (!pLocal2)
            pLocal2 = pLocal12;
        if (pLocal2)
            break;
    }
    pLocal1->p1A88 = pLocal2;
    pLocal1->p1A90 = pLocal1->p1A88 ? pLocal1->p1A88->p3A0 : nullptr;
}
