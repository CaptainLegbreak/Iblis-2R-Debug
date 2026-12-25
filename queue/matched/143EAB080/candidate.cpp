// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143EAB080)(void*, void*);
struct Object_143EAB080;
struct Object_143EAB080_1;
struct Object_143EAB080_2;
struct Object_143EAB080_2
{
    char _unk0x00[0x78];
};
struct Object_143EAB080_1
{
    char _unk0x00[0x108];
    Object_143EAB080* p108;                 // 0x108
    char _unk0x110[0x8];
    Object_143EAB080_1* p118;               // 0x118
};
struct Object_143EAB080
{
    char _unk0x00[0x10C];
    int n10C;                               // 0x10C
    Object_143EAB080_2* p110;               // 0x110
};

extern Object_143EAB080_1* g_000000014B83A3F0;   // 0x000000014B83A3F0

// 0x0000000143EAB080
int sub_0000000143EAB080(Fn_143EAB080 pArg1, void* pArg2)
{
    Object_143EAB080* pLocal1 = nullptr;
    Object_143EAB080_1* pLocal2 = g_000000014B83A3F0;
    int nLocal3 = 0;
    if (!pArg1)
        return 0;
    while (pLocal2)
    {
        pLocal1 = pLocal2->p108;
        for (int nLocal4 = 0; nLocal4 < pLocal1->n10C; ++nLocal4)
        {
            pArg1(&pLocal1->p110[nLocal4], pArg2);
            ++nLocal3;
        }
        pLocal2 = pLocal2->p118;
    }
    return nLocal3;
}
