// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145598260;
struct Object_145598260
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x20];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    void* p78;                              // 0x78
};

extern void* g_000000014B89CE68;   // 0x000000014B89CE68
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x0000000145598260
void* sub_0000000145598260(Object_145598260* pArg1)
{
    if (pArg1->p40 != sub_000000014035DD10())
    {
        void* pLocal1 = pArg1->p40;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_00000001403357B0(pLocal1, 1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p68 != sub_000000014035DD10())
    {
        void* pLocal3 = pArg1->p68;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001403357B0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p78 != sub_000000014035DD10())
    {
        void* pLocal5 = pArg1->p78;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_00000001403357B0(pLocal5, 1);
        else
            pLocal6 = nullptr;
    }
    return g_000000014B89CE68;
}
