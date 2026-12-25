// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A1A940;
struct Object_145A1A940
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    char _unk0x58[0x10];
    void* p68;                              // 0x68
};

extern void* g_000000014B8A0490;   // 0x000000014B8A0490
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x0000000145A1A940
void* sub_0000000145A1A940(Object_145A1A940* pArg1)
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
    if (pArg1->p40 != sub_000000014035DD10())
    {
        void* pLocal3 = pArg1->p40;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001403357B0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p48 != sub_000000014035DD10())
    {
        void* pLocal5 = pArg1->p48;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_00000001403357B0(pLocal5, 1);
        else
            pLocal6 = nullptr;
    }
    if (pArg1->p50 != sub_000000014035DD10())
    {
        void* pLocal7 = pArg1->p50;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = sub_00000001403357B0(pLocal7, 1);
        else
            pLocal8 = nullptr;
    }
    if (pArg1->p68 != sub_000000014035DD10())
    {
        void* pLocal9 = pArg1->p68;
        void* pLocal10;
        if (pLocal9)
            pLocal10 = sub_00000001403357B0(pLocal9, 1);
        else
            pLocal10 = nullptr;
    }
    return g_000000014B8A0490;
}
