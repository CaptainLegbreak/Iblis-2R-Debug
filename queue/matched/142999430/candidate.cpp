// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142999430;
struct Object_142999430_1;
struct Object_142999430_2;
struct Object_142999430_3;
struct Object_142999430_3
{
    char _unk0x00[0x10];
};
struct Object_142999430_2
{
    void* _unk0x00[2];
};
struct Object_142999430_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x103];
    int n114;                               // 0x114
    char _unk0x118[0x4];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x7];
    unsigned char n124;                     // 0x124
    char _unk0x125[0x17];
    int n13C;                               // 0x13C
};
struct Object_142999430
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x32B];
    Object_142999430_1* p3B0;               // 0x3B0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142999430* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x170];
    Object_142999430_1* p1BF8;              // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x9];
    unsigned char n1C51;                    // 0x1C51
    char _unk0x1C52[0x2];
    int n1C54;                              // 0x1C54
    Object_142999430_3 t1C58;               // 0x1C58
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void sub_0000000142995A10(float);   // 0x0000000142995A10
bool sub_0000000142999910();   // 0x0000000142999910
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
int sub_00000001429ADD10();   // 0x00000001429ADD10

// 0x0000000142999430
void sub_0000000142999430()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142999430* pLocal2 = pLocal1->CurrentWindow;
    if (!pLocal2->n84)
        return;
    if (pLocal1->p1BF8 == pLocal2->p3B0 && (pLocal1->n1C51 || pLocal1->n1C54 != 0) && pLocal1->n1C44 == pLocal1->p1BF8->n13C)
    {
        pLocal1->n1C51 = 0;
        pLocal1->n1C54 = pLocal1->p1BF8->n114;
        void* pLocal3;
        void* pLocal4 = sub_000000014299FA20(&pLocal3, &pLocal1->p1BF8->n124, &pLocal1->p1BF8->n10);
        void* pLocal5;
        void* pLocal6 = sub_000000014299FA20(&pLocal5, &pLocal1->p1BF8->n11C, &pLocal1->p1BF8->n10);
        Object_142999430_2 tLocal7;
        pLocal1->t1C58 = *(Object_142999430_3*)sub_000000014298B1B0(&tLocal7, pLocal6, pLocal4);
        sub_00000001429ADD10();
        if (!sub_0000000142999910())
            sub_0000000142995A10(0.5f);
    }
}
