// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145815650;
struct Object_145815650
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

extern void* g_000000014B89DEA8;   // 0x000000014B89DEA8
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x0000000145815650
void* sub_0000000145815650(Object_145815650* pArg1)
{
    if (pArg1->p38 != sub_000000014035DD10())
    {
        void* pLocal1 = pArg1->p38;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_00000001403357B0(pLocal1, 1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p48 != sub_000000014035DD10())
    {
        void* pLocal3 = pArg1->p48;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001403357B0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p50 != sub_000000014035DD10())
    {
        void* pLocal5 = pArg1->p50;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_00000001403357B0(pLocal5, 1);
        else
            pLocal6 = nullptr;
    }
    return g_000000014B89DEA8;
}
