// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1454C4B80;
struct Object_1454C4B80
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x10];
    void* p60;                              // 0x60
};

extern void* g_000000014B89CCB0;   // 0x000000014B89CCB0
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x00000001454C4B80
void* sub_00000001454C4B80(Object_1454C4B80* pArg1)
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
    if (pArg1->p48 != sub_000000014035DD10())
    {
        void* pLocal3 = pArg1->p48;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001403357B0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p60 != sub_000000014035DD10())
    {
        void* pLocal5 = pArg1->p60;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_00000001403357B0(pLocal5, 1);
        else
            pLocal6 = nullptr;
    }
    return g_000000014B89CCB0;
}
