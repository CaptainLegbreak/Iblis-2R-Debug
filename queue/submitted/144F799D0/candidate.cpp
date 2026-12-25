// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144F799D0)(void*);
struct Object_144F799D0;
struct Object_144F799D0
{
    Object_144F799D0* p00;                  // 0x00
};

extern Fn_144F799D0 g_0000000149CE80E0;   // 0x0000000149CE80E0

// 0x0000000144F799D0
void sub_0000000144F799D0(Object_144F799D0* pArg1, void* pArg2)
{
    while (pArg1)
    {
        Object_144F799D0* pLocal1 = pArg1->p00;
        g_0000000149CE80E0(pArg1);
        pArg1 = pLocal1;
    }
}
