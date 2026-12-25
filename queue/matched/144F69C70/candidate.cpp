// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144F69C70)(void*);
struct Object_144F69C70;
struct Object_144F799D0;
struct Object_144F69C70
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
    void* ap18[1];                          // 0x18
};

extern Fn_144F69C70 g_0000000149CE80E0;   // 0x0000000149CE80E0
void sub_0000000144F6AA40(void*);   // 0x0000000144F6AA40
void sub_0000000144F799D0(Object_144F799D0*, void*);   // 0x0000000144F799D0

// 0x0000000144F69C70
void sub_0000000144F69C70(Object_144F69C70* pArg1)
{
    Object_144F69C70* pLocal1 = pArg1;
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pLocal1->ap00[nLocal2])
            sub_0000000144F6AA40(pLocal1->ap00[nLocal2]);
        sub_0000000144F799D0((Object_144F799D0*)pLocal1->ap18[nLocal2], nullptr);
    }
    g_0000000149CE80E0(pLocal1);
}
