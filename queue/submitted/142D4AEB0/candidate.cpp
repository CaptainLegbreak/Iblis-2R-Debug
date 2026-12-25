// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_142D4AEB0;
struct Object_142D4AEB0_1;
struct Object_142D532D0_1;
struct Object_142D4AEB0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142D4AEB0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* _unk0x30[1];
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

extern void* g_000000014AFCD920;   // 0x000000014AFCD920
extern void* g_000000014AFCD928;   // 0x000000014AFCD928
extern void* g_000000014AFCD930;   // 0x000000014AFCD930
extern Object_142D532D0_1* g_000000014AFCD938;   // 0x000000014AFCD938
extern void* g_000000014AFCD940;   // 0x000000014AFCD940
extern char g_000000014AFCD960[];   // 0x000000014AFCD960
extern char g_000000014AFCD980[];   // 0x000000014AFCD980
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142D51240(void*, int);   // 0x0000000142D51240
void* sub_0000000142D512E0(void*, unsigned int);   // 0x0000000142D512E0
void sub_0000000142D51920(void*, void*);   // 0x0000000142D51920
void sub_0000000142D52FB0(void*);   // 0x0000000142D52FB0
void sub_0000000142D53010(void*);   // 0x0000000142D53010

// 0x0000000142D4AEB0
void sub_0000000142D4AEB0(Object_142D4AEB0_1* pArg1)
{
    Object_142D4AEB0 tLocal1;
    if (g_000000014AFCD920)
    {
        sub_0000000142D51920(g_000000014AFCD920, pArg1->p10);
        void* pLocal2 = g_000000014AFCD920;
        if (pLocal2)
            tLocal1.p08 = sub_0000000142D512E0(pLocal2, 1);
        else
            tLocal1.p08 = nullptr;
    }
    if (g_000000014AFCD928)
    {
        sub_0000000142D51920(g_000000014AFCD928, pArg1->p10);
        void* pLocal3 = g_000000014AFCD928;
        if (pLocal3)
            tLocal1.p10 = sub_0000000142D512E0(pLocal3, 1);
        else
            tLocal1.p10 = nullptr;
    }
    if (g_000000014AFCD930)
    {
        sub_0000000142D51920(g_000000014AFCD930, pArg1->p10);
        void* pLocal4 = g_000000014AFCD930;
        if (pLocal4)
            tLocal1.p18 = sub_0000000142D512E0(pLocal4, 1);
        else
            tLocal1.p18 = nullptr;
    }
    if (g_000000014AFCD938)
    {
        sub_0000000142D52FB0(g_000000014AFCD938);
        Object_142D532D0_1* pLocal5 = g_000000014AFCD938;
        if (pLocal5)
            tLocal1.p20 = sub_0000000142D51240(pLocal5, 1);
        else
            tLocal1.p20 = nullptr;
    }
    if (g_000000014AFCD940)
    {
        sub_0000000142D52FB0(g_000000014AFCD940);
        void* pLocal6 = g_000000014AFCD940;
        if (pLocal6)
            tLocal1.p28 = sub_0000000142D51240(pLocal6, 1);
        else
            tLocal1.p28 = nullptr;
    }
    sub_0000000142D53010(g_000000014AFCD960);
    sub_0000000142C86FC0(&tLocal1, nullptr);
    ((Object_1412CFB90*)g_000000014AFCD980)->operator=(&tLocal1);
    sub_00000001410668D0(&tLocal1);
}
