// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453E9C70;
struct Object_1453E9C70_1;
struct Object_1453E9C70_1
{
    virtual void* Slot0(int);
};
struct Object_1453E9C70
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    char _unk0x58[0x18];
    Object_1453E9C70_1* p70;                // 0x70
    void* p78;                              // 0x78
};

extern Object_1453E9C70* g_000000014B89C9E0;   // 0x000000014B89C9E0
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x00000001453E9C70
void sub_00000001453E9C70(Object_1453E9C70* pArg1)
{
    if (pArg1->p50 != sub_000000014035DD10())
    {
        void* pLocal1 = pArg1->p50;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_00000001403357B0(pLocal1, 1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p78 != sub_000000014035DD10())
    {
        void* pLocal3 = pArg1->p78;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001403357B0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1 != g_000000014B89C9E0)
    {
        Object_1453E9C70_1* pLocal5 = pArg1->p70;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = pLocal5->Slot0(1);
            return;
        }
        pLocal6 = nullptr;
    }
}
