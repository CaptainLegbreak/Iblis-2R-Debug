// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416445D0;
struct Object_1416445D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};

extern Object_1416445D0* g_000000014ABD1658;   // 0x000000014ABD1658
extern void* g_000000014ABD1660[];   // 0x000000014ABD1660
void* sub_0000000140479850(void*, int);   // 0x0000000140479850
void sub_00000001415A7530();   // 0x00000001415A7530
void* sub_0000000141660140(void*, int);   // 0x0000000141660140
void sub_0000000141671090(void*);   // 0x0000000141671090

// 0x00000001416445D0
void sub_00000001416445D0()
{
    for (int nLocal1 = 0; nLocal1 < 13; ++nLocal1)
    {
        sub_0000000141671090(&g_000000014ABD1658[nLocal1]);
        void* pLocal2 = g_000000014ABD1660[nLocal1];
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_0000000140479850(pLocal2, 1);
        else
            pLocal3 = nullptr;
    }
    sub_0000000141671090(&g_000000014ABD1658->n00);
    Object_1416445D0* pLocal4 = g_000000014ABD1658;
    void* pLocal5;
    if (pLocal4)
        pLocal5 = sub_0000000141660140(pLocal4, 1);
    else
        pLocal5 = nullptr;
    g_000000014ABD1658 = nullptr;
    sub_00000001415A7530();
}
