// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141580310;
struct Object_141580310
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x8];
    float f90;                              // 0x90
    float f94;                              // 0x94
};

extern char g_000000014AAE0090[];   // 0x000000014AAE0090
void* sub_0000000141586E30(void*, void*, int);   // 0x0000000141586E30
void* sub_0000000141587810(void*, void*);   // 0x0000000141587810
void* sub_000000014158CA40(void*);   // 0x000000014158CA40
void* sub_000000014158CE30(void*);   // 0x000000014158CE30

// 0x0000000141580310
float sub_0000000141580310(int nArg1)
{
    float fLocal1 = 1.0f;
    while (true)
    {
        int nLocal2;
        int nLocal3 = *(int*)sub_0000000141587810(&nLocal2, &nArg1);
        int nLocal4 = nLocal3;
        void* pLocal5 = sub_000000014158CE30(g_000000014AAE0090);
        void* pLocal6 = sub_000000014158CA40(g_000000014AAE0090);
        Object_141580310* pLocal7 = (Object_141580310*)sub_0000000141586E30(pLocal6, pLocal5, nLocal4);
        if ((void*)pLocal7 == (void*)sub_000000014158CE30(g_000000014AAE0090))
            break;
        fLocal1 *= pLocal7->f90 * pLocal7->f94;
        nArg1 = pLocal7->n84;
    }
    return fLocal1;
}
