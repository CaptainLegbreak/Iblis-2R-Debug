// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144F6A490)(void*);
struct Object_144F6A490;
struct Object_144F6A490_1;
struct Object_144F6A490_1
{
    Object_144F6A490_1* p00;                // 0x00
};
struct Object_144F6A490
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    Object_144F6A490_1* p40;                // 0x40
    Object_144F6A490_1* p48;                // 0x48
};

extern Fn_144F6A490 g_0000000149CE80E0;   // 0x0000000149CE80E0

// 0x0000000144F6A490
void sub_0000000144F6A490(Object_144F6A490* pArg1)
{
    void* pLocal1 = pArg1->p38;
    Object_144F6A490_1* pLocal2 = pArg1->p40;
    Object_144F6A490_1* pLocal3;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p00;
        g_0000000149CE80E0(pLocal3);
    }
    pLocal2 = pArg1->p48;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p00;
        g_0000000149CE80E0(pLocal3);
    }
    g_0000000149CE80E0(pArg1);
}
