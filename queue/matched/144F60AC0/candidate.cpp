// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144F60AC0)(void*);
struct Object_144F60AC0;
struct Object_144F60AC0
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    void* p38;                              // 0x38
};

extern Fn_144F60AC0 g_0000000149CE80E0;   // 0x0000000149CE80E0
void sub_0000000144F69C70(void*);   // 0x0000000144F69C70

// 0x0000000144F60AC0
void sub_0000000144F60AC0(Object_144F60AC0* pArg1)
{
    if (!pArg1)
        return;
    if (pArg1->n00 & 0x40 && pArg1->p38)
        sub_0000000144F69C70(pArg1->p38);
    g_0000000149CE80E0(pArg1);
}
