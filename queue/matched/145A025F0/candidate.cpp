// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A025F0;
struct Object_145A025F0_1;
struct Object_145A025F0_1
{
    virtual void* Slot0(int);
};
struct Object_145A025F0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    Object_145A025F0_1* p48;                // 0x48
};

extern Object_145A025F0* g_000000014B8A0398;   // 0x000000014B8A0398
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x0000000145A025F0
void sub_0000000145A025F0(Object_145A025F0* pArg1)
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
    if (pArg1 != g_000000014B8A0398)
    {
        Object_145A025F0_1* pLocal5 = pArg1->p48;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = pLocal5->Slot0(1);
            return;
        }
        pLocal6 = nullptr;
    }
}
