// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14368EAE0)(void*);
struct Object_14368EAE0;
struct Object_14368EAE0_1;
struct Object_14368EAE0_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_14368EAE0
{
    char _unk0x00[0x198];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x207];
    unsigned char n3AF;                     // 0x3AF
    char _unk0x3B0[0x38];
    Object_14368EAE0_1* p3E8;               // 0x3E8
};

extern Fn_14368EAE0 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADD608[];   // 0x0000000149ADD608
extern char g_0000000149ADD618[];   // 0x0000000149ADD618
extern char g_000000014B07C050[];   // 0x000000014B07C050
extern char g_000000014B07C051[];   // 0x000000014B07C051

// 0x000000014368EAE0
int sub_000000014368EAE0(Object_14368EAE0* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = g_0000000149ADD608;
    void* pLocal3 = g_0000000149ADD618;
    if (pArg1->p3E8->n84 & 0x20 && !pArg1->n3AF)
    {
    }
    else
    {
        pLocal2 = g_000000014B07C050;
        pLocal3 = g_000000014B07C051;
    }
    if (!pArg1->p198)
    {
        pArg1->p198 = g_0000000149ADA088(pLocal2);
        if (!pArg1->p198)
            return 27;
    }
    if (!pArg1->p1A0)
    {
        pArg1->p1A0 = g_0000000149ADA088(pLocal3);
        if (!pArg1->p1A0)
            nLocal1 = 27;
    }
    return nLocal1;
}
